#include <iostream>
#include <string>
using namespace std;

string ReadNAme(string question)
{

    string name;

    cout << question << endl;
    getline(cin, name);

    return name;
}

string AfterEncryption(string name)
{
    string AfterEncyptionName = "";

    for (int i = 0; i < name.length(); i++)
    {

        AfterEncyptionName += char(name[i] + 2);
    }

    return AfterEncyptionName;
}

string AfterDecryption (string AfterEncyptionName) {

    string AfterDecryptionName = "";

    for (int i = 0; i < AfterEncyptionName.length(); i++)
    {

        AfterDecryptionName += char(AfterEncyptionName[i] - 2);
    }

    return AfterDecryptionName;

}

int main()
{
    string text = ReadNAme("enter ur name :");

    cout << "text before encryption : " << text << endl;
    cout << "text after encryption : " << AfterEncryption(text) << endl;
    cout << "text after decryption : " << AfterDecryption(AfterEncryption(text)) << endl;

    return 0;
}