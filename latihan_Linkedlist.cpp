#include <iostream>
using namespace std;

struct kotakKardus
{
    string nama, warna;
    int panjang, lebar;
};

struct Node
{
    kotakKardus kardus;
    Node *next;
};

Node *buatNode(string nama, string warna, int panjang, int lebar)
{
    Node *nodeBaru = new Node;
    nodeBaru->kardus.nama = nama;
    nodeBaru->kardus.panjang = panjang;
    nodeBaru->kardus.lebar = lebar;
    nodeBaru->kardus.warna = warna;
    nodeBaru->next = NULL;
    return nodeBaru;
}

void tambahNode(Node *&head, string nama, string warna, int panjang, int lebar)
{
    Node *nodeBaru = buatNode(nama, warna, panjang, lebar);

    if (head == NULL)
    {
        head = nodeBaru;
    }
    else
    {
        Node *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = nodeBaru;
    }
}

void tambahDepan(Node *&head, string nama, string warna, int panjang, int lebar)
{
    Node *nodeBaru = buatNode(nama, warna, panjang, lebar);

    if (head == NULL)
    {
        head = nodeBaru;
    }
    else
    {
        nodeBaru->next = head;
        head = nodeBaru;
    }
}

void tambahTengah(Node *&head, string cariNama, string nama, string warna, int panjang, int lebar)
{
    Node *nodeBaru = buatNode(nama, warna, panjang, lebar);

    if (head == NULL)
    {
        cout << "List masih kosong!\n";
        return;
    }

    Node *temp = head;

    while (temp != NULL && temp->kardus.nama != cariNama)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        cout << "Data dengan nama " << cariNama << " tidak ditemukan!\n";
    }
    else
    {
        nodeBaru->next = temp->next;
        temp->next = nodeBaru;
    }
}

void hapusDepan(Node *&head)
{
    if (head == NULL)
    {
        cout << "List kosong!\n";
        return;
    }

    Node *hapus = head;
    head = head->next;
    delete hapus;
}

void hapusBelakang(Node *&head)
{
    if (head == NULL)
    {
        cout << "List kosong!\n";
        return;
    }

    // jika cuma 1 node
    if (head->next == NULL)
    {
        delete head;
        head = NULL;
        return;
    }

    Node *temp = head;
    while (temp->next->next != NULL)
    {
        temp = temp->next;
    }

    delete temp->next;
    temp->next = NULL;
}

void hapusTengah(Node *&head, string cariNama)
{
    if (head == NULL)
    {
        cout << "List kosong!\n";
        return;
    }

    // jika node yang dihapus adalah head
    if (head->kardus.nama == cariNama)
    {
        hapusDepan(head);
        return;
    }

    Node *temp = head;

    while (temp->next != NULL && temp->next->kardus.nama != cariNama)
    {
        temp = temp->next;
    }

    if (temp->next == NULL)
    {
        cout << "Data tidak ditemukan!\n";
    }
    else
    {
        Node *hapus = temp->next;
        temp->next = hapus->next;
        delete hapus;
    }
}

void tampilkan(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->kardus.nama << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main()
{

    Node *head = NULL;

    // tambah belakang (default)
    tambahNode(head, "Dus Sepatu", "putih", 17, 35);
    tambahNode(head, "Dus Laptop", "coklat", 30, 10);
    tambahNode(head, "Dus Buku", "hitam", 20, 15);
    tambahNode(head, "Dus Es teh", "hitam", 20, 15);
    // karena ini node pertama

    // tambah depan
    tambahDepan(head, "Dus Motor honda", "Hijau", 8, 4);

    // tambah tengah (setelah "A")
    tambahTengah(head, "Dus Buku", "Dus KFC", "Kuning", 7, 3);

    // hapus depan
    hapusDepan(head);

    // hapus tengah (hapus "B")
    hapusTengah(head, "Dus Es teh");

    // hapus belakang
    hapusBelakang(head);
    
    //tampil
    tampilkan(head);

    return 0;
}
