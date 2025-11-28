#!/bin/bash
if [ $# -ne 1 ] ; then
	echo "Nb arguments !=1"
fi
# equivalent à f(a,b) --> a = "$1", b = "$2"
ls "$1"

if [ ! -d "$1" ] ; then
	echo "Pas un dossier"
fi

cd "$1"
ls
