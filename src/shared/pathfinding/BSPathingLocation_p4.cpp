// BSPathingLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingLocation.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BSPathingLocation.cpp.
#include "types/BSPathingLocation.h"
#include "types/Struct_1411b6f20.h"
#include "mem_tag_scope_field64.h"
#include "polymorphic_object.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/Struct_141207fd0.h"
#include "types/BSPathingCellManager.h"
#include "global_names.h"  // global names
#include "types/PathingLocationRecord.h"
#include "placeholder_slots.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
// Opaque_1411b6f20_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b6f20_ctx;
extern "C" bool BSNavmeshInfo_GetNavMesh(void*, void*);
namespace {
// Struct_Holder_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Holder_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
namespace {
// Struct_1411b6fc0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b6fc0_out {
    long long unk00;                    // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411b6fc0_out) == 0x20, "Struct_1411b6fc0_out layout");
}
namespace {
// Struct_1411b6fc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b6fc0_self {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* navMesh;  // 10  source  // src: FO4_PDB (confidence: high) (BSPathingLocation::pNavMesh)
    unsigned char _pad_18[0x10];
    unsigned short triangle;  // 28  index (0xffff = none)  // src: FO4_PDB (confidence: medium) (BSPathingLocation::usTriangle)
};
static_assert(sizeof(Struct_1411b6fc0_self) == 0x30, "Struct_1411b6fc0_self layout");
}
// 1411eaa10
namespace {
struct Holder {
    char* p;
    Holder() : p(0) {}
    ~Holder() {
        if (p) {
            if (_InterlockedExchangeAdd((long*)&((Struct_Holder_p*)p)->unk08[0], -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
namespace {
// Struct_1411b81a0_fromPos: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b81a0_fromPos {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411b81a0_fromPos) == 0x28, "Struct_1411b81a0_fromPos layout");
}
// Opaque_1411b81a0_fromPos: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b81a0_fromPos;
extern "C" void* DAT_1431eccb8;
typedef long long (*sub_1411b81a0_fn)(void*, void*, void*, void*, void*, unsigned int);
namespace {
// Struct_1411b84b0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411b84b0_a0 {
    unsigned char _pad_0[0x22];
    unsigned short unk22;  // 22
};
}
namespace {
// Struct_1411b84b0_Resolve_e: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411b84b0_Resolve_e {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x2];
    unsigned short unk22;  // 22
};
static_assert(sizeof(Struct_1411b84b0_Resolve_e) == 0x28, "Struct_1411b84b0_Resolve_e layout");
}
namespace {
// Struct_1411b84b0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b84b0_entry {
    unsigned char _pad_0[0x22];
    unsigned short unk22;  // 22
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1411b84b0_entry) == 0x28, "Struct_1411b84b0_entry layout");
}
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1431ecc58[];
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char BSTArrayBase_InitialReserve(void* unused, void* functor, unsigned int n, unsigned int a);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned int cap, unsigned int arg);
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
// 140ce0ca0
namespace {
// BSScrapArray {allocator +0, data +8, capacity +0x10, size +0x18}
struct ScrapArray {
    void* alloc;
    uint64_t* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
};
struct Functor {
    void* vt;
    void* arr;
};

struct ScrapVec {
    ScrapArray base;
    __forceinline ScrapVec() {
        __m128i z = _mm_setzero_si128();
        _mm_storeu_si128((__m128i*)&base, z);
        base.cap = 0;
        BSTArrayBase_ctor(&base.size);
    }
    __forceinline ~ScrapVec() {
        if (base.data) {
            BSScrapArrayAllocator_Deallocate(&base);
            base.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base.size);
    }
};

struct Owner {  // this+0x18
    uint64_t* data;
    uint64_t pad8;
    uint32_t count;
};

__forceinline bool Contains(const Owner* o /* src: GUESS (medium) owner array */, uint64_t v /* src: GUESS (medium) candidate form id */) {
    uint32_t n = o->count;  // src: GUESS (medium) element count
    if (!n) return false;
    uint32_t i = 0;  // src: GUESS (high) loop index
    do {
        if (o->data[i] == v) return true;
        ++i;
    } while (i < n);
    return false;
}

__forceinline bool ScrapContains(const ScrapVec& v /* src: GUESS (medium) scrap set */, uint64_t x /* src: GUESS (medium) value to find */) {
    uint32_t n = v.base.size;  // src: GUESS (medium) element count
    if (!n) return false;
    uint32_t i = 0;  // src: GUESS (high) loop index
    do {
        if (v.base.data[i] == x) return true;
        ++i;
    } while (i < n);
    return false;
}

__forceinline void Push(ScrapVec& v /* src: GUESS (medium) scrap set */, uint64_t x /* src: GUESS (medium) value to append */) {
    Functor f = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, &v.base};  // src: GUESS (medium) growth functor
    unsigned idx = BSTArrayBase_AddUninitialized(&v.base.size, &f, v.base.cap, 8);  // src: GUESS (medium) new slot index
    if (idx != 0xFFFFFFFFu)
        v.base.data[idx] = x;
}

__forceinline uint64_t Resolve(Struct_1411b84b0_Resolve_e* e /* src: GUESS (medium) id-referencing entry */, uint16_t i /* src: GUESS (medium) id index */) {
    const uint32_t* ids = (const uint32_t* const)e->unk18;  // src: GUESS (medium) entry id list
    uint32_t id = (ids && i < e->unk22) ? ids[i] : 0;  // src: GUESS (medium) id to look up
    void* mgr = *(void**)BSNavmeshInfoMap_pInstance;  // src: GUESS (medium) global manager
    return ((unsigned long long (*)(void*, unsigned int, void*))(*(const NavMeshFinder_vtbl**)mgr)->FindById)(mgr, id, mgr);  // class: GUESS (confidence: low) (placeholder: class not known)
}
}

// sub_1411b6f20  name: BSPathingLocation::GetNavMeshAndTriangle  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1411b6f20 -- if the owner (+0x10) exists, the cached id (+0x28) is valid (!= 0xffff) and the
// owner validates, output the id and return true.
char BSPathingLocation::GetNavMeshAndTriangle_1411b6f20(void* ctx__p, unsigned short* outId /* src: GUESS (high) */) {
    SKD_FN(1411b6f20);
    Struct_1411b6f20* self = (Struct_1411b6f20*)this;
    Opaque_1411b6f20_ctx* ctx /* src: GUESS (low) */ = (Opaque_1411b6f20_ctx*)ctx__p;
    if (self->navMesh && self->triangle != 0xffff) {
        if (BSNavmeshInfo_GetNavMesh(self->navMesh, ctx)) {
            *outId = self->triangle;
            return 1;
        }
    }
    return 0;
}

// sub_1411b6fc0  name: BSPathingLocation::GetFastNavMeshTriLocation  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSPathingLocation::GetFastNavMeshTriLocation: if the location has a mesh info and a triangle, gives the nav mesh and the triangle's number in one record)
// sub_1411b6fc0 -- if the record has a source (+0x10) and a valid index (+0x28 != 0xffff): sub_1411eaa10(source, &h) and, on success, copy (src: GUESS (low))
// {h, index, +0,+4,+8 dwords} into the 0x20-byte out record; releases h. Returns success.
bool BSPathingLocation::GetFastNavMeshTriLocation(void* out__p) {
    SKD_FN(1411b6fc0);
    Struct_1411b6fc0_self* self /* src: GUESS (high) */ = (Struct_1411b6fc0_self*)this;
    Struct_1411b6fc0_out* out /* src: GUESS (medium) (0x20-byte out record) */ = (Struct_1411b6fc0_out*)out__p;
    bool success = false;  // src: GUESS (medium) (returned flag)
    if (self->navMesh != 0 && self->triangle != 0xffff) {
        Holder holder;  // src: GUESS (low) (refcounted source holder)
        success = BSNavmeshInfo_GetNavMesh(self->navMesh, &holder.p) != 0;  // src: GUESS (low)
        if (success) {
            out->unk00 = (long long)holder.p;
            out->unk08 = self->triangle;
            out->unk10 = self->unk00;
            out->unk14 = self->unk04;
            out->unk18 = self->unk08;
        }
    }
    return success;  // src: GUESS (low)
}

// sub_1411b81a0  name: BSPathingLocation::IsCloseTo  // src: FO4_PDB (BSPathingLocation::IsCloseTo, Diaphora partial match (Local affinity, ratio 0.925), agrees with candidate rank 1)
// sub_1411b81a0: forwards (a1, a1+0x20, a2, a2+0x20, float bits) to vtable slot +0x10 of the global object.
long long BSPathingLocation::IsCloseTo(Struct_141207fd0* aOtherLoc /* name src: FO4_PDB */, float afTolerance /* name src: FO4_PDB */) {
    SKD_FN(1411b81a0);
    Opaque_1411b81a0_fromPos* fromPos /* src: GUESS (medium) */ = (Opaque_1411b81a0_fromPos*)this;
    BSPathingCellManager* obj = (BSPathingCellManager*)BSPathingCellManager_pInstance;  // src: GUESS (high) global agent object
    return ((sub_1411b81a0_fn)(*(const BSPathingCellManager_vtbl**)obj)->IsCloseTo)(obj, fromPos, ((Struct_1411b81a0_fromPos*)fromPos)->unk20, aOtherLoc, ((Struct_1411b81a0_fromPos*)aOtherLoc)->unk20, *(unsigned int*)&afTolerance);  // class: RECORDED (receiver seen in the original game)
}

// sub_1411b84b0  name: BSPathingLocation::AreAllMeshesReachable  // src: FO4_PDB (order: between 1411b83e0 and 1411b8c70; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 993, here 898)
// sub_1411b84b0: closure check over a set of id-referencing entries (this+0x18 = pointer array {data +0, count +0x10}).
// Collects every entry reachable through each entry's id list (looked up via the global manager vfunc +0x10 and kept
// only if it is in the owner's array) into a scrap array; returns whether the closure covers the whole array.
bool BSPathingLocation::AreAllMeshesReachable() {
    SKD_FN(1411b84b0);
    PathingLocationRecord* self = (PathingLocationRecord*)this;
    bool hasEntries = self->navMeshInfo != nullptr;  // src: GUESS (medium) nonzero check on self+0x10
    if (hasEntries) return hasEntries;
    Owner* owner = (Owner*)self->candidateNavMeshInfos;
    if (!owner) return hasEntries;
    uint32_t count = owner->count;
    if (!count) return hasEntries;
    uint16_t nIds = ((Struct_1411b84b0_a0*)(*(char**)owner->data))->unk22;  // src: GUESS (medium) id count of first entry

    bool covered;  // src: GUESS (medium) true when closure size equals owner count
    {
        ScrapVec closure;  // src: GUESS (medium) reachable set collected during closure
        {
            Functor f = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, &closure.base};
            BSTArrayBase_InitialReserve(&closure.base.size, &f, count, 8);
        }
        uint64_t first = *(((Owner*)self->candidateNavMeshInfos))->data;  // src: GUESS (medium) seed entry
        Push(closure, first);

        for (uint16_t i = 0; i < nIds; ++i) {  // src: GUESS (high) id loop index
            uint64_t resolved = Resolve((Struct_1411b84b0_Resolve_e*)*(char**)(((Owner*)self->candidateNavMeshInfos))->data, i);  // src: GUESS (medium)
            if (Contains((Owner*)self->candidateNavMeshInfos, resolved))
                Push(closure, resolved);
        }

        if (closure.base.size != (((Owner*)self->candidateNavMeshInfos))->count) {
            bool changed;  // src: GUESS (high) fixed-point loop flag
            do {
                changed = false;
                for (uint32_t j = 1; j < closure.base.size; ++j) {  // src: GUESS (high) expansion index
                    Struct_1411b84b0_entry* entry = (Struct_1411b84b0_entry*)closure.base.data[j];  // src: GUESS (medium) scrap entry being expanded
                    uint16_t entryIdCount = entry->unk22;  // src: GUESS (medium) id count of entry
                    for (uint16_t k = 0; k < entryIdCount; ++k) {  // src: GUESS (high) id loop index
                        uint64_t resolved = Resolve((Struct_1411b84b0_Resolve_e*)entry, k);  // src: GUESS (medium)
                        if (Contains((Owner*)self->candidateNavMeshInfos, resolved) && !ScrapContains(closure, resolved)) {
                            Push(closure, resolved);
                            changed = true;
                        }
                    }
                }
            } while (changed);
        }
        covered = closure.base.size == (((Owner*)self->candidateNavMeshInfos))->count;
    }
    return covered;  // src: GUESS (low)
}
