#include "Project.h"
#include <iostream>
#include <fstream>
void CMakeLists::Write()
{
	std::ofstream outputFile("CMakeLists.txt"); // 打开名为example.txt的文件进行写入
	if (outputFile.is_open()) 
	{
		outputFile << "cmake_minimum_required(VERSION" << MinVersion << " )" << std::endl;
		outputFile << "project (HelloApp)" << std::endl;
		outputFile << "add_executable(${PROJECT_NAME} ${SOURCE_FILES})" << std::endl;
		outputFile << "target_include_directories(${PROJECT_NAME} PUBLIC Library/include \"Source/\")" << std::endl;
		outputFile << "#target_link_directories(${PROJECT_NAME} PUBLIC Library/lib)" << std::endl;
		outputFile << "#target_link_libraries(${PROJECT_NAME} PUBLIC glfw3.lib Vulkan_RHI OpenGL330RHI)" << std::endl;
		outputFile << "" << std::endl;
		outputFile << "" << std::endl;
		outputFile << "" << std::endl;
		outputFile << "" << std::endl;
		outputFile << "" << std::endl;
		outputFile << "" << std::endl;
		outputFile << "" << std::endl;
		outputFile.close(); // 关闭文件流
	}
	else 
	{
		std::cerr << "Failed to open the file." << std::endl; // 如果文件打开失败，输出错误信息
	}
}

void Meson::Write()
{
	std::ofstream outputFile("meson.build"); // 打开名为example.txt的文件进行写入
	if (outputFile.is_open())
	{
		outputFile << "project('tutorial', 'c')" << std::endl;
		outputFile << "executable('demo', 'main.c')" << std::endl;
		outputFile << "" << std::endl;
		outputFile << "" << std::endl;
		outputFile << "" << std::endl;
		outputFile << "" << std::endl;
		outputFile << "" << std::endl;
		outputFile.close(); // 关闭文件流
	}
	else
	{
		std::cerr << "Failed to open the file." << std::endl; // 如果文件打开失败，输出错误信息
	}
}

