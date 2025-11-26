#!/bin/bash

let "i=0"
let "hv=50"

gaps=(0.1)
efields=(48)

for gap in ${gaps[@]}
do
	for efield in ${efields[@]}
	do
		time ./sim --config /home/pgarcia/Downloads/MRPCSim/config/calice-efield.xml --eff $efield --gap $gap
	done
done 
