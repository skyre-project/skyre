// name: hkpBvTreeAgent::staticLinearCast  // src: HAVOK_SDK (declared in hkpBvTreeAgent.h; asks the tree along the cast path and runs the linear cast of each child's shape type)
// sub_140c7c550: Havok BV-tree query and narrowphase dispatch with hkMonitorStream timers
#include "types/hkpShape.h"
#include "types/hkpCdBody.h"
#include "types/hkpCdPointCollector.h"
#include "types/Struct_140c7c550.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7c550_childShape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7c550_childShape {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140c7c550_childShape) == 0x1C, "Struct_140c7c550_childShape layout");
}

namespace {
// Struct_140c7c550_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7c550_cur2 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7c550_cur2) == 0x18, "Struct_140c7c550_cur2 layout");
}

namespace {
// Struct_140c7c550_cur3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7c550_cur3 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7c550_cur3) == 0x18, "Struct_140c7c550_cur3 layout");
}

namespace {
// Struct_140c7c550_cur1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7c550_cur1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7c550_cur1) == 0x20, "Struct_140c7c550_cur1 layout");
}

namespace {
// Struct_140c7c550_mon1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7c550_mon1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c7c550_mon1) == 0x20, "Struct_140c7c550_mon1 layout");
}

namespace {
// Struct_140c7c550_mon2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7c550_mon2 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c7c550_mon2) == 0x20, "Struct_140c7c550_mon2 layout");
}

namespace {
// Struct_140c7c550_mon3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7c550_mon3 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c7c550_mon3) == 0x20, "Struct_140c7c550_mon3 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" void* DAT_1420bce08;

extern "C" void CalcLinearCastAabb(void* bodyA, Struct_140c7c550* bodyB, void* input, void* aabb);  // 140c7e390

namespace {
struct InplaceUIntArray128 {
    unsigned int* data;
    int size;
    int capacityAndFlags;
    unsigned int storage[128];
};

struct CdBodyPair {
    void* body;
    unsigned int key;
    char pad4c[4];
    void* motion;
    void* parent;
};
}  // namespace

extern "C" void sub_140c7c550(hkpCdBody* bodyA /* src: GUESS (medium) */, Struct_140c7c550* bodyB /* src: GUESS (medium) */, void** input /* src: GUESS (medium) */, hkpCdPointCollector* collector /* src: GUESS (medium) */, void* outCollector /* src: GUESS (medium) */) {
    Struct_140c7c550_mon1* mon1 = (Struct_140c7c550_mon1*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c7c550_cur1* cur1 = (Struct_140c7c550_cur1*)mon1->unk08;
    if ((char*)cur1 < (char*)mon1->unk18) {
        cur1->unk00 = "LtBvTree";
        cur1->unk10 = "StQueryTree";
        cur1->unk08 = __rdtsc();
        mon1->unk08 = &cur1->unk18;
    }

    char queryOut[32];
    CalcLinearCastAabb(bodyA, bodyB, input, queryOut);

    void* tree = bodyB->unk00;
    InplaceUIntArray128 hits;
    hits.data = hits.storage;
    hits.capacityAndFlags = 0x80000080;
    hits.size = 0;

    (*(void(__fastcall**)(void*, char*, InplaceUIntArray128*))(*(char**)tree + 0x58))(tree, queryOut, &hits);

    Struct_140c7c550_mon2* mon2 = (Struct_140c7c550_mon2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c7c550_cur2* cur2 = (Struct_140c7c550_cur2*)mon2->unk08;
    if ((char*)cur2 < (char*)mon2->unk18) {
        cur2->unk00 = "StNarrowPhase";
        cur2->unk08 = __rdtsc();
        mon2->unk08 = &cur2->unk10;
    }

    unsigned int* p = hits.data;
    int shapeType = bodyA->shape->type;
    CdBodyPair pair;
    pair.parent = bodyB;
    unsigned int* end = hits.data + hits.size;
    pair.motion = bodyB->unk10;

    void* container = (*(void*(__fastcall**)(void*))(*(char**)tree + 0x20))(tree);

    uintptr_t idx = 0;
    uintptr_t count = ((uintptr_t)((char*)end - (char*)p) + 3) >> 2;
    if (p > end) {
        count = 0;
    }

    if (count) {
        intptr_t typeIdx = shapeType;
        char shapeBuf[512];
        do {
            void* filter = (char*)input[3] + 0x18;
            const char* allow = (*(const char*(__fastcall**)(void*, int*, void**, void*, void**, void*, unsigned int))(*(char**)filter + 0x8))(
                filter, &shapeType, input, bodyA, (void**)bodyB, container, *p);
            if (*allow) {
                Struct_140c7c550_childShape* childShape = (Struct_140c7c550_childShape*)(*(void*(__fastcall**)(void*, unsigned int, char*))(*(char**)container + 0x28))(
                    container, *p, shapeBuf);
                char* dispTable = (char*)input[0];
                pair.key = *p;
                pair.body = childShape;
                uintptr_t slot = *(unsigned char*)((typeIdx << 5) + dispTable + childShape->unk18 + 0x2B0) + 0x45;
                (*(void(__fastcall**)(void*, CdBodyPair*, void**, void*, void*))(dispTable + slot * 0x28))(
                    bodyA, &pair, input, collector, outCollector);
            }
            ++p;
            ++idx;
        } while (idx != count);
    }

    Struct_140c7c550_mon3* mon3 = (Struct_140c7c550_mon3*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c7c550_cur3* cur3 = (Struct_140c7c550_cur3*)mon3->unk08;
    if ((char*)cur3 < (char*)mon3->unk18) {
        cur3->unk00 = "lt";
        cur3->unk08 = __rdtsc();
        mon3->unk08 = &cur3->unk10;
    }

    hits.size = 0;
    if (hits.capacityAndFlags >= 0) {
        (*(void(__fastcall**)(void*, unsigned int*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
            &hkContainerHeapAllocator_s_alloc, hits.data, (hits.capacityAndFlags & 0x3FFFFFFF) << 2);
    }
}
