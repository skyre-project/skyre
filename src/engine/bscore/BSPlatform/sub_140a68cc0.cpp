// name: BSPlatform_HasEntryAtEitherSlot  // src: GUESS (confidence: low) (calls the same lookup on self+0x10 then self+0x28, returns true if either is non-null)
// sub_140a68cc0: returns true if sub_140a76e60(a2, a1+0x10) or (if null) sub_140a76e60(a2, a1+0x28) is non-null
#include "types/Struct_140a69f30.h"
extern "C" Struct_140a69f30* FindEntryByName_76e60(void* a, void* b);  // 140a76e60

extern "C" bool sub_140a68cc0(char* self /* src: GUESS (medium) */, void* context /* src: GUESS (low) */) {
    Struct_140a69f30* found = FindEntryByName_76e60(context, self + 0x10);  // src: GUESS (high)
    if (found)
        return true;
    return FindEntryByName_76e60(context, self + 0x28) != 0;
}
