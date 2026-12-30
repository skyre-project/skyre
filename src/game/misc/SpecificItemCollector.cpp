// SpecificItemCollector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SpecificItemCollector.h
#include "types/hkMemoryRouter.h"
#include "types/Actor.h"
#include "types/SpecificItemCollector.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "types/bhkCollisionFilter.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404042f0_body: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404042f0_body {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404042f0_body) == 0x20, "Struct_1404042f0_body layout");
}

namespace {
// Struct_1404042f0_hitInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404042f0_hitInfo {
    unsigned char _pad_0[0x10];
    float hitFraction;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404042f0_hitInfo) == 0x14, "Struct_1404042f0_hitInfo layout");
}

namespace {
// Struct_1404042f0_parentNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404042f0_parentNode {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404042f0_parentNode) == 0x20, "Struct_1404042f0_parentNode layout");
}

namespace {
// Struct_1404042f0_rootNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404042f0_rootNode {
    unsigned char _pad_0[0x2C];
    unsigned int rootFlags;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1404042f0_rootNode) == 0x30, "Struct_1404042f0_rootNode layout");
}

namespace {
// Struct_1404043a0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404043a0_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1404043a0_tls) == 0x60, "Struct_1404043a0_tls layout");
}
extern "C" char vtbl_141867650[];
extern "C" bhkCollisionFilter* DAT_1421a3e00;  // class: bhkCollisionFilter (te: heap scan)
extern "C" long long hkpClosestRayHitCollector_addRayHit(char* self, char* body, char* castCollectorOutput);  // 140b3a200
extern "C" char DAT_1417fde30[];
extern "C" DWORD DAT_14325a844;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

// sub_140404230  name: SpecificItemCollector::SpecificItemCollector  // src: LE_MAP (??0SpecificItemCollector@@QAE@W4COL_LAYER@@PAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140404230 -- SpecificItemCollector-style ctor: default floats/ids, vtable; if a filter object is given,
// capture its id (sub_140690be0) and register the 64-bit mask (1 << (id & 63)) | 0x22757 in the global table.
long long* SpecificItemCollector::Construct(int category /* src: GUESS (low) */, Actor* filter /* src: GUESS (medium) */) {
    SKD_FN(140404230);
    this->rayHit.rootCollidable = 0;
    *(unsigned int*)&this->rayHit.hitFraction = 0x3f800000u;
    *(long long*)&this->rayHit.extraInfo = -1;
    this->rayHit.shapeKeyIndex = 0;
    (*(int*)&this->rayHit.shapeKeys[0]) = -1;
    *(unsigned int*)&this->earlyOutHitFraction = 0x3f800000u;
    *(char**)this = vtbl_141867650;
    this->filter.filter = 0;
    if (filter != nullptr) {
        unsigned filterId[2];  // src: GUESS (medium) (out-param of Actor::GetCollisionFilter)
        try {
            filter->GetCollisionFilter(filterId);
        } catch (...) {
            throw;
        }
        *(int*)&this->minHitFraction = 0;
        this->filter.filter = filterId[0];
        int slot = 0x2b;  // src: GUESS (low) (default slot when category is out of range)
        if (0x26 < category) slot = category;
        if (0x26 < slot) ((unsigned long long*)(&bhkCollisionFilter_pInstance->layerBitfields[0]))[(long long)slot] = (1ull << (filterId[0] & 0x7f & 0x3f)) | 0x22757ull;
    }
    return (long long*)this;
}

// sub_1404042f0  name: SpecificItemCollector::addRayHit  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x0 of hkpRayHitCollector; Havok's name for it; CommonLib: AddRayHit)
// sub_1404042f0: walks a2's +0x18 parent chain to the root; when the root's flags (+0x2C) differ from a1's (+0x70)
// in the low 7 bits (or agree in the high 16 bits) and a3's float at +0x10 >= a1's float at +0x74, tail-calls
// sub_140b3a200(a1, a2, a3). Otherwise returns the root's +0x2C.
long long SpecificItemCollector::addRayHit(char* body /* src: GUESS (medium) */, char* hitInfo /* src: GUESS (medium) */) {
    SKD_FN(1404042f0);
    Struct_1404042f0_rootNode* rootNode = (Struct_1404042f0_rootNode*)body;  // src: GUESS (medium)
    for (Struct_1404042f0_parentNode* parentNode = (Struct_1404042f0_parentNode*)((Struct_1404042f0_body*)body)->parent; parentNode; parentNode = (Struct_1404042f0_parentNode*)parentNode->parent) rootNode = (Struct_1404042f0_rootNode*)parentNode;
    unsigned rootFlags = rootNode->rootFlags;  // src: GUESS (medium)
    unsigned myFilter = this->filter.filter;  // src: GUESS (medium)
    unsigned flagDiff = rootFlags ^ myFilter;  // src: GUESS (low)
    if ((((unsigned char)flagDiff & 0x7F) != 0 || (flagDiff & 0xFFFF0000) == 0) &&
        ((Struct_1404042f0_hitInfo*)hitInfo)->hitFraction >= this->minHitFraction) {
        return hkpClosestRayHitCollector_addRayHit((char*)this, body, hitInfo);
    }
    return rootFlags;  // src: GUESS (low)
}

// sub_1404043a0  name: SpecificItemCollector::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkpRayHitCollector; the LE vtables of the classes with this slot have it there)
// hkpRayHitCollector scalar deleting destructor: set vtable, conditionally free via TLS allocator or sub_141177a80.
SpecificItemCollector* SpecificItemCollector::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404043a0);
    (*(void**)this) = hkpRayHitCollector_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            // Per-thread allocator is fetched from TLS and used to free the object.
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
            hkMemoryAllocator* manager = tls->heap;  // src: HAVOK_SDK (hkMemoryRouter heap allocator in the thread's router)
            (*(hkMemoryAllocator_vtbl**)manager)->blockFree(manager, this, 0x70);
            return this;  // src: GUESS (low)
        }
        crt_global_delete(this, 0x80);
    }
    return this;  // src: GUESS (low)
}
