//
// Created by gvnnp on 15/03/2026.
//

#ifndef PERUZZI_TESTPREVERIFICATHREAD_AUTOMOBILE_H
#define PERUZZI_TESTPREVERIFICATHREAD_AUTOMOBILE_H

#include <atomic>
#include <string>

class Automobile {
protected:
    Automobile();
    Automobile(std::string nome, float tempoParcheggio, float tempoGirovagare);
    std::string Nome;
    float TempoParcheggio;
    float TempoGirovagare;



public:
    virtual void Esegui();
    virtual std::string ToString() = 0;
    virtual ~Automobile() = default; // IMPORTANTE: virtual | metto virtual ( + default se non devo fare nient, altrimenti non metto default e lo implemento - in questo secondo caso viene chiamato prima il distruttore della classe figlia, poi automaticamente del padre senza dover scrivere di chaimare quello del padre nella classe figlia) x permettere di chiamare il distruttore della giusta classe figlia tramite puntatore
};


#endif //PERUZZI_TESTPREVERIFICATHREAD_AUTOMOBILE_H