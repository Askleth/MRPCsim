#!/bin/bash

gaps=(0.03 0.05 0.1)


for gap in ${gaps[@]}
do
	time ./sim --config /home/pgarcia/Downloads/RPCSim-master/config/calice-volt.xml --gap $gap
done 
	
