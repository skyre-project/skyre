// name: hkLs_toiCheckFinalValidityOfCriticalConstraints  // src: HAVOK_SDK (between matched neighbours of the same object 0.793, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkLs_toiCheckFinalValidityOfCriticalConstraints(hkpConstraintSolverResources &,hkArray<hkpConstraintSchemaInfo,hkContainerHeapAllocator> const &,hkpProcessCollisionInput &,hkArray<hkpToiResourceMgr::ConstraintViolationInfo,hkContainerHeapAllocator> *))
// sub_1410d9310: filter type-5 entries via sub_141106e90/sub_1410d8a10 and append 24-byte records
#include "types/hkpConstraintData.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/Struct_140b89660.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1410d9310_unk40_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d9310_unk40_h {
    unsigned char _pad_0[0x30];
    unsigned char contactPoints[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140b89660_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b89660_unk00 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
}

namespace {
// Struct_1410d9310_unk40_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d9310_unk40_el {
    unsigned char contactPoint[0x20];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1410d9310_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d9310_unk00 {
    unsigned char _pad_0[0x18];
    void* constraintData;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d9310_unk00) == 0x20, "Struct_1410d9310_unk00 layout");
}

namespace {
// Struct_1410d9310_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d9310_a3 {
    unsigned char _pad_0[0x8];
    int pairCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d9310_a3) == 0xC, "Struct_1410d9310_a3 layout");
}

namespace {
// Struct_1410d9310_hdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d9310_hdr {
    unsigned char _pad_0[0x6];
    unsigned short contactCapacity;  // 06  src: GUESS (medium)
    unsigned char _pad_8[0x2];
    unsigned char propertyStride;  // 0A  src: GUESS (medium)
    unsigned char _pad_B[0x1];
};
static_assert(sizeof(Struct_1410d9310_hdr) == 0xC, "Struct_1410d9310_hdr layout");
}

namespace {
// Struct_1410d9310_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d9310_obj {
    unsigned char _pad_0[0x38];
    unsigned char priority;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1410d9310_obj) == 0x39, "Struct_1410d9310_obj layout");
}

namespace {
// Struct_1410d9310_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d9310_elem {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1410d9310_elem) == 0x10, "Struct_1410d9310_elem layout");
}

namespace {
// Struct_1410d9310_subObj2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d9310_subObj2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    Struct_1410d9310_hdr* hdr;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1410d9310_subObj2) == 0x48, "Struct_1410d9310_subObj2 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    unsigned int capAndFlags;
};

extern "C" void* DAT_1420bce08[];
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" int hkSolveGetToiViolatingConstraintVelocity(uint64_t a1, uint64_t constraint, uint64_t bodies, int maxVelocities, void* velocities);  // 141106e90
extern "C" int sub_1410d8a10(float scale, void* bodyInfo, void* velocities, int count, void* tableRef);

}  // namespace
extern "C" char* sub_1410d9310(char* outFlag /* src: GUESS (medium) */, Struct_140b89660* worldCtx /* src: GUESS (medium) */, Struct_1410d9310_a3* pairs /* src: GUESS (medium) */, hkpProcessCollisionInput* collisionInput /* src: GUESS (medium) */, ArrData* hits /* src: GUESS (medium) */) {
    char res = 1;
    int i = 0;
    char buf[1024];

    if (pairs->pairCount > 0) {
        int64_t offset = 0;
        do {
            Struct_140b89660* elem = (Struct_140b89660*)(*(char**)pairs + offset);
            Struct_1410d9310_obj* obj = (Struct_1410d9310_obj*)elem->unk00;
            if (obj->priority == 5) {
                int count = hkSolveGetToiViolatingConstraintVelocity((uint64_t)worldCtx->unk08, (unsigned long long)elem->unk08, (uint64_t)worldCtx->velocityAccumulators, 0x100, buf);
                float f = ((Struct_140b89660_unk00*)worldCtx->unk00)->unk08;
                int idx = sub_1410d8a10(f, elem, buf, count, collisionInput);
                if (idx >= 0) {
                    if (!hits) {
                        *outFlag = 0;
                        return outFlag;
                    }
                    res = 0;
                    if (hits->size == (int)(hits->capAndFlags & 0x3FFFFFFFu)) {
                        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, hits, 0x18);
                    }
                    int64_t curIdx = hits->size;
                    uint64_t* data = (uint64_t*)hits->data;
                    hits->size = (int)curIdx + 1;
                    int64_t slot = curIdx * 3;
                    data[slot] = (uint64_t)elem->unk00;

                    hkpConstraintData* subObj = (hkpConstraintData*)((Struct_1410d9310_unk00*)elem->unk00)->constraintData;
                    unsigned int type = subObj->getType();
                    if (type == 0xB) {
                        Struct_1410d9310_subObj2* subObj2 = (Struct_1410d9310_subObj2*)*(char**)&((Struct_1410d9310_unk00*)elem->unk00)->constraintData;
                        int64_t idx64 = idx;
                        data[slot + 1] = (uint64_t)((char*)&((Struct_1410d9310_unk40_el*)((Struct_1410d9310_unk40_h*)subObj2->hdr)->contactPoints)[idx64]);
                        Struct_1410d9310_hdr* hdr = subObj2->hdr;
                        int prod = (int)(int16_t)idx64 * (int)hdr->propertyStride;
                        uint64_t off2 = (uint64_t)hdr->contactCapacity << 5;
                        data[slot + 2] = (uint64_t)((char*)hdr + (int64_t)prod + 0x30 + off2);
                    } else {
                        data[slot + 1] = 0;
                        data[slot + 2] = 0;
                    }
                }
            }
            ++i;
            offset += 0x18;
        } while (i < pairs->pairCount);
    }
    *outFlag = res;
    return outFlag;
}
