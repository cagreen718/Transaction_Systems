#pragma once
#include"../Transaction_Systems/Trade.h"
#include <condition_variable>
#include <thread>
#include <mutex>




using namespace System;
using namespace System::IO;
using namespace System::Collections::Generic;

namespace TransactionSystems {
    public ref class TradeProcessor {
    public:
        
       
        // Main entry point for file processing
        bool ProcessFile(String^ filePath) {
            try {
                // 1. Check if file exists
                //could have used unique_ptr here but it is not the best use case
                if (!File::Exists(filePath)) return false;

                // 2. Identify the extension
                String^ extension = Path::GetExtension(filePath)->ToLower();

                // 3. Delegate to the correct parser
                if (extension == ".csv") {
                    return ParseCSV(filePath);
                }
                else if (extension == ".json") {
                    return ParseJSON(filePath);
                }

                return false; // Unsupported format
            }
            catch (Exception^ ex) {
              
                Console::WriteLine("Error: " + ex->Message);
                return false;
            }
        }

        bool ValidateTrade(Trade^ trade, [Runtime::InteropServices::Out] String^% errorMessage) {
            if (trade->quantity <= 0) {
                errorMessage = "Quantity must be greater than zero.";
                return false;
            }
            if (trade->price <= 0) {
                errorMessage = "Price must be a positive value.";
                return false;
            }
            // Add more rules here (ex: symbol checks)


            errorMessage = "Trade Validated Successfully.";
            return true;
        }
        
    private:
       

        //link to condtion ref: https://stackoverflow.com/questions/61650002/fstreamread-read-empty-if-input-size-too-big#comment109055053_61652681
        bool ProcessLargerFile(String^ path) {
            if (path->Equals(std::numeric_limits<std::streamsize>::max())) {

            }
        }

        bool ParseCSV(String^ path) {
            // Implementation: Read lines, split by comma, create Trade objects
            StreamReader^ reader = gcnew StreamReader(path);
            String^ header = reader->ReadLine(); 

            while (!reader->EndOfStream) {
                String^ line = reader->ReadLine();
                array<String^>^ fields = line->Split(',');

                // Logic to map fields[0] to tradeID, fields[1] to Symbol, etc.
                // Then call ValidateTrade()
            }
            reader->Close();
            return true;
        }

        bool ParseJSON(String^ path) {
            String^ jsonContent = File::ReadAllText(path);

            
            return true;
        }
    };
}