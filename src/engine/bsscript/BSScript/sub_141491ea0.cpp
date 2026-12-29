// name: GetKeyBitMask  // src: GUESS (confidence: low) (masks low 2 bits of +0x20 state, looks up key, returns 1 << delta>>3)
// Returns 1 << ((sub_141496840(a1,*a2) - a1->[+0x30]) >> 3) when (a1->[+0x20]&3)==3 or (!a3 && ==2) and lookup nonzero; else 0.
#include "types/Struct_141491ea0.h"
#include <windows.h>
// Opaque_141491ea0_lookup: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141491ea0_lookup;
extern "C" unsigned long long* BSScript_ObjectTypeInfo_FindLinkedUserFlag(void* self /* src: GUESS (medium) */, const char* key /* src: GUESS (medium) */);  // 141496840

extern "C" __int64 sub_141491ea0(Struct_141491ea0* self /* src: GUESS (medium) */, __int64* keyPtr /* src: GUESS (medium) */, bool allowLowerState /* src: GUESS (low) */) {
    unsigned stateFlags = self->unk20 & 3;  // src: GUESS (medium) low 2 bits of state field
    Opaque_141491ea0_lookup* lookup;  // src: GUESS (medium) key-table lookup result (an entry address; only its offset from +0x30 is used)
    if ((stateFlags == 3 || (!allowLowerState && stateFlags == 2)) && (lookup = (Opaque_141491ea0_lookup*)BSScript_ObjectTypeInfo_FindLinkedUserFlag(self, (const char*)*keyPtr)) != 0) {
        unsigned delta = (unsigned)(unsigned long long)lookup - self->unk30;  // src: GUESS (medium) offset from base field
        return 1u << (int)((unsigned long long)delta >> 3);  // bit index = delta / 8
    }
    return 0;
}
