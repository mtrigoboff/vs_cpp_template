#include <iostream>

using namespace std;

int main(int argc, char** argv)
{
	cout << "VS C++ Project Template" << endl;
	if (argc > 1) {
		cout << argc - 1 << (argc == 2 ? " app arg:" : " app args:") << endl;
		for (int i = 1; i < argc; i++)
			cout << argv[i] << endl;
	}
	return 0;
}