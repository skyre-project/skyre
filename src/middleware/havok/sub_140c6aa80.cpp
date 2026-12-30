// name: `anonymous namespace'::Writer::Writer  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 0.625))
// Constructs a script/compiler buffer and pre-allocates its initial tables and arrays
#include <stdint.h>
#include <intrin.h>
#include "types/Struct_140ab59a0.h"
#include "types/hkOArchive.h"
#include "global_names.h"

namespace {
// Struct_140c6aa80_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c6aa80_a4 {
    unsigned char _pad_0[0x2];
    unsigned char unk02;  // 02
};
static_assert(sizeof(Struct_140c6aa80_a4) == 0x3, "Struct_140c6aa80_a4 layout");
}

namespace {
// Struct_140c6aa80_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c6aa80_elem {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_140c6aa80_elem) == 0x18, "Struct_140c6aa80_elem layout");
}

namespace {
// Struct_140c6aa80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6aa80_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x17];
    unsigned char unk38;  // 38
    unsigned char _pad_39[0x17];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
    unsigned long long unk58;           // 58
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned long long unk68;           // 68
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned long long unk78;           // 78
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
    void* listener;                        // 88  src: GUESS (low)
    unsigned long long unk90;           // 90
    unsigned int unk98;                 // 98
    unsigned int unk9C;                 // 9C
    unsigned long long unkA0;           // A0
    unsigned int unkA8;                 // A8
    unsigned int unkAC;                 // AC
    unsigned long long unkB0;           // B0
    unsigned char unkB8;                // B8
    unsigned char _pad_B9[0x7];
};
static_assert(sizeof(Struct_140c6aa80_a1) == 0xC0, "Struct_140c6aa80_a1 layout");
}

namespace {
struct ArrData {
    Struct_140c6aa80_elem* data;
    int size;
    unsigned int cap;
};
struct Tab140ab5b10 {
    char pad[0x18];
};
}

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" hkOArchive* hkOArchive_ctor(char* self, void* streamWriter, char byteswap);  // 140ab7730
extern "C" unsigned int hkMapBase_hkDataObject_Handle_int_Writer_HandleOps_insert(void* table, long long allocator, void* key, int valueIdx);  // 140c6c060

extern "C" void** DAT_1420bce00;
extern "C" void** DAT_1420bce08;

struct Opaque_140c6aa80_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_140c6aa80(Struct_140c6aa80_a1* writer /* src: GUESS (medium) */, Opaque_140c6aa80_a2* streamWriter /* src: GUESS (medium) */, void* listener /* src: GUESS (low) */, Struct_140c6aa80_a4* options /* src: GUESS (low) */) {
    hkOArchive_ctor((char*)writer, streamWriter, 0);
    hkCachedHashMap_ctor_b5560((void**)&writer->unk20);
    hkCachedHashMap_ctor_b5560((void**)&writer->unk38);

    writer->unk50 = 1;
    writer->unk64 = 0xFFFFFFFF;
    writer->unk58 = 0;
    writer->unk60 = 0;
    writer->unk68 = 0;
    writer->unk70 = 0;
    writer->unk74 = 0x80000000;
    writer->unk78 = 0;
    writer->unk80 = 0;
    writer->unk84 = 0x80000000;
    writer->listener = listener;
    writer->unk90 = 0;
    writer->unk98 = 0;
    writer->unk9C = 0xFFFFFFFF;
    writer->unkA0 = 0;
    writer->unkA8 = 0;
    writer->unkAC = 0x80000000;
    writer->unkB0 = 0;
    writer->unkB8 = options->unk02;

    hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&writer->unk38, "", nullptr);
    hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&writer->unk20, "", nullptr);

    __m128i zero = _mm_setzero_si128();
    __m128i key = zero;
    hkMapBase_hkDataObject_Handle_int_Writer_HandleOps_insert(&writer->unk58, (long long)&hkContainerHeapAllocator_s_alloc, &key, 0);

    ArrData* arr78 = (ArrData*)&writer->unk78;
    if ((uint32_t)arr78->size == (arr78->cap & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore(&hkContainerTempAllocator_s_alloc, arr78, 0x18);
    }
    int64_t idx = arr78->size;
    Struct_140c6aa80_elem* elem = &arr78->data[idx];
    arr78->size = idx + 1;
    elem->unk10 = 0xFFFFFFFF;
    _mm_storeu_si128((__m128i*)elem, zero);
    elem->unk14 = 0;

    ArrData* arr68 = (ArrData*)&writer->unk68;
    uint32_t cap1 = arr68->cap & 0x3FFFFFFF;
    if (cap1 < 0x200) {
        uint32_t n = cap1 * 2;
        int req = 0x200;
        if (n > 0x200) req = n;
        hkArrayUtil_reserve(&hkContainerTempAllocator_s_alloc, arr68, req, 1);
    }

    uint32_t cap2 = arr78->cap & 0x3FFFFFFF;
    if (cap2 < 0x80) {
        uint32_t n = cap2 * 2;
        int req = 0x80;
        if (n > 0x80) req = n;
        hkArrayUtil_reserve(&hkContainerTempAllocator_s_alloc, arr78, req, 0x18);
    }

    return (char*)writer;
}
