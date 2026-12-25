// name: hkpSimulation_IsAtPsi  // src: GUESS (confidence: medium) (whether the current time equals the current PSI time)
// sub_140b6d1a0: float at +0x24 == float at +0x28
#include "types/hkpSimulation.h"
extern "C" unsigned char sub_140b6d1a0(hkpSimulation* a1) {
    return a1->currentTime == a1->currentPsiTime ? 1 : 0;
}
