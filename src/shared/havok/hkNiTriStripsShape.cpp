// hkNiTriStripsShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkNiTriStripsShape.h
#include "types/hkNiTriStripsShape.h"
#include "types/NiRefObject.h"
#include <intrin.h>
namespace {
// Struct_141084920_unkB0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141084920_unkB0_el {
    unsigned char unk00[0x10];  // 00
};
}
namespace {
// Struct_141084920_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141084920_src {
    unsigned char _pad_0[0x90];
    float unk90;                        // 90
    float unk94;                        // 94
    float unk98;                        // 98
    float unk9C;                        // 9C
    unsigned int radius;                 // A0  src: GUESS (low)
    unsigned char _pad_A4[0xC];
    char* stripsData;  // B0  src: GUESS (medium)
    unsigned char _pad_B8[0x4];
    int stripsDataCount;  // BC  src: GUESS (medium)
};
static_assert(sizeof(Struct_141084920_src) == 0xC0, "Struct_141084920_src layout");
}
// Opaque_141084920_srcEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141084920_srcEntry;
namespace {
// Struct_141084920_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141084920_entry {
    void* refObject;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141084920_entry) == 0x10, "Struct_141084920_entry layout");
}
namespace {
// Struct_141084920_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141084920_dst {
    unsigned char _pad_0[0x4];
    unsigned int radius;                 // 04  src: GUESS (low)
    unsigned char strips[0x8];           // 08  src: GUESS (low)
    void* entries;                        // 10  src: GUESS (medium)
    unsigned int capacity;                 // 18  src: GUESS (medium)
    unsigned int count;                 // 1C  src: GUESS (low)
    unsigned char _pad_20[0x4];
    unsigned int growSize;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
    float unk3C;                        // 3C
};
static_assert(sizeof(Struct_141084920_dst) == 0x40, "Struct_141084920_dst layout");
}
extern "C" unsigned int NiTLargeObjectArray_SetAt(char* self, unsigned long long index, long long* src);
extern "C" char NiTLargeObjectArray_SetSize(void* self, unsigned int newCount);

// sub_141084920  name: hkNiTriStripsShape::CopyShapeData  // src: GUESS (confidence: medium) (copies src fields to dst, releases dst refcounted 16-byte entries, re-appends src entries, so it's a)
// sub_141084920: copies a1's state into a2 -- a2->+4 = a1->+0xa0; releases a2's refcounted 16-byte entries
// (array data a2+0x10, count a2+0x1c), resets count/live to 0, copies the 4 floats a1+0x90 -> a2+0x30, then
// re-appends a1's 16-byte entries (data a1+0xb0, count a1+0xbc) via sub_141084fb0 (resize) / sub_141084eb0 (store).
void hkNiTriStripsShape::CopyShapeData(void* dst__p) {
    SKD_FN(141084920);
    Struct_141084920_src* src /* src: GUESS (medium) */ = (Struct_141084920_src*)this;
    Struct_141084920_dst* dst /* src: GUESS (medium) */ = (Struct_141084920_dst*)dst__p;
    dst->radius = src->radius;
    unsigned int i = 0;  // src: GUESS (medium) loop index over dst entries
    if (dst->count != 0) {
        do {
            Struct_141084920_entry* entry = &((Struct_141084920_entry*)dst->entries)[(unsigned long long)i];  // src: GUESS (medium) dst entry slot
            NiRefObject* obj = (NiRefObject*)entry->refObject;  // src: GUESS (medium) refcounted object held by entry
            if (obj) {
                entry->refObject = 0;
                if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                    obj->DeleteThis();
            }
            entry->unk08 = 0;
            ++i;
        } while (i < dst->count);
    }
    *(long long*)&dst->count = 0;  // src: GUESS (confidence: low) (read off the code: member Struct_141084920_dst)
    dst->unk30 = src->unk90;
    dst->unk34 = src->unk94;
    dst->unk38 = src->unk98;
    dst->unk3C = src->unk9C;
    if (src->stripsDataCount > 0) {
        int j = 0;  // src: GUESS (medium) loop index over src entries
        do {
            Opaque_141084920_srcEntry* srcEntry = (Opaque_141084920_srcEntry*)&((Struct_141084920_unkB0_el*)src->stripsData)[(unsigned long long)(unsigned)j];  // src: GUESS (medium) source entry
            unsigned int dstCount = dst->count;  // src: GUESS (medium) current dst count
            if (dstCount >= dst->capacity)
                NiTLargeObjectArray_SetSize(&dst->strips, dst->growSize + dstCount);
            NiTLargeObjectArray_SetAt((char*)&dst->strips, dstCount, (long long*)srcEntry);
            ++j;
        } while (j < src->stripsDataCount);
    }
}
