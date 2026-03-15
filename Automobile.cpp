//
// Created by gvnnp on 15/03/2026.
//

#include "Automobile.h"

#include <iostream>
#include <bits/this_thread_sleep.h>

Automobile::Automobile() {

}

Automobile::Automobile(std::string nome, float tempoParcheggio, float tempoGirovagare) {
    Nome = nome;
    TempoGirovagare = tempoGirovagare;
    TempoParcheggio = tempoParcheggio;
}

void Automobile::Esegui() {
    while (true) {
        std::cout << "Eseguita auto";
        std::this_thread::sleep_for(std::chrono::seconds(1));
    }
}