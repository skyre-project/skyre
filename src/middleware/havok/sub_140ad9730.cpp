// name: hkbWorld::activateAllCharacters  // src: HAVOK_SDK (declared in hkbWorld.h; hkbCharacter::activate for each character)
#include "types/hkbWorld.h"

extern "C" void hkbCharacter_activate(void* character);  // 140ad7a00

extern "C" void sub_140ad9730(hkbWorld* world /* src: GUESS (high) */) {
    long long n = world->characterCount;
    for (long long i = 0; i < n; ++i)
        hkbCharacter_activate(((void**)world->characters)[i]);
}
