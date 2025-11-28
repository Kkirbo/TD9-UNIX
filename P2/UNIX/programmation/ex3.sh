if [ ! -f '$1' ] ; then
	echo > &2 ("Type invalide") #redirige la sortie sandard vers la sortie 2
	exit (1)
fi

if [ '$#' -ne 1 ]
	echo("Nb arguments invalide")
	exit(2)
fi
nbLignes=$(wc -l < "$file")
if [ "$nbLignes" -lt 3 ]; then
	echo "Erreur fichier trop court pour être trié"
	exit (3)
fi

echo "ok"

cat "$file", | head -n+2  #si head n+1 cela n'affichera aucune ligne après la première ligne et -n+2 fera l'inverse

cat "$file" | tail -n+3 | sort -nr -t ':' -k2 #le sort regarde uniquement la/les ligne(s) ajoutés en argument


#./script_td2.sh liste_notes.txt >stdout.txt 2>error.txt
