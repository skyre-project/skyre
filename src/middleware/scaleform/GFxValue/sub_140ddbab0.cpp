// name: GFxButtonCharacter::UnloadCharacterAtIndex  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.857; declared void GFxButtonCharacter::UnloadCharacterAtIndex(unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears a slot in the array at this+0x120: if the entry has bit 7 of byte +0x96 set, calls vtbl[0x118], sets flag 0x100, conditionally calls vtbl[0x110], then releases the slot via sub_140cf3270 and nulls it.
#include "types/GFxButtonCharacter.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140ddbab0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddbab0_v5 {
    unsigned char _pad_0[0x96];
    unsigned short flags;  // 96  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddbab0_v5) == 0x98, "Struct_140ddbab0_v5 layout");
}

extern "C" __int64 GRefCountNTSImpl_Release(__int64);  // 140cf3270

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140ddbab0(GFxButtonCharacter* self, unsigned int index /* src: GUESS (low) */) {
    __int64 slotOffset = (unsigned __int64)index * 8;
    char* result = (char*)self->recordCharacters;
    Struct_140ddbab0_v5* character = (Struct_140ddbab0_v5*)*(char**)(result + slotOffset);
    if (character) {
        result = nullptr;
        if (((unsigned char)*(char*)&character->flags >> 7) & 1)
            result = (char*)character;
        if (result) {
            result = (char*)((*(__int64 (**)(char*))(*(char**)character + 0x118))((char*)character));
            character->flags |= 0x100;
            if ((unsigned char)result)
                result = (char*)((*(__int64 (**)(char*))(*(char**)character + 0x110))((char*)character));
        }
        char* unk120 = (char*)self->recordCharacters;
        __int64 releasedRef = *(__int64*)(unk120 + slotOffset);
        if (releasedRef)
            result = (char*)(GRefCountNTSImpl_Release(releasedRef));
        *(__int64*)(unk120 + slotOffset) = 0;
    }
    return (__int64)result;
}
