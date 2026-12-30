// name: GFxSprite::GetIdAtDepth  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.755; declared GFxResourceId GFxSprite::GetIdAtDepth(int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d611f0: looks up a table entry by key and writes its +0x20 dword to *out (0x40000 if absent); returns out.
#include "types/GFxSprite.h"

namespace {
// Struct_140d611f0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d611f0_v6 {
    unsigned char _pad_0[0x20];
    unsigned int characterId;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140d611f0_v6) == 0x28, "Struct_140d611f0_v6 layout");
}
extern "C" unsigned long long GFxDisplayList_FindDisplayIndex(void*, unsigned int);  // 140d3ada0

extern "C" unsigned int* sub_140d611f0(GFxSprite* self, unsigned int* out /* src: GUESS (medium) */, unsigned int depth) {
    char* displayList_DisplayObjectArray = (char*)&self->DisplayList_DisplayObjectArray;
    unsigned long long displayIndex = GFxDisplayList_FindDisplayIndex(displayList_DisplayObjectArray, depth);
    if (displayIndex != 0xFFFFFFFFFFFFFFFFULL) {
        Struct_140d611f0_v6* character = (Struct_140d611f0_v6*)((void**)(*(char**)displayList_DisplayObjectArray))[displayIndex];
        if (character) {
            *out = character->characterId;
            return out;
        }
    }
    *out = 0x40000;
    return out;
}
