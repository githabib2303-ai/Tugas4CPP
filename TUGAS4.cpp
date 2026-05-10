#include<iostream>
#include<iomanip>
#include<string>
using namespace std;

struct mahasiswa{
    string nama;
    float uts;
    float uas;
    float nilaiAkhir;
    char nilaiHuruf;
};

float hitungNilaiAkhir (float uts, float uas){
    return (uas*0.4)+(uts*0.6);
}
int main (){
    int banyakData;

    cout<<"masukkan banyak data yang diinginkan : ";
    cin>>banyakData;

    mahasiswa mhs[banyakData];

    for (int i=0; i<banyakData; i++){
         cin.ignore();

        cout<<"\nData ke-" <<i+1<<endl;
        cout<<"masukkan nama mahasiswa : ";
        getline(cin, mhs[i].nama);
        cout<<"masukkan nilai UTS        : ";
        cin>>mhs[i].uts;
        cout<<"masukkan nilai UAS        : ";
        cin>>mhs[i].uas;

        mhs[i].nilaiAkhir = hitungNilaiAkhir(mhs[i].uts, mhs[i].uas);

        if(mhs[i].nilaiAkhir >=80){
            mhs[i].nilaiHuruf ='A';
        }else if(mhs[i].nilaiAkhir >=70 ){
            mhs[i].nilaiHuruf ='B';
        }else if(mhs[i].nilaiAkhir >=56 ){
            mhs[i].nilaiHuruf ='C';
        }else if(mhs[i].nilaiAkhir >=47 ){
            mhs[i].nilaiHuruf ='D';
        }else{
            mhs[i].nilaiHuruf ='E';
        }
    }

    system ("cls");
    cout<<"====================================================================="<<endl;
    cout<<"|                    Daftar nilai mata kuliah c++                    |"<<endl;
    cout<<"---------------------------------------------------------------------"<<endl;
    cout<<left<<setw(1)<<"|"
    <<left<<setw(5)<<"No"
    <<left<<setw(32)<<"nama"
    <<left<<setw(15)<<"Nilai"
    <<left<<setw(8)<<"Nilai"
    <<left<<setw(8)<<"Nilai"<<"|"<<endl;
cout<<left<<setw(1)<<"|"
<<left<<setw(5)<<" "
<<left<<setw(27)<<"Mahasiswa"
<<left<<setw(11)<<"UTS"
<<left<<setw(9)<<"UAS"
<<left<<setw(8)<<"Akhir"
<<left<<setw(8)<<"Huruf"<<"|"<<endl;
cout<<"______________________________________________________________________"<<endl;
   

    for(int i=0; i<banyakData; i++){
        cout<<"| "<<left<<setw(4)<<i+1
        <<left<<setw(27)<<mhs[i].nama
        <<left<<setw(11)<<mhs[i].uts
        <<left<<setw(9)<<mhs[i].uas
        <<left<<setw(8)<<hitungNilaiAkhir(mhs[i].uts,mhs[i].uas)
        <<left<<setw(8)<<mhs[i].nilaiHuruf<<"|"<<endl;
cout<<"______________________________________________________________________"<<endl;
    }
        cout<<"======================================================================"<<endl;

    return 0;
}