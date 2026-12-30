// name: hkDefaultMemoryTracker::ClassAlloc::operator==  // src: HAVOK_SDK (between matched neighbours of the same object 0.989; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkDefaultMemoryTracker::ClassAlloc::operator==(hkDefaultMemoryTracker::ClassAlloc const &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140abe870: compares two keys (ptr + qword + qword + dword); writes bool result to *a2 and returns a2.
#include "types/hkDefaultMemoryTracker__ClassAlloc.h"

namespace {
// Struct_140abe870_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abe870_a1 {
    void* unk00;                        // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140abe870_a1) == 0x20, "Struct_140abe870_a1 layout");
}

namespace {
// Struct_140abe870_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abe870_a3 {
    void* typeName;                        // 00  src: GUESS (medium)
    long long size;                    // 08  src: GUESS (medium)
    long long address;                    // 10  src: GUESS (medium)
    unsigned int flags;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140abe870_a3) == 0x20, "Struct_140abe870_a3 layout");
}
extern "C" int hkString_strCmp(void*, void*);  // 140aa58f0

extern "C" bool* sub_140abe870(hkDefaultMemoryTracker__ClassAlloc* self, bool* out /* src: GUESS (medium) */, Struct_140abe870_a3* rhs) {
    unsigned char* typeName = (unsigned char*)self->typeName;
    void* unk00 = rhs->typeName;
    if (typeName == (unsigned char*)rhs->typeName || (typeName && unk00 && !hkString_strCmp(typeName, unk00))) {
        bool isEqual = (long long)self->size == rhs->size && (long long)self->ptr == rhs->address && (unsigned int)self->flags == rhs->flags;
        *out = isEqual;
        return out;
    }
    *out = false;
    return out;
}
