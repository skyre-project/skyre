// name: GFxMovieRoot::ResetKeyboardState  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.893, 1 matched callees agree; declared void GFxMovieRoot::ResetKeyboardState(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d50a90: calls sub_140ded560 on four 0x688-byte elements starting at this+0xa80.
#include "types/GFxMovieRoot.h"

extern "C" __int64 GFxKeyboardState_ResetState(void* p);  // 140ded560

extern "C" __int64 sub_140d50a90(GFxMovieRoot* self) {
    char* unkA80 = (char*)&self->keyboardStates;
    __int64 remaining = 4;
    __int64 result;
    do {
        result = GFxKeyboardState_ResetState(unkA80);
        unkA80 += 0x688;
        --remaining;
    } while (remaining);
    return result;
}
