#!/bin/bash
if [ $# -ne 1 ]; then
	echo("pas ou trop d'arguments")
	exit (1)
fi
root_dir=$1
if ! [ -d "$root_dir" ]; then
	echo("Pas un dossier")
	exit 2
fi

files=$(ls "$root_dir")

for file in $files ; do
	if [ -x "$rootdir/$file" ] ; then
	$(du -b "rootdir/$file" | cut -f1)
	echo $file
	fi
done
	
