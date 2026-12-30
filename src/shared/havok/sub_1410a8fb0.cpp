#include "skd_ints.h"

namespace {
// Struct_1410a8fb0_unkD0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a8fb0_unkD0 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410a8fb0_unkD0) == 0x48, "Struct_1410a8fb0_unkD0 layout");
}
// name: CopyEntryArrayFrom  // src: GUESS (confidence: low) (loops over self's 0x60-stride entry array at +0xD0 count +0xD8, copying pointer and count from src's)
// sub_1410a8fb0: if a2 != 0, for each of a1's N (0x60-stride) entries call sub_1410aa420(a1->arr+0x40+i*0x60, a2->arr[i].ptr, a2->arr[i].u32).

// Opaque_1410a8fb0_srcPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410a8fb0_srcPtr;

namespace {
// Struct_1410a8fb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a8fb0_self {
    unsigned char _pad_0[0xD0];
    Struct_1410a8fb0_unkD0* destination;      // D0  src: GUESS (low)
    int entryCount;                          // D8  src: GUESS (medium)
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_1410a8fb0_self) == 0xE0, "Struct_1410a8fb0_self layout");
}

namespace {
// Struct_1410a8fb0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a8fb0_src {
    unsigned char _pad_0[0xA8];
    void* entryArray;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_1410a8fb0_src) == 0xB0, "Struct_1410a8fb0_src layout");
}
extern "C" void hkArray_AssignUInt16Copy(void* self, const void* srcData, int count);  // 1410aa420

extern "C" void sub_1410a8fb0(Struct_1410a8fb0_self* self /* src: GUESS (medium) */, Struct_1410a8fb0_src* src /* src: GUESS (medium) */) {
    if (!src)
        return;
    int entryIndex = 0;  // src: GUESS (medium) loop index over entries
    if (self->entryCount > 0) {
        s64 entryOffset = 0;  // src: GUESS (medium) byte offset of source entry, stride 0x60
        do {
            char* srcEntryArray = (char*)src->entryArray;  // src: GUESS (medium) source entry array
            unsigned int srcCount = *(unsigned int*)(srcEntryArray + entryOffset + 0x48);  // src: GUESS (medium) count passed as a3
            Opaque_1410a8fb0_srcPtr* srcPtr = (Opaque_1410a8fb0_srcPtr*)*(char**)(srcEntryArray + entryOffset + 0x40);  // src: GUESS (medium) pointer passed as a2
            hkArray_AssignUInt16Copy((char*)(self->destination)->unk40 + (long long)entryIndex * 0x60, srcPtr, srcCount);
            entryIndex++;
            entryOffset += 0x60;
        } while (entryIndex < self->entryCount);
    }
}
