//
// Created by gvnnp on 15/03/2026.
//

#ifndef PERUZZI_TESTPREVERIFICATHREAD_FIAT_H
#define PERUZZI_TESTPREVERIFICATHREAD_FIAT_H
#include "Automobile.h"


class Fiat : public Automobile {
public:
    ~Fiat();
    Fiat(std::string nome, float tempoParcheggio, float tempoGirovagare) : Automobile(nome, tempoParcheggio, tempoGirovagare) {};
    std::string ToString() override;
};


#endif //PERUZZI_TESTPREVERIFICATHREAD_FIAT_H