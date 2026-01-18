#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	ifstream myfile;
	char sv_text;
	myfile.open("TEXT.txt");
	
	cout << "OPRASI FILE 2"<<endl;
	cout << "============="<<endl;
	if(!myfile.fail());
	{
		cout<<"isi dari file TEST .txt adalah ";
		while (!myfile.eof())
		{
			myfile.get(sc_text);
			cout<<sv_text;
		}
		myfile.close();
	}else{
		cout<<"File Tidak Ditemukan"<<endl;
	}
	getchar();
	return 0;
	};
	
}
