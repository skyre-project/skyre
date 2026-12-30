// name: NiTFixedRecordTable::NiTFixedRecordTable  // src: GUESS (confidence: low) (array-construct of 0x201 stride-0x18 elements, critical section at +0x3080, sets word fields, return)
// sub_140f1ae40: init table of 0x201 records (stride 0x18, word@+0x16=0xA), init CS at +0x3080, return this
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140f1ae40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f1ae40_self {
    unsigned char _pad_0[0x16];
    unsigned short growthSize;  // 16  src: GUESS (medium)
    unsigned char _pad_18[0x3068];
    unsigned char lock[0x8];  // 3080  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1ae40_self) == 0x3088, "Struct_140f1ae40_self layout");
}

extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl NiTPrimitiveArray_char_ctor(void* p);  // 140f1af10
extern "C" void __cdecl sub_140f1aee0(void* p);

extern "C" void* sub_140f1ae40(Struct_140f1ae40_self* self /* src: GUESS (high) */) {
    u64 remaining = 0x201;  // src: GUESS (medium) loop counter, 0x201 records
    EHVectorConstructorIterator(self, 0x18, 0x201, NiTPrimitiveArray_char_ctor, sub_140f1aee0);  // src: GUESS (low)
    InitializeCriticalSection((LPCRITICAL_SECTION)self->lock);
    unsigned short* record = &self->growthSize;  // src: GUESS (medium) first record's word at +0x16
    do {
        *record = 0xA;
        record += 12;  // stride 0x18 bytes
        --remaining;
    } while (remaining);
    return self;  // src: GUESS (low)
}
