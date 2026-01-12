#include <iostream>

class Nodo {
    public:
    int dato;
    Nodo* sig;
    Nodo* ant;
    Nodo() {
        sig = nullptr;
        ant = nullptr;
    }
};

void lista_simple();
void insertarListaSimple(Nodo*& head, int dato);
void eliminarListaSimple(Nodo*& head, int dato);
Nodo* buscarListaSimple(Nodo*& head, int dato);

void lista_doble();
void insertarListaDoble(Nodo*& head, int dato);
void eliminarListaDoble(Nodo*& head, int dato);
Nodo* buscarListaDoble(Nodo*& head, int dato);

void lista_circularSimple();
void insertarListaCircularSimple(Nodo*& head, int dato);
void eliminarListaCircularSimple(Nodo*& head, int dato);
Nodo* buscarListaCircularSimple(Nodo*& head, int dato);

void lista_circularDoble();
void insertarListaCircularDoble(Nodo*& head, int dato);
void eliminarListaCircularDoble(Nodo*& head, int dato);
Nodo* buscarListaCircularDoble(Nodo*& head, int dato);


int main() {
    lista_simple();
    lista_doble();
    lista_circularSimple();
    lista_circularDoble();
    return 0;
}

void lista_simple(){
    Nodo* head = nullptr;
    insertarListaSimple(head, 1);
    eliminarListaSimple(head, 1);
    buscarListaSimple(head, 1);
}
void insertarListaSimple(Nodo*& head, int dato) {
    Nodo* nuevo = new Nodo();
    nuevo->dato = dato;
    if (head == nullptr) {
        head = nuevo;
        return;
    }
    if (head->sig == nullptr) {
        head->sig = nuevo;
        return;
    }
    Nodo* aux = head;
    while (aux->sig != nullptr) {
        aux = aux->sig;
    }
    aux->sig = nuevo;
}
void eliminarListaSimple(Nodo*& head, int dato) {
    if (head == nullptr) {
        return;
    }
    Nodo* aux = head;
    Nodo* prev = nullptr;

    while (aux != nullptr && aux->dato != dato ) {
        prev = aux;
        aux = aux->sig;
    }
    if (aux == nullptr) {
        return;
    }
    if (aux==head) {
        head = head->sig;
    } else {
        prev->sig = aux->sig;
    }
    delete aux;
}
Nodo* buscarListaSimple(Nodo*& head, int dato) {
    if (head == nullptr) {
        return nullptr;
    }
    if (head->dato == dato) {
        return head;
    }
    if (head->sig == nullptr) {
        return nullptr;
    }
    if (head->sig->dato == dato) {
        return head->sig;
    }
    Nodo* aux = head;
    while (aux != nullptr && aux->dato != dato) {
        aux = aux->sig;
    }
    return aux;
}

void lista_doble() {
    Nodo* head = nullptr;
    insertarListaDoble(head, 1);
    eliminarListaDoble(head, 1);
    buscarListaDoble(head, 1);
}
void insertarListaDoble(Nodo*& head, int dato) {
    Nodo* nuevo = new Nodo();
    nuevo->dato = dato;
    if (head == nullptr) {
        head = nuevo;
        return;
    }
    if (head->sig == nullptr) {
        head->sig = nuevo;
        head->sig->ant = head;
        return;
    }
    Nodo* aux = head;
    while (aux->sig != nullptr) {
        aux = aux->sig;
    }
    aux->sig = nuevo;
    nuevo->ant = aux;
}
void eliminarListaDoble(Nodo*& head, int dato) {
    if (head == nullptr) {
        return;
    }
    Nodo* aux = head;

    while (aux != nullptr && aux->dato != dato ) {
        aux = aux->sig;
    }
    if (aux == nullptr) {
        return;
    }
    if (aux == head) {
        head = head->sig;
        if (head != nullptr) {
            head->ant = nullptr;
        }
    } else {
        aux->ant->sig = aux->sig;
        if (aux->sig != nullptr) {
            aux->sig->ant = aux->ant;
        }
    }
    delete aux;
}
Nodo* buscarListaDoble(Nodo*& head, int dato) {
    if (head == nullptr) {
        return nullptr;
    }
    if (head->dato == dato) {
        return head;
    }
    if (head->sig == nullptr) {
        return nullptr;
    }
    if (head->sig->dato == dato) {
        return head->sig;
    }
    Nodo* aux = head;
    while (aux != nullptr && aux->dato != dato) {
        aux = aux->sig;
    }
    return aux;
}

void lista_circularSimple() {
    Nodo* head = nullptr;
    insertarListaCircularSimple(head, 1);
    eliminarListaCircularSimple(head, 1);
    buscarListaCircularSimple(head, 1);
}
void insertarListaCircularSimple(Nodo*& head, int dato) {
    Nodo* nuevo = new Nodo();
    nuevo->dato = dato;
    if (head == nullptr) {
        head = nuevo;
        head->sig = head;
        return;
    }
    if (head->sig == head) {
        head->sig = nuevo;
        nuevo->sig = head;
        return;
    }
    Nodo* aux = head;
    while (aux->sig != head) {
        aux = aux->sig;
    }
    aux->sig = nuevo;
    nuevo->sig = head;
}
void eliminarListaCircularSimple(Nodo*& head, int dato) {
    if (head == nullptr) {
        return;
    }
    Nodo* aux = head;
    Nodo* prev = nullptr;
    do {
        if (aux->dato == dato) {
            break;
        }
        prev = aux;
        aux = aux->sig;
    } while (aux != head);

    if (aux->dato != dato) {
        return;
    }
    if (aux->sig == aux) {
        head = nullptr;
        delete aux;
        return;
    }
    if (aux == head) {
        head = head->sig;
    }
    prev->sig = aux->sig;
    delete aux;
}
Nodo* buscarListaCircularSimple(Nodo*& head, int dato) {
    if (head == nullptr) {
        return nullptr;
    }
    Nodo* aux = head;
    do {
        if (aux->dato == dato) {
            return aux;
        }
        aux = aux->sig;

    } while (aux != head);

    return nullptr;
}

void lista_circularDoble() {
    Nodo* head = nullptr;
    insertarListaCircularDoble(head, 1);
    eliminarListaCircularDoble(head, 1);
    buscarListaCircularDoble(head, 1);
}
void insertarListaCircularDoble(Nodo*& head, int dato) {
    Nodo* nuevo = new Nodo();
    nuevo->dato = dato;
    if (head == nullptr) {
        head = nuevo;
        head->sig = head;
        head->ant = head;
        return;
    }
    if (head->sig == head) {
        head->sig = nuevo;
        nuevo->sig = head;
        nuevo->ant = head;
        head->ant = nuevo;
        return;
    }
    Nodo* aux = head;
    while (aux->sig != head) {
        aux = aux->sig;
    }
    aux->sig = nuevo;
    nuevo->ant = aux;
    nuevo->sig = head;
    head->ant = nuevo;
}
void eliminarListaCircularDoble(Nodo*& head, int dato) {
    if (head == nullptr) {
        return;
    }
    Nodo* aux = head;
    do {
        if (aux->dato == dato) {
            break;
        }
        aux = aux->sig;
    } while (aux != head);

    if (aux->dato != dato) {
        return;
    }
    if (aux->sig == aux) {
        head = nullptr;
        delete aux;
        return;
    }

    aux->ant->sig = aux->sig;
    aux->sig->ant = aux->ant;
    if (aux == head) {
        head = head->sig;
    }
    delete aux;
}
Nodo* buscarListaCircularDoble(Nodo*& head, int dato) {
    if (head == nullptr) {
        return nullptr;
    }
    Nodo* aux = head;
    do {
        if (aux->dato == dato) {
            return aux;
        }
        aux = aux->sig;
    } while (aux != head);

    return nullptr;
}