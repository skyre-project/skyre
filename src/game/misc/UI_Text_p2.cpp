// UI_Text: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_Text.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with UI_Text.cpp.
#include "types/UI_Text.h"
#include "types/DebugText.h"
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270

// sub_1415f4800  name: SetCachedQuad  // src: GUESS (confidence: low) (compares 4 floats to cached fields, releases handle at +0xD8, stores new quad, returns first float b)
// sub_1415f4800: if a2[0..3] differ from cached self+0xC..0x18, release self+0xD8 and store the new quad.
__int64 UI_Text::sub_1415f4800(float* quad /* src: GUESS (medium) */) {
    SKD_FN(1415f4800);
    __int64 returnBits;  // src: GUESS (medium) (bits of quad[0] returned to caller)
    if (quad[0] != this->left || quad[2] != this->right || quad[1] != this->top || quad[3] != this->bottom) {
        // Cached handle at +0xD8 is replaced, so release the old one first.
        DebugText* oldHandle = this->debugText;  // src: GUESS (medium)
        if (oldHandle)
            GRefCountNTSImpl_Release(oldHandle);
        this->debugText = nullptr;
        unsigned int wBits = *((unsigned int*)quad + 3);  // src: GUESS (low)
        unsigned int zBits = *((unsigned int*)quad + 2);  // src: GUESS (low)
        returnBits = *(unsigned int*)quad;
        this->top = quad[1];
        *(unsigned int*)((__int64)this + 0x14) = zBits;
        *(unsigned int*)((__int64)this + 0x18) = wBits;
        *(unsigned int*)((__int64)this + 0xC) = returnBits;
    } else {
        returnBits = *(unsigned int*)quad;
    }
    return returnBits;  // src: GUESS (low)
}
