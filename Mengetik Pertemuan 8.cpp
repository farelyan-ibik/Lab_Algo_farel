#include <iostream>
#include <fstream>
using namespacestd;
int main()
{
	ofstream myfile;
	myfile.open("Test.exe",ios::app);
	cout<<"---------------"<<endl;
	if(myfile.fail())
	{
		myfile<<"Belajar OPRASI FILE OFFSTREAM"<<endl;
		myfile.close();
		cout<<"Text telah di tulis ke dalam file"<<endl;
	}else{
		cout<<"File tidak di temukan"<<endl;
	}
	getchar();
	return 0;
}
