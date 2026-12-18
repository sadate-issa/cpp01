#include <iostream>
#include <string>
#include <fstream>

std::string	replaceAll(const std::string& content, const std::string& s1, const std::string& s2)
{
	std::string newContent;
	std::size_t pos = content.find(s1);
	while (content.find(s1, pos) && pos != std::string::npos)
	{
		newContent = content.substr(0, pos) + s2;
		pos = s1.length();
	}
	return (content);
}

std::string	replaceAll(const std::string& content, const std::string& s1, const std::string& s2)
{
	//std::string newContent;
	std::size_t pos = content.find(s1);
	while (pos != std::string::npos)
	{
		newContent = content.substr(0, pos) + s2;
		pos = s1.length();
	}
	return (content);
}


int	main(int ac, char **av)
{
	if (ac != 4)
		return (std::cout << "Enter: " << av[0] << " <filename> <s1> <s2>" << std::endl, 1);
	std::string filename = av[1];
	std::string s1 = av[2];
	std::string s2 = av[3];
	if (s1.empty())
		return (std::cout << "Error: s1 cannot be empty" << std::endl, 1);
	std::ifstream in(filename.c_str());
	if (!in.is_open())
		return (std::cout << "Error: cannot open input file" << std::endl, 1);
	std::ofstream out((filename + ".replace").c_str());
	if (!out.is_open())
		return (std::cout << "Error: cannot create output file" << std::endl, 1);

	std::string line;
	while(std::getline(in, line))
	{
		std::string newLine = replaceAll(line, s1, s2);
		out << newLine << std::endl;
	}
	if (!in.eof()) out << "\n";
	in.close();
	out.close();
	return 0;
}

/* ### 1. Dans `replaceAll` (3 petites choses)

Imagine la chaîne `"bonsoir bonjour"` où tu remplaces `"bon"` par `"BON"` :

- Il te faut **deux index** :
    - `lastPos` (initialisé à `0`) : là où tu t'es arrêtée d'écrire.
    - `pos = content.find(s1, lastPos)` : là où tu trouves le prochain `s1`.
- Dans la boucle `while (pos != std::string::npos)` :
    1. Tu **ajoutes** (`+=`, pas `=`) le morceau entre `lastPos` et `pos` : `newContent += content.substr(lastPos, pos - lastPos) + s2;`
    2. Tu avances `lastPos = pos + s1.length();`
    3. Tu cherches le suivant : `pos = content.find(s1, lastPos);`
- Après la boucle, tu ajoutes la fin de la chaîne (`newContent += content.substr(lastPos);`) et tu retournes **`newContent`** (et non `content` !).

### 2. Dans `main` (lire tout le fichier)

Actuellement, `std::getline(in, line);` ne lit que **la première ligne** du fichier !

Mets-le dans une boucle : `while (std::getline(in, line))` pour traiter toutes les lignes (et ajoute `if (!in.eof()) out << "\n";` pour ne pas rajouter un saut de ligne en trop à la toute fin).

Essaie de corriger `replaceAll` et `main` avec ces indices, puis montre-moi le résultat ! */


/* int	main(int ac, char **av)
{

	std::string line;
	int nl = 0;
	int no = 0;
	while (std::getline(in, line))
	{
		std::size_t pos = line.find(s1);
		while (pos != std::string::npos)
		{
			pos = line.find(s1, pos + s1.size());
			no++;
		}
		out << line << std::endl;
		nl++;
	}
	std::cout << "Lines: " << nl << std::endl << " Occurrences: " << no << std::endl;
	return 0;
} */
