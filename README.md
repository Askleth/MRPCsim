# MRPCSim
This is a multithreaded C++ Monte Carlo simulation for a Multigap Resitive Plate Chamber detectors, using Heed and Magboltz through the Garfield++ framework. It is developped as a Masters Thesis project.

It is based on the work of Vincent Francais. It has been updated to a more recent C++ and Garfield++ version, changed the geometry of the detector adding a second gas gap and updated its electrostatic interaction to correctly calculate the induced signals.
It's still a work-in-progress. Expect many bugs and odd behaviors. 

There is no proper documentation yet and the code is, right now, not properly commented.
Also Makefile is not _bullet-proof_ and has to be edited depending on your distribution, GCC version and Garfield++ installation.
