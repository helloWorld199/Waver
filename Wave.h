#pragma once
class Wave {

public:

	double freq;
	double phase;
	double amp;
	double period;

	Wave(double freq_ = 1.0, double phase_ = 0.0, double amp_ = 1.0)
		: freq{ freq_ }, phase{ phase_ }, amp{amp_}, period{1/freq}
	{
	}

	virtual double get_value(double dt) = 0;

};

class SineWave : public Wave {

public:

	SineWave(double freq_ = 1.0, double phase_ = 0.0, double amp_ = 1.0) 
		: Wave(freq_, phase_, amp_) {}

	double get_value(double t) override;
};

class SquareWave : public Wave {

public:

	SquareWave(double freq_ = 1.0, double phase_ = 0.0, double amp_ = 1.0)
		: Wave(freq_, phase_, amp_) {
	}

	double get_value(double t) override;
};

enum SAW_TYPE {
	UP,
	DOWN
};

class SawWave : public Wave {

public:

	SAW_TYPE type;

	SawWave(double freq_ = 1.0, double phase_ = 0.0, double amp_ = 1.0, bool up=true)
		: Wave(freq_, phase_, amp_) {
		type = up ? UP : DOWN;
	}

	double get_value(double t) override;

};