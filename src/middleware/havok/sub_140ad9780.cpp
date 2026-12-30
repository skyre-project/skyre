// name: hkbWorld::deactivateAllCharacters  // src: HAVOK_SDK (declared in hkbWorld.h; hkbCharacter::deactivate for each character)
// sub_140ad9780: for each element in (this+0x20)[0..this->count) call sub_140ad7b10(elem)
#include <windows.h>
#include "types/hkbWorld.h"

extern "C" void hkbCharacter_deactivate(void*);  // 140ad7b10
extern "C" void sub_140ad9780(hkbWorld* world /* src: GUESS (high) */) {
    long long n = world->characterCount;
    for (long long i = 0; i < n; ++i)
        hkbCharacter_deactivate(((void**)world->characters)[i]);
}
