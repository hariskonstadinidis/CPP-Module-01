/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkonstan <hkonstan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/17 13:23:46 by hkonstan          #+#    #+#             */
/*   Updated: 2026/08/19 13:56:38 by hkonstan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <iostream>
#include <cstring>
#include <fstream>

std::string get_outfile_name(std::string infile)
{
	std::string outfile_name;
	size_t i = infile.find(".");
	
	outfile_name += infile.substr(0, i);
	outfile_name += ".replace";
	return outfile_name;
}

void write_textfile_tobuffer(std::ifstream& inputFile, std::string& total_buff)
{
	std::string buffer;
	while (std::getline(inputFile, buffer))
	{
		total_buff +=  buffer;
		if (!inputFile.eof())
			total_buff += '\n';
	}
}

void _replace(std::string str1, std::string str2, std::string& output_buffer)
{
	size_t i = 0;
	std::string temp_buffer = output_buffer;
	if (str1.empty() || !str1.compare(str2))
		return;
	output_buffer.clear();
	while (temp_buffer.find(str1) != std::string::npos)
	{
		i = temp_buffer.find(str1);
		temp_buffer.erase(i, str1.length());
		temp_buffer.insert(i, str2);
		output_buffer += temp_buffer.substr(0, i + str2.length());
		temp_buffer = temp_buffer.substr(i + str2.length());
	}
	if (!temp_buffer.empty())
		output_buffer += temp_buffer;
}

int main(int argc, char **argv)
{
	if (argc != 4)
	{
		std::cout << "Wrong amount of inputs" << std::endl;
		return 0;
	}
	std::ifstream inputFile (argv[1]);
	if (!inputFile)
	{
		std::cerr << "error opening input_file" << std::endl;
		return 0;	
	}
	std::ofstream outputFile(get_outfile_name(argv[1]));
	if (!outputFile)
	{
		std::cerr << "error opening output_file" << std::endl;
		inputFile.close();
		return 0;	
	}
	
	std::string output_buffer;
	write_textfile_tobuffer(inputFile, output_buffer);
	_replace(argv[2], argv[3], output_buffer);
	outputFile << output_buffer;
	inputFile.close();
	outputFile.close();
	return 0;
}