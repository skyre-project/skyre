// name: hkArrayBase<hkEntry>::_spliceInto  // src: GUESS (confidence: medium) (replaces a range of 12-byte elements by others and moves the rest)
// locals: src: GUESS (confidence: medium) (named from their use)
// Array insert/shift helper: maybe grow buffer, memmove tail, copy 12-byte elements in, set count.
#include <windows.h>

namespace {
// Struct_140b39cd0_self_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140b39cd0_self_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140b39cd0_result_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b39cd0_result_b {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_140b39cd0_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b39cd0_result {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140b39cd0_result) == 0xC, "Struct_140b39cd0_result layout");
}

namespace {
// Struct_140b39cd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b39cd0_self {
    unsigned char _pad_0[0x8];
    int count;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b39cd0_self) == 0x10, "Struct_140b39cd0_self layout");
}

struct ArrData;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkMemUtil_MemMove(char* dst, char* src, int bytes);  // 140aaaa10: memmove(dst, src, bytes): retail hands r8 on to the copy

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b39cd0(ArrData* arr /* src: GUESS (medium) */, void*** alloc /* src: GUESS (medium) */, int pos /* src: GUESS (medium) */, int ndel /* src: GUESS (medium) */, __int64 newElements /* src: GUESS (medium) */, int numElems /* src: GUESS (medium) */) {
    Struct_140b39cd0_self* self = (Struct_140b39cd0_self*)arr;
    int remaining = numElems;
    int capacity = self->capacityAndFlags & 0x3FFFFFFF;
    int unk08 = numElems + self->count - ndel;
    int tailCount = self->count - pos - ndel;
    if (unk08 > capacity) {
        int doubledCapacity = 2 * capacity;
        int newCap = unk08;
        if (unk08 < doubledCapacity)
            newCap = doubledCapacity;
        hkArrayUtil_reserve(alloc, arr, newCap, 0xC);
    }
    hkMemUtil_MemMove(
        (char*)&((Struct_140b39cd0_self_el*)(*(char**)self))[(__int64)(numElems + pos)],
        (char*)&((Struct_140b39cd0_self_el*)(*(char**)self))[(__int64)(pos + ndel)],
        0xC * tailCount);
    Struct_140b39cd0_result* result = (Struct_140b39cd0_result*)&((Struct_140b39cd0_self_el*)(*(char**)self))[(__int64)pos];
    if (numElems > 0) {
        __int64 sourceOffset = newElements - (__int64)result;
        do {
            if (result) {
                *(double*)result = *(double*)((char*)result + sourceOffset);
                result->unk08 = ((Struct_140b39cd0_result_b*)((char*)result + sourceOffset))->unk08;
            }
            ++result;
            --remaining;
        } while (remaining);
    }
    self->count = unk08;
    return (__int64)result;
}
