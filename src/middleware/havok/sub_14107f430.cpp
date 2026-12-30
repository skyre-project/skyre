// name: hkpAllRayHitTempCollector::addRayHit  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x0 of hkpRayHitCollector; Havok's name for it; CommonLib: AddRayHit)
// locals: src: GUESS (confidence: medium) (named from their use)
// Append 0x60-byte record (copy of *a3) to array at a1+0x10, link tail of a2 chain into record+0x50.
#include "types/hkpAllRayHitTempCollector.h"
#include "types/hkpShapeRayCastCollectorOutput.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14107f430_unk00_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14107f430_unk00_el {
    unsigned char unk00[0x60];  // 00
};
}

namespace {
// Struct_14107f430_v10_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14107f430_v10_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14107f430_v10_2) == 0x18, "Struct_14107f430_v10_2 layout");
}

namespace {
// Struct_14107f430_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107f430_result {
    unsigned char _pad_0[0x18];
    long long parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107f430_result) == 0x20, "Struct_14107f430_result layout");
}

namespace {
// Struct_14107f430_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107f430_v10 {
    unsigned char _pad_0[0x10];
    unsigned int hitFraction;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    int shapeKeys;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x1C];
    int unk40;  // 40
    unsigned char _pad_44[0xC];
    long long rootBody;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107f430_v10) == 0x58, "Struct_14107f430_v10 layout");
}

namespace {
// Struct_14107f430_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107f430_v11 {
    unsigned char _pad_0[0x10];
    int hitFraction;                          // 10  src: GUESS (medium)
    int extraInfo;                          // 14  src: GUESS (medium)
    int shapeKey;                          // 18  src: GUESS (medium)
    int pad;                          // 1C  src: GUESS (medium)
    unsigned char shapeKeys[0x30];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* body;                        // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_14107f430_v11) == 0x58, "Struct_14107f430_v11 layout");
}

namespace {
// Struct_14107f430_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107f430_v4 {
    void* hits;                        // 00  src: GUESS (medium)
    int hitCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14107f430_v4) == 0x10, "Struct_14107f430_v4 layout");
}

extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" void hkpRayHitCollector_shapeKeysFromCdBody(void* p, int n, void* x);  // 140b3f100
extern "C" char DAT_1420bce00[];

extern "C" long long sub_14107f430(hkpAllRayHitTempCollector* self /* src: GUESS (medium) */, hkpCdBody* body, hkpShapeRayCastCollectorOutput* castCollectorOutput /* src: LE_MAP */) {
    unsigned unk1C = self->unk1C;
    Struct_14107f430_v4* unk10 = (Struct_14107f430_v4*)&self->unk10;
    int unk18 = self->unk18;
    int unk08 = unk18;
    if (unk18 == (int)(unk1C & 0x3fffffff)) {
        hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, unk10, 0x60);
        unk18 = unk10->hitCount;
        unk08 = unk18;
    }
    char* unk00 = (char*)unk10->hits;
    Struct_14107f430_v10* entry = (Struct_14107f430_v10*)&((Struct_14107f430_unk00_el*)unk00)[unk18];
    if (entry) {
        entry->hitFraction = 0x3f800000u;
        entry->unk40 = 0;
        *(long long*)((Struct_14107f430_v10_2*)entry)->unk14 = -1;
        entry->shapeKeys = -1;
        entry->rootBody = 0;
        unk08 = unk10->hitCount;
        unk00 = (char*)unk10->hits;
    }
    unk10->hitCount = unk08 + 1;
    Struct_14107f430_v11* newHit = (Struct_14107f430_v11*)&((Struct_14107f430_unk00_el*)unk00)[unk08];
    _mm_storeu_si128((__m128i*)newHit, _mm_loadu_si128((__m128i*)castCollectorOutput));
    newHit->hitFraction = *(int*)&castCollectorOutput->hitFraction;
    newHit->extraInfo = castCollectorOutput->extraInfo;
    newHit->shapeKey = (int)castCollectorOutput->shapeKey;
    newHit->pad = castCollectorOutput->pad;
    hkpRayHitCollector_shapeKeysFromCdBody((char*)&newHit->shapeKeys, 8, body);
    Struct_14107f430_result* result = (Struct_14107f430_result*)body->parent;
    if (result) {
        long long curResult;
        do {
            curResult = (long long)result;
            result = (Struct_14107f430_result*)result->parent;
        } while (result);
        *(long long*)&newHit->body = curResult;
    } else {
        newHit->body = body;
    }
    return (long long)result;
}
