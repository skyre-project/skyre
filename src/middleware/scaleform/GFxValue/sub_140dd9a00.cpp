// name: GFxButtonCharacter::PropagateScale9GridExists  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.635; declared void GFxButtonCharacter::PropagateScale9GridExists(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Updates a flag word on each element of the array at +0x120 and calls their +0xa0 vfunc, gated by a +0x98 vfunc result.
#include "types/GFxButtonCharacter.h"

namespace {
// Struct_140dd9a00_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd9a00_v6 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8E];
    unsigned short flags;  // 96  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd9a00_v6) == 0x98, "Struct_140dd9a00_v6 layout");
}
extern "C" long long sub_140dd9a00(GFxButtonCharacter* self) {
    char* result = (char*)((long long (*)(void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetScale9Grid)(self);
    bool parentHasGrid = result != 0;
    if ((*(unsigned char*)&self->Flags & 1) != 0 || !result) {
        unsigned int index = 0;
        if (self->recordCharacterCount) {
            unsigned long long wideIndex = 0;
            do {
                result = (char*)(((long long*)self->recordCharacters)[wideIndex]);
                Struct_140dd9a00_v6* savedResult = (Struct_140dd9a00_v6*)result;
                if (savedResult) {
                    bool hasGrid = (*(unsigned char*)&self->Flags & 1) != 0 || parentHasGrid;
                    unsigned short unk96 = savedResult->flags;
                    unsigned short newFlags = unk96 | 1;
                    unsigned short clearedFlags = unk96 & 0xFFFE;
                    if (!hasGrid)
                        newFlags = clearedFlags;
                    char* unk00 = (char*)savedResult->unk00;
                    savedResult->flags = newFlags;
                    result = (char*)((*(long long (**)(void*))(unk00 + 0xa0))(savedResult));
                }
                wideIndex = ++index;
            } while ((unsigned long long)index < self->recordCharacterCount);
        }
    }
    return (long long)result;
}
