// name: hkpWorld::getClosestPoints  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.941; declared void hkpWorld::getClosestPoints(hkpCollidable const *,hkpCollisionInput const &,hkpCdPointCollector &)const)
// sub_140b5a190: hkpWorld::getClosestPoints (Trees / Broadphase query and narrowphase dispatch)
#include "types/hkMemoryAllocator.h"
#include "types/hkKdTree.h"
#include "types/hkpShape.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCollidable.h"
#include "types/hkpBroadPhase.h"
#include "types/hkpWorld.h"
#include "types/hkpTreeWorldManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkpProcessCollisionInput.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b5a190_pairPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5a190_pairPtr {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b5a190_pairPtr) == 0x10, "Struct_140b5a190_pairPtr layout");
}

namespace {
// Struct_140b5a190_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5a190_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140b5a190_cur) == 0x18, "Struct_140b5a190_cur layout");
}

namespace {
// Struct_140b5a190_cur2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5a190_cur2 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140b5a190_cur2) == 0xC, "Struct_140b5a190_cur2 layout");
}

namespace {
// Struct_140b5a190_collisionFilter: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5a190_collisionFilter {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b5a190_collisionFilter) == 0x18, "Struct_140b5a190_collisionFilter layout");
}

namespace {
// Struct_140b5a190_shapeB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5a190_shapeB {
    unsigned char _pad_0[0x18];
    int typeB;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140b5a190_shapeB) == 0x1C, "Struct_140b5a190_shapeB layout");
}

namespace {
// Struct_140b5a190_bh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5a190_bh {
    unsigned char _pad_0[0x5];
    signed char unk05;  // 05
};
static_assert(sizeof(Struct_140b5a190_bh) == 0x6, "Struct_140b5a190_bh layout");
}

namespace {
// Struct_140b5a190_cur3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5a190_cur3 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b5a190_cur3) == 0x18, "Struct_140b5a190_cur3 layout");
}

namespace {
// Struct_140b5a190_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5a190_a2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140b5a190_a2) == 0x18, "Struct_140b5a190_a2 layout");
}

namespace {
// Struct_140b5a190_tls3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5a190_tls3 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140b5a190_tls3) == 0x20, "Struct_140b5a190_tls3 layout");
}

extern "C" float DAT_141b5be14;
extern "C" unsigned int DAT_14325a8e0;
extern "C" void (*DAT_143265340)(void*, void*, void*);
extern "C" void (*DAT_143265348)(void*, void*, void*);
extern "C" void* DAT_1420bce00[];
extern "C" void* DAT_1420bce08[];

namespace {

struct HkArray {
    void* data;
    int size;
    int capacityAndFlags;
};

struct HkInplaceArray128 {
    void* data;
    int size;
    int capacityAndFlags;
    char storage[2048];
};

}  // namespace

extern "C" void sub_140b5a190(hkpWorld* worldRef /* src: GUESS (medium) */, hkpCollidable* collidable /* src: GUESS (low) */, hkpCollisionInput* castInput /* src: GUESS (low) */, hkpCdPointCollector* collector /* src: GUESS (low) */) {
    void* world = worldRef;
    char aabb[32];

    float tol = castInput->tolerance - (worldRef->collisionInput->tolerance * kFloat_0p5_copy3);
    hkpShape* shape = collidable->shape;
    shape->getAabbImpl(collidable->motion, tol, aabb);

    hkpTreeWorldManager* treeMgr = worldRef->kdTreeManager;
    if (treeMgr && (*(unsigned char(__fastcall**)(void*))(*(char**)treeMgr + 0x20))(treeMgr)) {
        uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b5a190_cur* cur = (Struct_140b5a190_cur*)tls[1];
        if ((uint64_t)cur < tls[3]) {
            *(const char**)cur = "LthkpWorld::getClosestPoints(Trees)";
            cur->unk10 = "StAabbTreeBp";
            cur->unk08 = (uint32_t)__rdtsc();
            tls[1] = (uint64_t)cur + 0x18;
        }

        hkpTreeWorldManager* tm = worldRef->kdTreeManager;
        void* aabbTree = tm->inactiveTree;
        hkKdTree* kdTree = tm->kdTree;

        if (aabbTree) {
            HkInplaceArray128 hits;
            hits.data = hits.storage;
            hits.size = 0;
            hits.capacityAndFlags = 0x80000080;

            DAT_143265340(aabbTree, aabb, &hits);

            uint64_t* tls2 = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b5a190_cur2* cur2 = (Struct_140b5a190_cur2*)tls2[1];
            if ((uint64_t)cur2 < tls2[3]) {
                *(const char**)cur2 = "StAabbTreeNp";
                cur2->unk08 = (uint32_t)__rdtsc();
                tls2[1] = (uint64_t)cur2 + 0x10;
            }

            int i = 0;
            if (hits.size > 0) {
                int64_t offset = 0;
                int64_t typeA = *(int*)&collidable->shape->type;
                do {
                    void* colB = *(void**)((char*)hits.data + offset);
                    if (collidable != colB) {
                        void* filter = ((Struct_140b5a190_collisionFilter*)worldRef->collisionFilter)->unk10;
                        unsigned char* allow = (*(unsigned char*(__fastcall**)(void*, void**, void*, void*))(*(char**)filter + 0x8))(
                            filter, &world, collidable, colB);
                        if (*allow) {
                            Struct_140b5a190_shapeB* shapeB = (Struct_140b5a190_shapeB*)*(void**)colB;
                            if (shapeB) {
                                int64_t typeB = shapeB->typeB;
                                char* disp = (char*)castInput->dispatcher;
                                unsigned char idx = *(unsigned char*)((typeA << 5) + disp + typeB + 0x2B0);
                                (*(void(__fastcall**)(void*, void*, void*, void*))(disp + (uint64_t)idx * 0x28 + 0xAC0))(
                                    collidable, colB, castInput, collector);
                            }
                        }
                    }
                    ++i;
                    offset += 8;
                } while (i < hits.size);
            }

            hits.size = 0;
            if (hits.capacityAndFlags >= 0) {
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(hits.data, (hits.capacityAndFlags & 0x3FFFFFFF) << 3);
            }
        }

        if (kdTree) {
            uint64_t* tls2 = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b5a190_cur2* cur2 = (Struct_140b5a190_cur2*)tls2[1];
            if ((uint64_t)cur2 < tls2[3]) {
                *(const char**)cur2 = "StKdTreeBp";
                cur2->unk08 = (uint32_t)__rdtsc();
                tls2[1] = (uint64_t)cur2 + 0x10;
            }

            HkArray kdHits;
            kdHits.data = nullptr;
            kdHits.size = 0;
            kdHits.capacityAndFlags = 0x80000000;

            DAT_143265348(kdTree, aabb, &kdHits);

            Struct_140b5a190_tls3* tls3 = (Struct_140b5a190_tls3*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b5a190_cur3* cur3 = (Struct_140b5a190_cur3*)tls3->unk08;
            if ((uint64_t)cur3 < tls3->unk18) {
                cur3->unk00 = "StKdTreeNp";
                cur3->unk08 = __rdtsc();
                tls3->unk08 = (uint64_t)&cur3->unk10;
            }

            int i = 0;
            if (kdHits.size > 0) {
                int64_t offset = 0;
                int64_t typeA = *(int*)&collidable->shape->type;
                do {
                    void* colB = *(void**)((char*)kdHits.data + offset);
                    if (collidable != colB) {
                        void* filter = ((Struct_140b5a190_collisionFilter*)worldRef->collisionFilter)->unk10;
                        unsigned char* allow = (*(unsigned char*(__fastcall**)(void*, void**, void*, void*))(*(char**)filter + 0x8))(
                            filter, &world, collidable, colB);
                        if (*allow) {
                            Struct_140b5a190_shapeB* shapeB = (Struct_140b5a190_shapeB*)*(void**)colB;
                            if (shapeB) {
                                int64_t typeB = shapeB->typeB;
                                char* disp = (char*)castInput->dispatcher;
                                unsigned char idx = *(unsigned char*)((typeA << 5) + disp + typeB + 0x2B0);
                                (*(void(__fastcall**)(void*, void*, void*, void*))(disp + (uint64_t)idx * 0x28 + 0xAC0))(
                                    collidable, colB, castInput, collector);
                            }
                        }
                    }
                    ++i;
                    offset += 8;
                } while (i < kdHits.size);
            }

            kdHits.size = 0;
            if (kdHits.capacityAndFlags >= 0) {
                ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(kdHits.data, (kdHits.capacityAndFlags & 0x3FFFFFFF) << 3);
            }
        }

        uint64_t* tlsEnd = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b5a190_cur2* curEnd = (Struct_140b5a190_cur2*)tlsEnd[1];
        if ((uint64_t)curEnd < tlsEnd[3]) {
            *(const char**)curEnd = "lt";
            curEnd->unk08 = (uint32_t)__rdtsc();
            tlsEnd[1] = (uint64_t)curEnd + 0x10;
        }
    } else {
        uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b5a190_cur* cur = (Struct_140b5a190_cur*)tls[1];
        if ((uint64_t)cur < tls[3]) {
            *(const char**)cur = "LthkpWorld::getClosestPoints(Broadphase)";
            cur->unk10 = "St3AxisBp";
            cur->unk08 = (uint32_t)__rdtsc();
            tls[1] = (uint64_t)cur + 0x18;
        }

        hkpBroadPhase* bp = worldRef->broadPhase;
        HkInplaceArray128 pairs;
        pairs.data = pairs.storage;
        pairs.capacityAndFlags = 0x80000080;
        pairs.size = 0;

        bp->querySingleAabb(aabb, &pairs);

        Struct_140b5a190_pairPtr* pairPtr = (Struct_140b5a190_pairPtr*)pairs.data;
        int64_t typeA = *(int*)&collidable->shape->type;

        uint64_t* tls2 = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b5a190_cur2* cur2 = (Struct_140b5a190_cur2*)tls2[1];
        if ((uint64_t)cur2 < tls2[3]) {
            *(const char**)cur2 = "St3AxisNp";
            cur2->unk08 = (uint32_t)__rdtsc();
            tls2[1] = (uint64_t)cur2 + 0x10;
        }

        int count = pairs.size - 1;
        if (count >= 0) {
            hkpWorld* w = (hkpWorld*)world;
            char* p = (char*)&pairPtr->unk08;
            do {
                Struct_140b5a190_bh* bh = (Struct_140b5a190_bh*)*(char**)p;
                void* colB = (char*)bh + bh->unk05;
                if (collidable != colB) {
                    void* filter = ((Struct_140b5a190_collisionFilter*)w->collisionFilter)->unk10;
                    unsigned char* allow = (*(unsigned char*(__fastcall**)(void*, void**, void*, void*))(*(char**)filter + 0x8))(
                        filter, &world, collidable, colB);
                    if (*allow) {
                        Struct_140b5a190_shapeB* shapeB = (Struct_140b5a190_shapeB*)*(void**)colB;
                        if (shapeB) {
                            int64_t typeB = shapeB->typeB;
                            char* disp = (char*)castInput->dispatcher;
                            unsigned char idx = *(unsigned char*)((typeA << 5) + disp + typeB + 0x2B0);
                            (*(void(__fastcall**)(void*, void*, void*, void*))(disp + (uint64_t)idx * 0x28 + 0xAC0))(
                                collidable, colB, castInput, collector);
                        }
                    }
                }
                p += 0x10;
                --count;
            } while (count >= 0);
        }

        uint64_t* tlsEnd = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b5a190_cur2* curEnd = (Struct_140b5a190_cur2*)tlsEnd[1];
        if ((uint64_t)curEnd < tlsEnd[3]) {
            *(const char**)curEnd = "lt";
            curEnd->unk08 = (uint32_t)__rdtsc();
            tlsEnd[1] = (uint64_t)curEnd + 0x10;
        }

        pairs.size = 0;
        if (pairs.capacityAndFlags >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(pairs.data, (pairs.capacityAndFlags & 0x3FFFFFFF) << 4);
        }
    }
}
