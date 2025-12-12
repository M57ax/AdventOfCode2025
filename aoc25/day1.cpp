#include <iostream>
#include <fstream>
#include <string>

int main()
{
    int pos = 50;
    int zeroCounter = 0;
    std::ifstream file("commands.txt");
    std::string line;

    while (std::getline(file, line))
    {

        char dir = line[0];

        int distance = std::stoi(line.substr(1));

        if (dir == 'R')
        {
            pos = pos + distance;
        }
        else if (dir == 'L')
        {
            pos = pos - distance;
        }

        if (pos > 99)
        {

            pos %= 100;
        }

        pos %= 100;
        if (pos < 0)
        {
            pos += 100;
        }
        if (pos == 0)
        {
            zeroCounter++;
        }

        std::cout << zeroCounter << std::endl;
    }

    return 0;
}