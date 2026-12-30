// NiBoolKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBoolKey.h
#include "types/NiBoolKey.h"
#include "types/Struct_140f6ebf0.h"
#include "types/Struct_140f60230.h"
#include <windows.h>
#include "types/FloatKeyTableEntry.h"
#include "global_names.h"  // global names
namespace {
// Struct_140f8fd60_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f8fd60_other {
    unsigned char _pad_0[0x4];
    unsigned char boolValue[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8fd60_other) == 0x8, "Struct_140f8fd60_other layout");
}
extern "C" int NiAnimationKey_SaveBinary(void* a1, void* a2);
extern "C" unsigned long long NiBoolKey_GenInterp(float, void*, int, unsigned int, void*, unsigned char);
extern "C" unsigned char DAT_14331f048;
// sub_140f8fdc0: calls sub_140f602b0(a,b); if true, returns whether byte +4 of a and b are equal.
namespace {
// Struct_140f8fdc0_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8fdc0_lhs {
    unsigned char _pad_0[0x4];
    unsigned char boolValue;  // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_140f8fdc0_lhs) == 0x8, "Struct_140f8fdc0_lhs layout");
}
extern "C" bool FloatEqualsByPtr(const void*, const void*);

// sub_140f8fd60  name: NiBoolKey::SaveBinary  // src: FO4_PDB (?SaveBinary@NiBoolKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 5.1 above the next one)
// sub_140f8fd60: calls sub_140f60230(a1,a2), then vtable slot +0x18 on a1->[+0x2A0] with {bool flag=(a2->[4]!=0), count 1, int 1}; accumulates result into obj->[+8].
// static
int NiBoolKey::SaveBinary(Struct_140f60230* self /* src: GUESS (medium) */, void* other__p) {
    SKD_FN(140f8fd60);
    Struct_140f8fd60_other* other /* src: GUESS (medium) */ = (Struct_140f8fd60_other*)other__p;
    NiAnimationKey_SaveBinary(self, other);
    bool flag = *((char*)other->boolValue) != 0;  // src: GUESS (medium)
    int count = 1;  // src: GUESS (medium)
    Struct_140f6ebf0* obj = self->outputStream;  // src: GUESS (medium)
    int result = (((int (*)(void*, bool*, int, int*, int))obj->writeFunction))(obj, &flag, 1, &count, 1);  // src: GUESS (low)
    obj->position += result;  // accumulate into obj's counter
    return result;
}

// sub_140f8ffb0  name: NiBoolKey::GenInterpDefault  // src: FO4_PDB (NiBoolKey::GenInterpDefault, exact hash of the masked bytes, unique on both sides)
// Float-keyed table lookup with bounds fast-paths; falls back to sub_140f8fe00 for interior keys.
// static
__int64 NiBoolKey::GenInterpDefault(float key /* src: GUESS (medium) */, FloatKeyTableEntry* table /* src: GUESS (medium) */, unsigned int lookupHint /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */, unsigned char stride /* src: GUESS (low) */) {
    SKD_FN(140f8ffb0);
    // Empty table: return the global default value.
    if (!count)
        return NiBoolKey_ms_bDefault;
    // Key below the first entry: return the first entry's value.
    if (key < table->keyTime)
        return table->keyType;
    unsigned int lastOffset /* src: GUESS (medium) */ = (unsigned int)stride * (count - 1);
    // Key above the last entry: return the last entry's value.
    if (key > *(float*)((char*)table + lastOffset))
        return *(unsigned char*)((char*)table + lastOffset + 4);
    int searchState /* src: GUESS (low) */ = 0;
    return NiBoolKey_GenInterp(key, table, lookupHint, count, &searchState, stride);
}

// sub_140f8fdc0  name: NiBoolKey::Equal  // src: FO4_PDB (order: between 140f8e6a0 and 140f8fe00; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 59, here 57)
// sub_140f8fdc0: calls sub_140f602b0(a,b); if true, returns whether byte +4 of a and b are equal.
// static
bool NiBoolKey::Equal(void* lhs__p, void* rhs__p) {
    SKD_FN(140f8fdc0);
    Struct_140f8fdc0_lhs* lhs /* src: GUESS (low) */ = (Struct_140f8fdc0_lhs*)lhs__p;
    Struct_140f8fdc0_lhs* rhs /* src: GUESS (low) */ = (Struct_140f8fdc0_lhs*)rhs__p;
    // The helper must succeed before the byte at offset 4 is compared.
    bool ok = FloatEqualsByPtr(lhs, rhs);  // src: GUESS (medium)
    if (!ok)
        return ok;  // src: GUESS (low)
    return lhs->boolValue == rhs->boolValue;
}
