// name: hkpWorld::integrate  // src: GUESS (confidence: medium) (under the world lock calls the simulation's slot 4 with the time step)
// sub_140b5b150: calls sub_140b58b50, virtual slot +0x20 on a->[+0x10] with float, then sub_140b58b80; returns vcall result.
#include "types/hkpSimulation.h"
#include "types/hkpWorld.h"
#include <windows.h>

extern "C" void hkpWorld_lock(hkpWorld* a);  // 140b58b50
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80

extern "C" int sub_140b5b150(hkpWorld* a, float f) {
    unsigned int v2;
    hkpWorld_lock(a);
    v2 = a->simulation->integrate(f);
    hkpWorld_unlock((char*)a);
    return v2;
}
