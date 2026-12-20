#include <iostream>
#include <string>
#include <fstream>
#include <cstddef>

std::string	replaceAll(const std::string& content, const std::string& s1, const std::string& s2)
{
	std::string newContent;
	std::size_t lastPos = 0;

	if (s1.empty())
        return (content);

	std::size_t pos = content.find(s1, lastPos);
	while (pos != std::string::npos)
	{
		newContent += content.substr(lastPos, pos - lastPos);
		newContent += s2;
		lastPos = pos + s1.length();
		pos = content.find(s1, lastPos);
	}
	newContent += content.substr(lastPos);
	return (newContent);
}

int	main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cout << "Enter: " << av[0] << " <filename> <s1> <s2>" << std::endl;
		return 1;
	}
	std::string filename = av[1];
	std::string s1 = av[2];
	std::string s2 = av[3];
	if (s1.empty())
	{
		std::cout << "Error: s1 cannot be empty" << std::endl;
		return 1;
	}
	std::ifstream in(filename.c_str());
	if (!in.is_open())
	{
		std::cout << "Error: cannot open input file" << std::endl;
		return 1;
	}
	std::ofstream out((filename + ".replace").c_str());
	if (!out.is_open())
	{
		std::cout << "Error: cannot create output file" << std::endl;
		return 1;
	}
	std::string line;
	while (std::getline(in, line))
	{
		std::string newLine = replaceAll(line, s1, s2);
		out << newLine << std::endl;
	}
	in.close();
	out.close();
	return 0;
}
