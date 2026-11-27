#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>
#include <vector>

using namespace std;

int main()
{
    ifstream file("names.txt");
    string name;

    vector<string> names;
    while(getline(file,name))
    {
        names.push_back(name);
    }
    sort(names.begin(), names.end());
    file.close();

    cout << "Names sorted successfully. " << endl;
    for(int i=0; i<names.size(); i++)
    {
        cout << names[i] << endl;
    }
    return 0;
}
