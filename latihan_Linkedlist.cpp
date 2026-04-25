#include <iostream>
using namespace std;

struct kamarHotel{
    int nomorKamar,lantaiKamar,kapasitasTamu;
    string tipeKamar;
    double hargaPermalam;
    char statusKamar;
};

struct Node
{
    kamarHotel kamar;
    Node* next;
};


//fungsi membuat Node
Node* createdNode(kamarHotel kamar){
    Node* nodeKamar = new Node;
    nodeKamar->kamar.nomorKamar = kamar.nomorKamar;
    nodeKamar->kamar.lantaiKamar = kamar.lantaiKamar;
    nodeKamar->kamar.kapasitasTamu = kamar.kapasitasTamu;
    nodeKamar->kamar.kapasitasTamu = kamar.kapasitasTamu;
    nodeKamar->kamar.tipeKamar = kamar.tipeKamar;
    nodeKamar->kamar.hargaPermalam = kamar.hargaPermalam;
    nodeKamar->kamar.statusKamar = kamar.statusKamar;
}

//fungsi menambah di belakang
void insertDepan(Node* &head,kamarHotel kamar){
    Node* nodeKamar = createdNode(kamar);
    if(head== NULL){
        head = nodeKamar;
        return;
    }
    while(head->next != NULL){
        head = head->next;
    }
    
    head->next = nodeKamar;
}

void display(Node* head){
    Node* temp = head;
    while (temp != NULL){
         cout<<"Nomor Kamar :"<<temp->kamar.nomorKamar<<endl;
        cout<<"lantai Kamar:"<<temp->kamar.lantaiKamar<<endl;
        cout<<"kapasatas tamu:"<<temp->kamar.kapasitasTamu<<endl;
        cout<<"tipe kamar :"<<temp->kamar.tipeKamar<<endl;
        cout<<"harga permalam:"<<temp->kamar.hargaPermalam<<endl;
        if(temp->kamar.statusKamar == true){
            cout<<"Nomor Kamar : Penuh"<<endl;
        }else{ cout<<"Nomor Kamar : Kosong"<<endl;}
        cout<<"============================================================="<<endl;
        temp = temp->next;
    }
     cout << "NULL" << endl;
}

int main(){

    //menyiapkan head
    Node* head;
    head = NULL;

    //membuat node kamar01
    Node* kamar01 = new Node;
    kamar01->kamar.nomorKamar = 12;
    kamar01->kamar.lantaiKamar =1;
    kamar01->kamar.kapasitasTamu= 4;
    kamar01->kamar.tipeKamar="vvip";
    kamar01->kamar.hargaPermalam=1200000;
    kamar01->kamar.statusKamar = false;
    kamar01->next = NULL;
    // merubah head menjadi node kamar01
    head = kamar01;

    //membuat node kamar02
    Node* kamar02 = new Node;
    kamar02->kamar.nomorKamar = 5;
    kamar02->kamar.lantaiKamar =4;
    kamar02->kamar.kapasitasTamu= 3;
    kamar02->kamar.tipeKamar="luxury";
    kamar02->kamar.hargaPermalam=1300000;
    kamar02->kamar.statusKamar = true;
    kamar02->next = NULL;
    // menyambungkan kamar01 ke kamar02
    kamar01->next = kamar02;

    //membuat node kamar03
    Node* kamar03 = new Node;
    kamar03->kamar.nomorKamar = 10;
    kamar03->kamar.lantaiKamar =5;
    kamar03->kamar.kapasitasTamu= 3;
    kamar03->kamar.tipeKamar="premium";
    kamar03->kamar.hargaPermalam=1250000;
    kamar03->kamar.statusKamar = true;
    kamar03->next = NULL;
    // menyambungkan kamar02 ke kamar03
    kamar02->next = kamar03;

    //membuat node kamar04
    Node* kamar04 = new Node;
    kamar04->kamar.nomorKamar = 2;
    kamar04->kamar.lantaiKamar =7;
    kamar04->kamar.kapasitasTamu= 5;
    kamar04->kamar.tipeKamar="premium";
    kamar04->kamar.hargaPermalam=1300000;
    kamar04->kamar.statusKamar = true;
    kamar04->next = NULL;
    // menyambungkan kamar03 ke kamar04
    kamar03->next = kamar04;

    // while(head != NULL){
    //     cout<<"Nomor Kamar :"<<head->kamar.nomorKamar<<endl;
    //     cout<<"lantai Kamar:"<<head->kamar.lantaiKamar<<endl;
    //     cout<<"kapasatas tamu:"<<head->kamar.kapasitasTamu<<endl;
    //     cout<<"tipe kamar :"<<head->kamar.tipeKamar<<endl;
    //     cout<<"harga permalam:"<<head->kamar.hargaPermalam<<endl;
    //     if(head->kamar.statusKamar == true){
    //         cout<<"Nomor Kamar : Penuh"<<endl;
    //     }else{ cout<<"Nomor Kamar : Kosong"<<endl;}
    //     cout<<"============================================================="<<endl;
    //     head = head->next;
    // }

    Node* head = NULL;

    return 0;
};