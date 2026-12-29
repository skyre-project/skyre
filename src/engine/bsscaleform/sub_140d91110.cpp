// name: BSScaleformMovie::ResetAndProcessArg  // src: GUESS (confidence: low) (adjusts this by -0x180, calls two helpers on it, copies arg to unused local)
// sub_140d91110: copies 0x90-byte arg to a dead local, calls sub_140d9e690(self-0x180), tail-jumps sub_140d95550(self-0x180).
#include "types/GFxEditTextCharacter.h"
#include <string.h>
extern "C" int GFxEditTextCharacter_UpdateVariable(void* p);  // 140d9e690
extern "C" long long GFxEditTextCharacter_NotifyChanged(void* p);  // 140d95550

namespace {
struct Blob {
    char d[0x90];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d91110(char* rcx, Blob* rdx) {
    Blob tmp;
    memcpy(tmp.d, rdx->d, sizeof(tmp.d));
    GFxEditTextCharacter* editChar = (GFxEditTextCharacter*)(rcx - 0x180);
    GFxEditTextCharacter_UpdateVariable(rcx - 0x180);
    return GFxEditTextCharacter_NotifyChanged(editChar);
}
