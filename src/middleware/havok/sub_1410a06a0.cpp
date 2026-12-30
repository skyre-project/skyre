// name: hkpAllRayHitCollector::addRayHit  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x0 of hkpRayHitCollector; Havok's name for it; CommonLib: AddRayHit)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpAllRayHitCollector.h"
#include "types/hkpCdBody.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410a06a0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a06a0_unk00_el {
    unsigned char hit[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x58];
};
static_assert(sizeof(Struct_1410a06a0_unk00_el) == 0x60, "Struct_1410a06a0_unk00_el layout");
}

namespace {
// Struct_1410a06a0_v6_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a06a0_v6_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410a06a0_v6_2) == 0x18, "Struct_1410a06a0_v6_2 layout");
}

namespace {
// Struct_1410a06a0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a06a0_result {
    unsigned char _pad_0[0x18];
    Struct_1410a06a0_result* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a06a0_result) == 0x20, "Struct_1410a06a0_result layout");
}

namespace {
// Struct_1410a06a0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a06a0_a3 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    int unk18;                          // 18
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_1410a06a0_a3) == 0x20, "Struct_1410a06a0_a3 layout");
}

namespace {
// Struct_1410a06a0_v3_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410a06a0_v3::unk00; class not known)
struct Struct_1410a06a0_v3_unk00 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410a06a0_v3_unk00) == 0x68, "Struct_1410a06a0_v3_unk00 layout");
}

namespace {
// Struct_1410a06a0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410a06a0_v3 {
    Struct_1410a06a0_v3_unk00* entries;   // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1410a06a0_v3) == 0x10, "Struct_1410a06a0_v3 layout");
}

namespace {
// Struct_1410a06a0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410a06a0_v6 {
    unsigned char _pad_0[0x10];
    int hitFraction;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    int shapeKeys;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x1C];
    int unk40;  // 40
    unsigned char _pad_44[0xC];
    long long rootBody;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a06a0_v6) == 0x58, "Struct_1410a06a0_v6 layout");
}

namespace {
// Struct_1410a06a0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410a06a0_v8 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    int unk18;                          // 18
    int unk1C;                          // 1C
    unsigned char shapeKeys[0x30];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* body;                        // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1410a06a0_v8) == 0x58, "Struct_1410a06a0_v8 layout");
}

extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" void hkpRayHitCollector_shapeKeysFromCdBody(void* p, int n, void* body);  // 140b3f100
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_1410a06a0(hkpAllRayHitCollector* self, hkpCdBody* body, Struct_1410a06a0_a3* hitInfo /* src: GUESS (medium) */) {
    Struct_1410a06a0_v3* hits = (Struct_1410a06a0_v3*)&self->hits;
    if (self->hits.size == (self->hits.capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, hits, 0x60);
    Struct_1410a06a0_v6* unk00 = (Struct_1410a06a0_v6*)((char*)((Struct_1410a06a0_unk00_el*)hits->entries)[hits->count].hit);
    if (unk00) {
        unk00->hitFraction = 0x3F800000;
        unk00->unk40 = 0;
        *(long long*)((Struct_1410a06a0_v6_2*)unk00)->unk14 = -1LL;
        unk00->shapeKeys = -1;
        unk00->rootBody = 0;
    }
    long long unk08 = hits->count;
    hits->count = (int)(unk08 + 1);
    Struct_1410a06a0_v8* hitRec = (Struct_1410a06a0_v8*)((char*)((Struct_1410a06a0_unk00_el*)hits->entries)[unk08].hit);
    *(__m128i*)hitRec = *(__m128i*)hitInfo;
    hitRec->unk10 = hitInfo->unk10;
    hitRec->unk14 = hitInfo->unk14;
    hitRec->unk18 = hitInfo->unk18;
    hitRec->unk1C = hitInfo->unk1C;
    hkpRayHitCollector_shapeKeysFromCdBody((char*)&hitRec->shapeKeys, 8, body);
    Struct_1410a06a0_result* result = (Struct_1410a06a0_result*)body->parent;
    if (result) {
        char* unk50;
        do {
            unk50 = (char*)result;
            result = result->parent;
        } while (result);
        hitRec->body = unk50;
    } else {
        hitRec->body = body;
    }
    return result;
}
