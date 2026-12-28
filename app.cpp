#include <iostream>

using namespace std;

int main(int argc, char** argv)
{
	cout << "VS C++ Project Template" << endl;
	cout << argc << " app args:" << endl;
	for (int i = 0; i < argc; i++)
		cout << argv[i] << endl;
	return 0;
}