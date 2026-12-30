// name: BSFaceGenMorphSet::ReadMorphEntry  // src: GUESS (confidence: low) (indexes a 17-byte table at self+0x29, dispatches by value range 0xB0 split to two readers)
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140438610_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140438610_self {
    unsigned char _pad_0[0x10];
    void* triData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140438610_self) == 0x18, "Struct_140438610_self layout");
}
extern "C" long long FffTriFileDataS_GetDiffMorph(void* a, void* b, unsigned int c, int d);  // 1415a4eb0
extern "C" long long FffTriFileDataS_GetStatMorph(void* a, void* b, unsigned int c, int d);  // 1415a5140
extern "C" long long sub_140438610(Struct_140438610_self* self /* src: GUESS (medium) */, void* buffer /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */) {
    s64 result = 0;  // src: GUESS (high)
    if (index <= 0x10) {
        // Per-index byte at self+0x29 selects the entry kind; values >= 0xB0 use the second reader.
        unsigned int value = *(unsigned char*)((char*)self + (int)index + 0x29);  // src: GUESS (medium)
        if (value < 0xB0)
            return FffTriFileDataS_GetDiffMorph(self->triData, buffer, value, 0);
        if (value < 0xFF)
            return FffTriFileDataS_GetStatMorph(self->triData, buffer, value - 0xB0, 0);
    }
    return result;
}
