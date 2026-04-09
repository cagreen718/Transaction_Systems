# High-Throughput Transaction Engine (C++)

## 📌 Overview

This project is a multi-threaded C++ application that simulates a back-office trade validation system. It processes a stream of trade data (JSON or CSV) and validates each trade against a set of predefined business and regulatory rules before settlement, and gets flagged otherwise.

## 🎯 Objectives

* Validate financial trades efficiently and accurately
* Handle high-throughput data streams
* Ensure memory safety in a long-running system
* Demonstrate real-world backend and systems engineering concepts

## ⚙️ Features
*Uses a Windows form for the GUI

### ✅ Trade Validation Rules

* Symbol validation (valid/invalid tickers)
* Account balance checks (sufficient funds)
* Restricted account verification

### 🧵 Concurrency

* Multi-threaded processing using:

  * `std::thread`
  * `std::mutex`
  * `std::condition_variable`
* Thread pool implementation for scalable validation

### 🧠 Memory Management

* Smart pointers (`std::unique_ptr`, `std::shared_ptr`)
* RAII principles to prevent memory leaks
* Designed for long-running stability

### ⚡ Performance Optimization

* Cache-friendly data structures
* Efficient trade object representation
* Reduced memory overhead and improved access speed

### 📡 Streaming Integration (Down the line addition)

* Kafka integration
* Simulates real-time trade ingestion from front-office systems

## 🏗️ Architecture

```
[Trade Stream Input]
        ↓
[Parser (JSON/CSV)]
        ↓
[Thread Pool Queue]
        ↓
[Validation Engine]
        ↓
[Validated / Rejected Output]
```

## 🛠️ Tech Stack

* C++
* STL (threads, containers, smart pointers)
* Kafka (librdkafka)
* JSON/CSV parsing libraries

## 🚀 Getting Started

### Prerequisites

* C++17 or later
* Kafka (optional for streaming)
* librdkafka (if using Kafka integration)

### Build & Run

```bash
g++ -std=c++17 -pthread main.cpp -o trade_engine
./trade_engine
```

## 📚 Key Learnings

* Designing concurrent systems in C++
* Managing shared resources safely
* Optimizing for performance and scalability
* Simulating real-world financial backend systems

## 🔮 Future Improvements

* Add more complex validation rules (risk checks, compliance layers)
* Implement logging and monitoring
* Improve fault tolerance and retry mechanisms
* Add unit and integration testing
* As of 4/8: I am still trying to implement smart pointers and threads sufficiently for now. I am continuing my research on concurrency.

## 🤝 Contributions

Feel free to fork this repo and submit pull requests!

---

💬 If you found this project interesting, give it a ⭐ and connect with me!
