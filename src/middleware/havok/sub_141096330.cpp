// name: hkpAllCdPointTempCollector::addCdPoint  // src: HAVOK_SDK (vtable slot 0x1 of hkpAllCdPointTempCollector, declared by hkpCdPointCollector: void addCdPoint(hkpCdPoint* point))
// locals: src: GUESS (confidence: medium) (named from their use)
// Appends a 64-byte record built from a2 to the array at a1+0x10 (grow on full); returns a2->+0x38.
#include "types/hkpAllCdPointTempCollector.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141096330_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141096330_i {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141096330_i) == 0x20, "Struct_141096330_i layout");
}

namespace {
// Struct_141096330_j: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141096330_j {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141096330_j) == 0x20, "Struct_141096330_j layout");
}

namespace {
// Struct_141096330_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141096330_result {
    unsigned char _pad_0[0x8];
    int shapeKey;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141096330_result) == 0xC, "Struct_141096330_result layout");
}

namespace {
// Struct_141096330_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141096330_v3 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141096330_v3) == 0xC, "Struct_141096330_v3 layout");
}

namespace {
// Struct_141096330_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141096330_v7 {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141096330_v7) == 0x20, "Struct_141096330_v7 layout");
}

namespace {
// Struct_141096330_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141096330_v9 {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141096330_v9) == 0x20, "Struct_141096330_v9 layout");
}

namespace {
// Struct_141096330_a2_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141096330_a2::unk30; class not known)
struct Struct_141096330_a2_unk30 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_141096330_a2_unk30) == 0xC, "Struct_141096330_a2_unk30 layout");
}

namespace {
// Struct_141096330_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141096330_a2 {
    unsigned char _pad_0[0x10];
    unsigned char separatingNormal[0x20];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    Struct_141096330_a2_unk30* bodyA;   // 30  src: GUESS (medium)
    void* bodyB;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141096330_a2) == 0x40, "Struct_141096330_a2 layout");
}

namespace {
// Struct_141096330_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141096330_v6 {
    unsigned char _pad_0[0x10];
    unsigned char separatingNormal[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* rootBodyA;                        // 20  src: GUESS (medium)
    int shapeKeyA;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    void* rootBodyB;                        // 30  src: GUESS (medium)
    int shapeKeyB;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141096330_v6) == 0x40, "Struct_141096330_v6 layout");
}

struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce00[];

extern "C" void* sub_141096330(hkpAllCdPointTempCollector* collector, Struct_141096330_a2* pointParam /* src: GUESS (medium) */) {
    Struct_141096330_a2* cdPoint = pointParam;
    unsigned unk1C = collector->unk1C;
    Struct_141096330_v3* unk10 = (Struct_141096330_v3*)&collector->unk10;
    int unk18 = collector->unk18;
    if (unk18 == (int)(unk1C & 0x3fffffff)) {
        hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, (ArrData*)unk10, 0x40);
        unk18 = unk10->count;
    }
    unk10->count = unk18 + 1;
    Struct_141096330_v6* entry = &((Struct_141096330_v6*)(*(char**)unk10))[(long long)unk18];
    _mm_storeu_si128((__m128i*)entry, _mm_loadu_si128((__m128i*)cdPoint));
    _mm_storeu_si128((__m128i*)&entry->separatingNormal, _mm_loadu_si128((__m128i*)&cdPoint->separatingNormal));
    Struct_141096330_v7* unk30 = (Struct_141096330_v7*)cdPoint->bodyA;
    Struct_141096330_i* i = (Struct_141096330_i*)unk30->parent;
    while (i) {
        unk30 = (Struct_141096330_v7*)i;
        i = (Struct_141096330_i*)i->parent;
    }
    entry->rootBodyA = unk30;
    entry->shapeKeyA = cdPoint->bodyA->unk08;
    Struct_141096330_v9* unk38 = (Struct_141096330_v9*)cdPoint->bodyB;
    Struct_141096330_j* j = (Struct_141096330_j*)unk38->parent;
    while (j) {
        unk38 = (Struct_141096330_v9*)j;
        j = (Struct_141096330_j*)j->parent;
    }
    entry->rootBodyB = unk38;
    Struct_141096330_result* result = (Struct_141096330_result*)cdPoint->bodyB;
    entry->shapeKeyB = result->shapeKey;
    return result;
}
