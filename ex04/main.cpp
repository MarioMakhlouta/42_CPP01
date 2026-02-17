#include <iostream>
#include <fstream>
#include <string>

static std::string replaceAll(std::string content, const std::string& s1, const std::string& s2)
{
	std::string result;
	std::string::size_type pos = 0;
	std::string::size_type found;

	while ((found = content.find(s1, pos)) != std::string::npos)
	{
		result.append(content, pos, found - pos);
		result.append(s2);
		pos = found + s1.length();
	}
	result.append(content, pos, std::string::npos);
	return result;
}

int main(int argc, char* argv[])
{
	if (argc != 4)
	{
		std::cerr << "Usage: " << argv[0] << " <filename> <s1> <s2>" << std::endl;
		return 1;
	}

	std::string filename = argv[1];
	std::string s1 = argv[2];
	std::string s2 = argv[3];

	if (filename.empty() || s1.empty())
	{
		std::cerr << "Error: filename and s1 must not be empty" << std::endl;
		return 1;
	}

	std::ifstream inFile(filename.c_str());
	if (!inFile.is_open())
	{
		std::cerr << "Error: could not open file '" << filename << "'" << std::endl;
		return 1;
	}

	std::string content;
	std::string line;
	while (std::getline(inFile, line))
	{
		if (!content.empty())
			content += '\n';
		content += line;
	}
	inFile.close();

	std::string newContent = replaceAll(content, s1, s2);

	std::string outFilename = filename + ".replace";
	std::ofstream outFile(outFilename.c_str());
	if (!outFile.is_open())
	{
		std::cerr << "Error: could not create file '" << outFilename << "'" << std::endl;
		return 1;
	}
	outFile << newContent;
	outFile.close();

	return 0;
}
