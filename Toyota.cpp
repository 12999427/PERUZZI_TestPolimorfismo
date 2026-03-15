//
// Created by gvnnp on 15/03/2026.
//

#include "Toyota.h"

Toyota::~Toyota() {

}

Toyota::Toyota(std::string nome, float tempoParcheggio, float tempoGirovagare) {
    Nome = nome;
    TempoGirovagare = tempoGirovagare;
    TempoParcheggio = tempoParcheggio;
}

void Toyota::Esegui() {
    //fai quclcos'altro da fiat
}

std::string Toyota::ToString() {
    return "Toyota " + Nome;
}

