#pragma once
#include <chrono>

class Clock {

public:
	long long init_time = 0;

	Clock()
	{
	}

	virtual void start() = 0;
	virtual long long get_time() = 0;
};

class ClockMS : public Clock{

public:

	ClockMS() {}

	void start() override {
		init_time = std::chrono::duration_cast<std::chrono::milliseconds>(
				std::chrono::system_clock::now().time_since_epoch()
			).count();
	}

	long long get_time() override {
		auto tp = std::chrono::system_clock::now(); //timepoint
		return std::chrono::duration_cast<std::chrono::milliseconds>(tp.time_since_epoch()).count() - init_time;
	}
};

class ClockUS : public Clock {

public:

	ClockUS() {}

	void start() override {
		init_time = std::chrono::duration_cast<std::chrono::microseconds>(
			std::chrono::system_clock::now().time_since_epoch()
		).count();
	}

	long long get_time() override {
		auto tp = std::chrono::system_clock::now();
		return std::chrono::duration_cast<std::chrono::microseconds>(tp.time_since_epoch()).count() - init_time;
	}
};

class ClockNS : public Clock {

public:

	ClockNS() {}

	void start() override {
		init_time = std::chrono::duration_cast<std::chrono::nanoseconds>(
			std::chrono::system_clock::now().time_since_epoch()
		).count();
	}

	long long get_time() override {
		auto tp = std::chrono::system_clock::now();
		return std::chrono::duration_cast<std::chrono::nanoseconds>(tp.time_since_epoch()).count() - init_time;
	}
};