// BSLimbIKModifierUtilityCastInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLimbIKModifierUtilityCastInfo.h
#include "types/hkMemoryRouter.h"
#include "types/BSLimbIKModifierUtilityCastInfo.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct BSLimbIKModifierCastInfo;

namespace {
// Struct_140552600_scrapHeap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140552600_scrapHeap {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140552600_scrapHeap) == 0x30, "Struct_140552600_scrapHeap layout");
}

namespace {
// Struct_140552df0_tlsBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140552df0_tlsBlock {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140552df0_tlsBlock) == 0x30, "Struct_140552df0_tlsBlock layout");
}
extern "C" BSLimbIKModifierCastInfo* BSLimbIKModifierCastInfo_ctor(void* a);  // 140baf0c0
extern "C" char DAT_1418eab48[];
extern "C" char vtbl_1418eab48[];
extern "C" uint32_t DAT_14325a844;
extern "C" void hkLifoAllocator_slowBlockFree(void* scrapHeap, void* ptr, int64_t size);  // 140aa3430
extern "C" void BSLimbIKModifierCastInfo_dtor(void* a);  // 140baf0e0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
struct Actor;
namespace {
struct Struct_1405526a0_chainA;
}
namespace {
// Struct_1405526a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405526a0_unk00 {
    unsigned char _pad_0[0x58];
    Struct_1405526a0_chainA* unk58;  // 58
};
static_assert(sizeof(Struct_1405526a0_unk00) == 0x60, "Struct_1405526a0_unk00 layout");
}
namespace {
// Struct_1405526a0_refHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405526a0_refHandle {
    Struct_1405526a0_unk00* character;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1405526a0_refHandle) == 0x8, "Struct_1405526a0_refHandle layout");
}
namespace {
struct Struct_1405526a0_chainB;
}
namespace {
// Struct_1405526a0_chainA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405526a0_chainA {
    unsigned char _pad_0[0x30];
    Struct_1405526a0_chainB* chainB;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1405526a0_chainA) == 0x38, "Struct_1405526a0_chainA layout");
}
namespace {
// Struct_1405526a0_chainB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405526a0_chainB {
    unsigned char _pad_0[0x210];
    void* chainC;  // 210  src: GUESS (low)
};
static_assert(sizeof(Struct_1405526a0_chainB) == 0x218, "Struct_1405526a0_chainB layout");
}
namespace {
// Struct_1405526a0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSLimbIKModifierUtilityCastInfo at the same offsets
struct Struct_1405526a0_result {
    unsigned char _pad_0[0x8];
    unsigned int group;  // 08  // src: FO4_PDB (confidence: medium) (BSLimbIKModifierUtilityCastInfo::uiGroup)
    unsigned char _pad_C[0x4];
    void* world;  // 10
};
static_assert(sizeof(Struct_1405526a0_result) == 0x18, "Struct_1405526a0_result layout");
}
extern "C" unsigned int* Actor_GetCollisionFilter(Actor* self, void* out);

// sub_1405525c0  name: BSLimbIKModifierUtilityCastInfo::BSLimbIKModifierUtilityCastInfo  // src: LE_MAP (??0BSLimbIKModifierUtilityCastInfo@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405525c0: BSLimbIKModifierUtilityCastInfo-style ctor; base init, set vptr, zero fields, return this.
BSLimbIKModifierUtilityCastInfo* BSLimbIKModifierUtilityCastInfo::Construct() {
    SKD_FN(1405525c0);
    BSLimbIKModifierCastInfo_ctor(this);  // src: GUESS (low)  // base-class init runs first
    *(void**)this = BSLimbIKModifierUtilityCastInfo_vftable;  // install this class's vtable
    this->group = 0;  // zero the padding/unnamed fields after the base
    this->world = 0;
    this->aabbCache = 0;
    this->aabbCacheSize = 0;
    return this;  // src: GUESS (low)
}

// sub_140552600  name: BSLimbIKModifierUtilityCastInfo::~BSLimbIKModifierUtilityCastInfo  // src: LE_MAP (??1BSLimbIKModifierUtilityCastInfo@@UAE@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.0, 7.0 above the next one)
// Reconstructed BSLimbIKModifierUtilityCastInfo destructor (sub_140552600)
void BSLimbIKModifierUtilityCastInfo::Destruct() {
    SKD_FN(140552600);
    try {
        // Install this class's vtable at offset 0.
        (*(void**)this) = vtbl_1418eab48;
        char* buffer = (char*)this->aabbCache;  // src: GUESS (medium)
        if (buffer) {
            // Round the allocation size up to 0x80 granularity.
            int32_t allocSize = ((int32_t)this->aabbCacheSize + 0x7F) & 0xFFFFFF80;  // src: GUESS (medium)
            hkMemoryRouter* scrapHeap = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
            int32_t roundedSize = (allocSize + 0x0F) & 0xFFFFFFF0;  // src: GUESS (medium)
            // Free to the scrap heap unless the block can be returned to its tail.
            if (allocSize > scrapHeap->stack.slabSize ||
                buffer + (int64_t)roundedSize != (char*)scrapHeap->stack.cur ||
                (char*)scrapHeap->stack.firstNonLifoEnd == buffer) {
                hkLifoAllocator_slowBlockFree(scrapHeap, buffer, (uint32_t)roundedSize);
            } else {
                scrapHeap->stack.cur = buffer;
            }
        }
        this->aabbCache = nullptr;
        this->aabbCacheSize = 0;
    } catch (...) {
        throw;
    }
    BSLimbIKModifierCastInfo_dtor(this);
}

// sub_140552df0  name: BSLimbIKModifierUtilityCastInfo::`scalar deleting destructor'  // src: LE_MAP (??_GBSLimbIKModifierUtilityCastInfo@@UAEPAXI@Z, matched by vtable slot 0x0 of BSLimbIKModifierUtilityCastInfo)
// BSLimbIKModifierUtilityCastInfo scalar-deleting dtor: release TLS buffer, clear fields, optional free.
BSLimbIKModifierUtilityCastInfo* BSLimbIKModifierUtilityCastInfo::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140552df0);
    (*(void**)this) = BSLimbIKModifierUtilityCastInfo_vftable;
    long long buffer = (int64_t)this->aabbCache;  // src: GUESS (medium)
    if (buffer) {
        // Try to return the buffer to the thread-local pool; otherwise take the slow path.
        unsigned int size = this->aabbCacheSize;  // src: GUESS (medium)
        hkMemoryRouter* tlsBlock = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (low)
        int alignedSize = (size + 0x7F) & 0xFFFFFF80;  // src: GUESS (low)
        unsigned int allocSize = ((unsigned int)(alignedSize + 0xF)) & 0xFFFFFFF0;  // src: GUESS (low)
        if (alignedSize > tlsBlock->stack.slabSize || buffer + (long long)(int)allocSize != (long long)tlsBlock->stack.cur || (long long)tlsBlock->stack.firstNonLifoEnd == buffer)
            ((void (*)(void* a, long long b, unsigned int c))hkLifoAllocator_slowBlockFree)(tlsBlock, buffer, allocSize);
        else
            *(long long*)&tlsBlock->stack.cur = buffer;
    }
    this->aabbCache = nullptr;
    this->aabbCacheSize = 0;
    BSLimbIKModifierCastInfo_dtor(this);
    if (freeMemory & 1) {
        // Scalar-deleting path: free the 0x28-byte object.
        typedef void (*fn_t)(void*, int);
        ((fn_t)&operator_delete_sized)(this, 0x28);
    }
    return this;
}

// sub_1405526a0  name: BSLimbIKModifierUtilityCastInfo::SetCastInfo  // src: LE_MAP (?SetCastInfo@BSLimbIKModifierUtilityCastInfo@@QAE_NABVhkbContext@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstructed pointer chain and form 0x3E resolver (sub_1405526a0)
bool BSLimbIKModifierUtilityCastInfo::SetCastInfo(void* refHandle__p) {
    SKD_FN(1405526a0);
    Struct_1405526a0_result* result /* src: GUESS (low) */ = (Struct_1405526a0_result*)this;
    Struct_1405526a0_refHandle* refHandle /* src: GUESS (low) */ = (Struct_1405526a0_refHandle*)refHandle__p;
    Struct_1405526a0_chainA* chainA = (refHandle->character)->unk58;  // src: GUESS (low)
    if (!chainA)
        return false;
    Struct_1405526a0_chainB* chainB = chainA->chainB;  // src: GUESS (low)
    if (!chainB)
        return false;
    char* chainC = (char*)chainB->chainC;  // src: GUESS (low)
    if (!chainC)
        return false;
    // Form type 0x3E marks the target reference
    TESObjectREFR* target = (TESObjectREFR*)((chainC[0x1A] == 0x3E) ? chainC : nullptr);  // src: GUESS (low)
    if (!target)
        return false;
    TESObjectCELL* cell = target->parentCell;  // src: GUESS (low)
    unsigned filterInfo = 0;  // src: GUESS (low)
    unsigned* info = Actor_GetCollisionFilter((Actor*)target, &filterInfo);  // src: GUESS (low)
    result->group = *((uint16_t*)info + 1);
    if (!cell)
        return false;
    bhkWorld* world = cell->GetbhkWorld();  // src: GUESS (medium)
    result->world = world;
    return world != nullptr;
}
