// BGSWaterCollisionManager__bhkPlaceableWater: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSWaterCollisionManager__bhkPlaceableWater.h
#include "types/hkMemoryRouter.h"
#include "types/Struct_140525e50.h"
#include "skd_ints.h"
#include "types/bhkRigidBody.h"
#include "types/hkMemoryAllocator.h"
#include "types/BGSWaterCollisionManager__bhkPlaceableWater.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BGSWaterCollisionManager__BGSWaterUpdateI.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402f9440_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f9440_this {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402f9440_this) == 0x28, "Struct_1402f9440_this layout");
}

namespace {
// Struct_140525f40_outer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140525f40_outer {
    unsigned char _pad_0[0x60];
    void* rigidBody;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140525f40_outer) == 0x68, "Struct_140525f40_outer layout");
}

namespace {
// Struct_140525f40_outBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140525f40_outBuf {
    unsigned char _pad_0[0x38];
    float waterHeight;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140525f40_outBuf) == 0x3C, "Struct_140525f40_outBuf layout");
}

namespace {
// Struct_140526190_outer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140526190_outer {
    unsigned char _pad_0[0x68];
    unsigned unk68;  // 68
};
static_assert(sizeof(Struct_140526190_outer) == 0x6C, "Struct_140526190_outer layout");
}

namespace {
// Struct_140526190_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140526190_self {
    unsigned char _pad_0[0x40];
    void* rigidBody;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140526190_self) == 0x48, "Struct_140526190_self layout");
}

// Opaque_140525e50_origin: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140525e50_origin;

// Opaque_140525e50_dummyOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140525e50_dummyOut;

namespace {
// Struct_1402f9440_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f9440_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1402f9440_tls) == 0x60, "Struct_1402f9440_tls layout");
}

namespace {
// Struct_140525fa0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140525fa0_item {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilter;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140525fa0_item) == 0x30, "Struct_140525fa0_item layout");
}

namespace {
// Struct_140525fa0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140525fa0_sub {
    int subFlags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int subCount;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140525fa0_sub) == 0x20, "Struct_140525fa0_sub layout");
}

namespace {
// Struct_140525e50_hit: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140525e50_hit {
    unsigned char _pad_0[0x18];
    unsigned int shapeType;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* collision;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140525e50_hit) == 0x28, "Struct_140525e50_hit layout");
}

namespace {
// Struct_140525e50_hitList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140525e50_hitList {
    void* hit;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* collidable;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140525e50_hitList) == 0x18, "Struct_140525e50_hitList layout");
}
extern "C" void* vtbl_141820b98[];
extern "C" uint32_t DAT_14325a844;
extern "C" void BGSWaterCollisionManager_BGSWaterUpdateI_dtor(char* self);  // 140524ee0
extern "C" void crt_global_delete(__int64 aw1);  // 141177a80
namespace {
struct BaseGuard {
    void* p;  // src: GUESS (low)
    __forceinline ~BaseGuard() {
        // restore the base vtable before the base destructor body runs
        *(void**)p = vtbl_141820b98;
    }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_141b5be28;
namespace {
struct TagScope {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};

// retail packs this 4-byte (field_14 at +0x14): natural alignment put it at +0x18 and shifted the fields after it
#pragma pack(push, 4)
struct QueryParams {
    char pad00[0x10];
    float fraction;
    uint64_t field_14;
    uint32_t pad1C;
    uint32_t field_20;
    char pad24[0x1C];
    int field_40;
    char pad44[0x14];
};
#pragma pack(pop)
static_assert(sizeof(QueryParams) == 0x58, "QueryParams layout");
static_assert(offsetof(QueryParams, field_14) == 0x14, "QueryParams layout");
static_assert(offsetof(QueryParams, pad24) == 0x24, "QueryParams layout");
static_assert(offsetof(QueryParams, pad44) == 0x44, "QueryParams layout");
}
extern "C" void sub_140525f40_dummy_unused();
struct IAllocatorFunctor {
    void* vptr;
};
struct ScrapArray {
    void* pad0;
    void* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1C;
};
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" unsigned char BGSWaterCollisionManager_BGSWaterUpdateI_Add(BGSWaterCollisionManager__BGSWaterUpdateI* collisionMgr /* src: GUESS (low) */, char* ref /* src: GUESS (low) */);  // 1405257f0
extern "C" unsigned char BGSWaterCollisionManager_BGSWaterUpdateI_Remove(BGSWaterCollisionManager__BGSWaterUpdateI* self /* src: GUESS (low) */, char* ref /* src: GUESS (low) */);  // 140525b10
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
namespace {
struct FunctorGuard {
    void* vptr;
    void* alloc;
    __forceinline FunctorGuard(void* allocTarget /* src: GUESS (medium) */) : vptr(vtbl_1417efb40), alloc(allocTarget) {}
    __forceinline ~FunctorGuard() {
        vptr = vtbl_1417e1408;
    }
};

struct ScrapArrayGuard {
    ScrapArray arr;
    __forceinline ScrapArrayGuard() {
        arr.pad0 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    __forceinline ~ScrapArrayGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};
}
extern "C" void BGSWaterCollisionManager_BGSWaterUpdateI_CheckCollidablePenetrations(void* self, void* pairList /* src: GUESS (medium) */);  // 1405254b0
extern "C" void BGSWaterCollisionManager_ProcessWaterCollisions(void* self, float timeStep /* src: GUESS (medium) */);  // 140525280
struct BGSWaterCollisionManager__bhkPlaceableWater;
struct Opaque_1402f8c0c_a1;
extern "C" BGSWaterCollisionManager__bhkPlaceableWater* BGSWaterCollisionManager_bhkPlaceableWater_delete_f9440(void* self, unsigned int flags);

// sub_1402f9440  name: BGSWaterCollisionManager::bhkPlaceableWater::`scalar deleting destructor'  // src: LE_MAP (??_GbhkPlaceableWater@BGSWaterCollisionManager@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSWaterCollisionManager::bhkPlaceableWater)
// sub_1402f9440: Havok-derived scalar deleting destructor
BGSWaterCollisionManager__bhkPlaceableWater* BGSWaterCollisionManager__bhkPlaceableWater::Destruct_1402f9440(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402f9440);
    {
        BaseGuard g{((char*)this)};  // src: GUESS (low)
        BGSWaterCollisionManager_BGSWaterUpdateI_dtor((char*)((Struct_1402f9440_this*)this)->unk20);
    }
    if ((flags & 1) != 0) {
        if ((flags & 4) != 0) {
            reinterpret_cast<void (*)(void*, uint32_t)>(&crt_global_delete)(this, 0x70);
            return this;
        }
        uint16_t storedSize = this->unk08;  // src: GUESS (medium)
        // 0xFFFF marks an unset size; fall back to the default 0x70
        uint32_t freeSize = (storedSize == 0xFFFF) ? 0x70 : storedSize;  // src: GUESS (medium)
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        hkMemoryAllocator* router = tls->heap;  // src: GUESS (low)
        router->blockFree(this, freeSize);
    }
    return this;
}

// sub_140525e50  name: BGSWaterCollisionManager::bhkPlaceableWater::castRayWithCollector  // src: LE_MAP (?castRayWithCollector@bhkPlaceableWater@BGSWaterCollisionManager@@UBEXABUhkpShapeRayCastInput@@ABVhkpCdBody@@AAVhkpRayHitCollector@@@Z, matched by vtable slot 0xd of BGSWaterCollisionManager::bhkPlaceableWater)
// Query collision object and invoke visitor if hit fraction < 1.0f
void BGSWaterCollisionManager__bhkPlaceableWater::CastRayAndVisitHit(Opaque_140525e50_origin* origin /* src: GUESS (low) */, Struct_140525e50* ctx /* src: GUESS (low) */, void* visitor /* src: GUESS (medium) */) {
    SKD_FN(140525e50);
    TagScope scope(0x35);

    Struct_140525e50_hitList* hitList = (Struct_140525e50_hitList*)ctx->unk18;  // src: GUESS (low)
    if (hitList) {
        Struct_140525e50_hit* hit = (Struct_140525e50_hit*)hitList->hit;  // src: GUESS (low)
        if (hitList->collidable && hit && hit->shapeType == 0x1C) {
            void* collision = hit->collision;  // src: GUESS (low)
            if (collision) {
                QueryParams params;
                params.fraction = 1.0f;
                params.field_14 = ~0ULL;
                params.field_40 = 0;
                params.field_20 = 0xFFFFFFFF;

                Opaque_140525e50_dummyOut* dummyOut;
                (*(void (**)(void*, void**, void*, QueryParams*))(*(char**)collision + 0x40))(
                    collision, (void**)&dummyOut, origin, &params);

                // hit fraction below 1.0 means something was hit; notify the visitor
                if (params.fraction < kFloat_1_copy10) {
                    (*(void (**)(void*, char*, QueryParams*))(*(char**)visitor + 0x0))(
                        visitor, (char*)ctx, &params);
                }
            }
        }
    }
}

// sub_140525f40  name: BGSWaterCollisionManager::bhkPlaceableWater::GetWaterHeight  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1 of BGSWaterCollisionManager::BGSWaterUpdateI; the first slot after the destructor in LE and FO4 too)
// sub_140525f40: call obj(+0x40)->vfunc[0x1d0](&buf), return float buf[0x38]
float BGSWaterCollisionManager__bhkPlaceableWater::GetWaterCollisionFloat() {
    SKD_FN(140525f40);
    // `this` is the BGSWaterCollisionManager__BGSWaterUpdateI sub-object at +0x20 (retail: BGSWaterCollisionManager__bhkPlaceableWater's vtable for BGSWaterCollisionManager__BGSWaterUpdateI, slot 0x1); the object is `outer`
    BGSWaterCollisionManager__bhkPlaceableWater* outer = reinterpret_cast<BGSWaterCollisionManager__bhkPlaceableWater*>(reinterpret_cast<char*>(this) - 0x20);
    BGSWaterCollisionManager__bhkPlaceableWater* self = this;
    alignas(16) char outBuf[0x48];  // src: GUESS (low) retail rsp+0x20..0x67, only +0x38 is read
    bhkRigidBody* child = (bhkRigidBody*)((Struct_140525f40_outer*)outer)->rigidBody;  // src: GUESS (medium) pointer at (char*)&((Struct_140525f40_outer*)outer)->rigidBody used as the vfunc receiver
    child->GetTransform(outBuf);
    return ((Struct_140525f40_outBuf*)outBuf)->waterHeight;
}

// sub_140525fa0  name: BGSWaterCollisionManager::bhkPlaceableWater::RefreshOverlaps  // src: COMMUNITY (CrashLogger; the code agrees: gathers overlapping water-layer collidables, then removes and re-adds)
// Collect elements into a scrap array and process the first entry
void BGSWaterCollisionManager__bhkPlaceableWater::ProcessCollisionEntries() {
    SKD_FN(140525fa0);
    BGSWaterCollisionManager__BGSWaterUpdateI* self /* src: GUESS (medium) */ = (BGSWaterCollisionManager__BGSWaterUpdateI*)this;
    unsigned count = self->collisionEntries.size;  // src: GUESS (medium)
    ScrapArrayGuard scrap;  // src: GUESS (medium) (collects matching entries)

    {
        FunctorGuard fg(&scrap.arr);  // src: GUESS (medium) (allocator for scrap array)
        BSTArrayBase_InitialReserve(&scrap.arr.size, (void***)&fg, count, 8);
    }

    volatile bool flag = true;  // src: GUESS (low) (keeps the first branch live)
    if (count) {
        size_t offset = 0;  // src: GUESS (medium) (byte offset into sub-array table)
        u64 rem = count;  // src: GUESS (medium) (remaining iterations)
        do {
            Struct_140525fa0_sub* sub = (Struct_140525fa0_sub*)*(char**)((char*)self->collisionEntries.data + offset);  // src: GUESS (low)
            uint32_t subCount = sub->subCount;  // src: GUESS (medium)
            if (subCount) {
                int subFlags = sub->subFlags;  // src: GUESS (low)
                char* base = (char*)&sub->entries;  // src: GUESS (low)
                char* cur = base;  // src: GUESS (medium) (iterator)
                if (subFlags >= 0) {
                    cur = *(char**)base;
                    base = cur;
                }
                char* end = base + ((uint64_t)subCount << 4);  // src: GUESS (medium)
                while (cur != end) {
                    if (flag) {
                        Struct_140525fa0_item* item = (Struct_140525fa0_item*)*(char**)cur;  // src: GUESS (low)
                        if ((item->collisionFilter & 0x7F) == 0x24) {
                            unsigned idx;  // src: GUESS (medium) (slot index in scrap array)
                            {
                                FunctorGuard fg(&scrap.arr);  // src: GUESS (medium)
                                idx = BSTArrayBase_AddUninitialized(&scrap.arr.size, (IAllocatorFunctor*)&fg, scrap.arr.cap, 8);
                            }
                            if (idx != 0xFFFFFFFF) {
                                ((char**)scrap.arr.data)[idx] = *(char**)cur;
                            }
                            break;
                        }
                    } else {
                        unsigned idx;  // src: GUESS (medium) (slot index in scrap array)
                        {
                            FunctorGuard fg(&scrap.arr);  // src: GUESS (medium)
                            idx = BSTArrayBase_AddUninitialized(&scrap.arr.size, (IAllocatorFunctor*)&fg, scrap.arr.cap, 8);
                        }
                        if (idx != 0xFFFFFFFF) {
                            ((char**)scrap.arr.data)[idx] = *(char**)cur;
                        }
                    }
                    cur += 0x10;
                }
            }
            offset += 8;
            --rem;
        } while (rem);
    }

    if (scrap.arr.size) {
        BGSWaterCollisionManager_BGSWaterUpdateI_Remove(self, *(char**)scrap.arr.data);
        BGSWaterCollisionManager_BGSWaterUpdateI_Add(self, *(char**)scrap.arr.data);
    }
}

// sub_140526190  name: BGSWaterCollisionManager::bhkPlaceableWater::Update  // src: LE_MAP (?Update@bhkPlaceableWater@BGSWaterCollisionManager@@UAEXM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 5.5 above the next one)
// sub_140526190: if (this->+0x48 || this->+0x20) sub_1405254b0(this, this->+0x40); then sub_140525280(this, v)
void BGSWaterCollisionManager__bhkPlaceableWater::Update(float timeStep /* src: GUESS (medium) */) {
    SKD_FN(140526190);
    // `this` is the BGSWaterCollisionManager__BGSWaterUpdateI sub-object at +0x20 (retail: BGSWaterCollisionManager__bhkPlaceableWater's vtable for BGSWaterCollisionManager__BGSWaterUpdateI, slot 0x4); the object is `outer`
    BGSWaterCollisionManager__bhkPlaceableWater* outer = reinterpret_cast<BGSWaterCollisionManager__bhkPlaceableWater*>(reinterpret_cast<char*>(this) - 0x20);
    BGSWaterCollisionManager__BGSWaterUpdateI* self = (BGSWaterCollisionManager__BGSWaterUpdateI*)this;
    // Pair update runs only when either guard field at +0x48 or +0x20 is nonzero.
    if ((((Struct_140526190_outer*)outer)->unk68) > 0 || (int)self->collisionEntries.size != 0)
        BGSWaterCollisionManager_BGSWaterUpdateI_CheckCollidablePenetrations(self, ((Struct_140526190_self*)self)->rigidBody);
    BGSWaterCollisionManager_ProcessWaterCollisions(self, timeStep);
}

// sub_1402f8c0c  name: BGSWaterCollisionManager::bhkPlaceableWater::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x0 of BGSWaterCollisionManager::BGSWaterUpdateI; 1 of 1 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1402f8c0c: adjustor thunk (-0x20) to sub_1402f9440
BGSWaterCollisionManager__bhkPlaceableWater* BGSWaterCollisionManager__bhkPlaceableWater::sub_1402f8c0c(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402f8c0c);
    Opaque_1402f8c0c_a1* subobject = (Opaque_1402f8c0c_a1*)this;
    return BGSWaterCollisionManager_bhkPlaceableWater_delete_f9440((char*)subobject - 0x20, deleteFlags);
}
