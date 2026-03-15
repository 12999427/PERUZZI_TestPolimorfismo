//
// Created by gvnnp on 15/03/2026.
//

#include "Fiat.h"

std::string Fiat::ToString() {
    return "Fiat " + Nome;
}

Fiat::~Fiat() {
    //eventuali deallocazioni di memoria (sia del padre che del figlio (questa classe))
}
