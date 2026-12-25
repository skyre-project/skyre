// NiAccumulator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAccumulator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiAccumulator.cpp.
#include "types/NiAccumulator.h"
#pragma optimize("t", on)

// sub_140f1edd0  name: NiAccumulator::StartAccumulating  // src: COMMONLIB (vtable slot 0x25)
void NiAccumulator::StartAccumulating_140f1edd0(unsigned long long b) {
    SKD_FN(140f1edd0);
    *(unsigned long long*)&this->camera = b;
}

// sub_140f1ede0  name: NiAccumulator::FinishAccumulating  // src: COMMONLIB (vtable slot 0x26)
void NiAccumulator::FinishAccumulating() {
    SKD_FN(140f1ede0);
    this->camera = nullptr;
}

// sub_14151e2e0  name: NiAccumulator::StartAccumulating  // src: COMMONLIB (vtable slot 0x25)
void NiAccumulator::StartAccumulating_14151e2e0(unsigned long long b) {
    SKD_FN(14151e2e0);
    *(unsigned long long*)&this->camera = b;
}
