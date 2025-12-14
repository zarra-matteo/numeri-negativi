#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    int v[5];
    int cont = 0;
    for (int i = 0; i<5; i++) {
        cout<<"inserisci un numero negativo"<<endl;
        cin>>v[i];
        if (v[i] < 0 )
            cont++;

    }
cout<<"i numeri negativi sono: "<<cont<<endl;
    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}