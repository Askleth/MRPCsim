
#pragma once

#include <iostream>
#include <vector>

#include "tinyxml2.h"


using namespace std;

struct TConfig {
	
	TConfig (string file);
	TConfig () {};
	~TConfig () {};
	
	void print();
	
	//private:
	double gapWidth;
	int nSteps;
	int nGaps;
	
	double anodeWidth, cathodeWidth, middleWidth;
	double totalSeparation;
	double anodePermittivity, cathodePermittivity, middlePermittivity;
	
	int nResisLayers;
	vector<double> resisLayersWidth;
	vector<double> resisLayersEpsilon;
	
	double ElectricField;
	double Voltage;
	
	int EbarTableCalculationSteps;
	
	int nGases;
	vector<string> gasNames;
	vector<double> gasPercentage;
	double gasTemperature;
	double gasPressure;
	
	double threshold;
	
	string particleName;
	double particleMomentum;
	double x0;
	double theta;
	
	int nThreads;
	int nEvents;
	string outFile;
	string outFileName;
	
	string generator;
	int globalSeed;
	int garfieldSeed;
	int verbosityLevel;
	bool verbose;
	bool snaps;
	
	bool singleCluster;
	int n0;
	
	bool clusterDensity;
	bool electronProduction;
	bool noAvalanche;
	bool computeEfficiency;
	bool onlyMult;
	bool SimUntilThr;
	bool debugOutput;

};


