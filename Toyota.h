//
// Created by gvnnp on 15/03/2026.
//

#ifndef PERUZZI_TESTPREVERIFICATHREAD_TOYOTA_H
#define PERUZZI_TESTPREVERIFICATHREAD_TOYOTA_H
#include "Automobile.h"


class Toyota : public Automobile {
public:
    ~Toyota();
    Toyota(std::string nome, float tempoParcheggio, float tempoGirovagare);
    void Esegui() override;
    std::string ToString() override;
};


#endif //PERUZZI_TESTPREVERIFICATHREAD_TOYOTA_H