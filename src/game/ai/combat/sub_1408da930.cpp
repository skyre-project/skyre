// name: LoadFormIDArray  // src: GUESS (confidence: low) (reads a var-count, grows a BSTArray, then loads 4-byte entries via LoadDataEndian)
// sub_1408da930: refresh a refcounted array handle from a vfunc result, resize it if needed, then copy 4-byte entries via sub_140637e70.
#include "polymorphic_object.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
struct PathingStreamLoadGame;

namespace {
// Struct_1408da930_newArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408da930_newArr {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408da930_newArr) == 0x10, "Struct_1408da930_newArr layout");
}

namespace {
// Struct_1408da930_oldArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408da930_oldArr {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408da930_oldArr) == 0x10, "Struct_1408da930_oldArr layout");
}

namespace {
// Struct_1408da930_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408da930_result {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408da930_result) == 0x10, "Struct_1408da930_result layout");
}

namespace {
// Struct_1408da930_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408da930_dst {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408da930_dst) == 0x20, "Struct_1408da930_dst layout");
}

extern "C" PathingStreamLoadGame* PathingStreamLoadGame_ctor(PathingStreamLoadGame* a, void* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void* a);  // 1407abb00
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

namespace {
struct Guard {
    void* v[6];
    Guard(char* b) { PathingStreamLoadGame_ctor((PathingStreamLoadGame*)v, b); }
    ~Guard() {}
};
}

extern "C" void sub_1408da930(Struct_1408da930_dst* dst /* src: GUESS (medium) (writes array handle at +0 and count at +0x10/+0x18) */, BGSLoadGameBuffer* src /* src: GUESS (medium) (passed to Guard and sub_140637e10) */) {
    Guard guard((char*)src);  // src: GUESS (medium) (local wrapper around the source object)
    Struct_1408da930_result* result = 0;  // src: GUESS (medium) (out-param filled by vfunc +0x68)
    // Fetch the replacement array through the wrapper's vfunc at +0x68.
    (*(void (**)(void*, void**))(*(char**)&guard + 0x68))(&guard, (void**)&result);
    Struct_1408da930_newArr* newArr = (Struct_1408da930_newArr*)result;  // src: GUESS (medium) (refcounted array from vfunc result)
    if (newArr)
        _InterlockedIncrement((volatile long*)&newArr->unk08);
    Struct_1408da930_oldArr* oldArr = (Struct_1408da930_oldArr*)dst->unk00;  // src: GUESS (medium) (previously held array)
    if ((char*)newArr != (char*)oldArr) {
        if (newArr)
            _InterlockedIncrement((volatile long*)&newArr->unk08);
        dst->unk00 = newArr;
        // Release the previous array when this was its last reference.
        if (oldArr && _InterlockedExchangeAdd((volatile long*)&oldArr->unk08, -1) == 1)
            ((PolymorphicObject*)oldArr)->DeletingDtor(1);
    }
    if (newArr && _InterlockedExchangeAdd((volatile long*)&newArr->unk08, -1) == 1)
        ((PolymorphicObject*)newArr)->DeletingDtor(1);
    if (result && _InterlockedExchangeAdd((volatile long*)&result->unk08, -1) == 1)
        ((PolymorphicObject*)result)->DeletingDtor(1);
    PathingStreamLoadGame_dtor(guard.v);
    unsigned count = src->ReadVarCount();  // src: GUESS (medium) (entry count of the source)
    // Grow the array only when the count changed and exceeds the current capacity.
    if (count && count != dst->count && count > dst->unk10 &&
        (dst->unk10
             ? BSTArrayHeapAllocator_Reallocate(&dst->unk08, count, dst->count, 0, 0, 4)
             : BSTArrayHeapAllocator_Allocate(&dst->unk08, count, 4)))
        dst->count = count;
    if (count) {
        size_t byteOff = 0;  // src: GUESS (high) (running byte offset into the 4-byte entries)
        do {
            src->LoadDataEndian((char*)dst->unk08 + byteOff, 4u);
            byteOff += 4;
            --count;
        } while (count);
    }
}
