// ZoneEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ZoneEntry.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/ZoneEntry.h"
#include <intrin.h>

namespace {
// Struct_1403f6d60_alloc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f6d60_alloc {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int isHitProcessed;                 // 08  src: GUESS (low) (field of TargetEntry)
    unsigned char _pad_C[0x4];
    long long next;                    // 10  src: GUESS (low) (field of TargetEntry)
    long long entryData;                    // 18  src: GUESS (low)
    int targetHandle;                          // 20  src: GUESS (low) (field of TargetEntry)
    unsigned char _pad_24[0xC];
    unsigned char hitPosition[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TargetEntry)
    unsigned char hitVelocity[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TargetEntry)
    unsigned int materialAtHit;                 // 50  src: GUESS (low) (field of TargetEntry)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1403f6d60_alloc) == 0x58, "Struct_1403f6d60_alloc layout");
}

namespace {
// Struct_1403f6d60_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f6d60_result {
    unsigned char _pad_0[0x8];
    unsigned int flags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* targets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f6d60_result) == 0x18, "Struct_1403f6d60_result layout");
}

namespace {
// Struct_1403f6d00_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f6d00_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f6d00_node) == 0x18, "Struct_1403f6d00_node layout");
}

namespace {
// Struct_1403f6d60_found: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f6d60_found {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int targetHandle;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1403f6d60_found) == 0x28, "Struct_1403f6d60_found layout");
}
extern "C" char DAT_141863ee8[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141863eb8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char DAT_141863ec8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void operator_delete_sized(void**);  // 1415a743c
extern "C" char vtbl_141863ee8[];
namespace {
// Struct_1403f6f90_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f6f90_node {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f6f90_node) == 0x18, "Struct_1403f6f90_node layout");
}
// Opaque_1403f6f90_next: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f6f90_next;
namespace {
}

// sub_1403f6d00  name: ZoneEntry::~ZoneEntry  // src: FO4_PDB (ZoneEntry::~ZoneEntry, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.843), agrees with candidate rank 1)
// ZoneEntry dtor body: free linked list at +0x28 via vfunc0(node,1), reset vptr, return new vtable.
void** ZoneEntry::Destruct() {
    SKD_FN(1403f6d00);
    *((void**)this) = ZoneEntry_vftable;
    Struct_1403f6d00_node* node = (Struct_1403f6d00_node*)((void**)this)[5];  // src: GUESS (medium) list head at +0x28
    if (node) {
        do {
            char* next = (char*)node->next;  // src: GUESS (medium) next link at +0x10
            ((PolymorphicObject*)node)->DeletingDtor(1);
            node = (Struct_1403f6d00_node*)next;
        } while (node);
    }
    ((void**)this)[5] = 0;
    *((void**)this) = bhkTTNode_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6_vftable;
    return (void**)bhkTTNode_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6_vftable;
}

// sub_1403f6d60  name: ZoneEntry::AddTarget  // src: LE_MAP (?AddTarget@ZoneEntry@@UAEPAVTargetEntry@@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@PBVhkpCollidable@@IAA_N@Z, matched by vtable slot 0x1 of ZoneEntry +1 more)
// Find entry by key in list at self+0x28; on miss, allocate a 0x60-byte TargetEntry, link it at head, return it.
void* ZoneEntry::FindOrAddEntry(int* key /* src: GUESS (medium) */, long long entryData /* src: GUESS (low) */, unsigned flagBits /* src: GUESS (low) */, bool* isNew /* src: GUESS (medium) */) {
    SKD_FN(1403f6d60);
    int keyValue = *key;  // src: GUESS (medium)
    Struct_1403f6d60_found* found = (Struct_1403f6d60_found*)this->targets;  // src: GUESS (medium) list head
    for (; found; found = (Struct_1403f6d60_found*)found->next) {
        if (found->targetHandle == keyValue)
            break;
    }
    *isNew = (found == 0);
    if (found)
        return found;  // src: GUESS (low)
    // one-time init of the allocator guard
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1403f6d60_alloc* alloc = (Struct_1403f6d60_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0x10, true);  // src: GUESS (medium)
    Struct_1403f6d60_result* result = (Struct_1403f6d60_result*)alloc;  // src: GUESS (medium)
    if (alloc) {
        alloc->targetHandle = *key;
        alloc->vtbl = TargetEntry_vftable;
        alloc->entryData = entryData;
        alloc->isHitProcessed = 0;
        alloc->next = 0;
        _mm_storeu_ps((float*)&alloc->hitPosition, _mm_setzero_ps());
        _mm_storeu_ps((float*)&alloc->hitVelocity, _mm_setzero_ps());
        alloc->materialAtHit = 0;
    } else {
        result = 0;
    }
    result->flags |= flagBits;
    // push new entry onto the head of the list
    result->targets = (char*)this->targets;
    *(char**)&this->targets = (char*)result;
    return result;
}

// sub_1403f7a10  name: ZoneEntry::`scalar deleting destructor'  // src: LE_MAP (??_GZoneEntry@@UAEPAXI@Z, matched by vtable slot 0x0 of ZoneEntry)
ZoneEntry* ZoneEntry::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403f7a10);
    char* next;  // src: GUESS (medium)
    (*(void**)this) = ZoneEntry_vftable;
    Struct_1403f6d00_node* node = (Struct_1403f6d00_node*)this->targets;  // src: GUESS (medium)
    if (node) {
        do {
            next = (char*)node->next;
            ((PolymorphicObject*)node)->DeletingDtor(1);
            node = (Struct_1403f6d00_node*)next;
        } while (next);
    }
    this->targets = 0;
    (*(void**)this) = bhkTTNode_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6_vftable;
    if (flags & 1)
        operator_delete_sized((void**)this);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1403f6cd0  name: ZoneEntry::ZoneEntry  // src: FO4_PDB (ZoneEntry::ZoneEntry, Diaphora partial match (Same low complexity and names, ratio 0.728), agrees with candidate rank 1)
// sub_1403f6cd0: ZoneEntry constructor
ZoneEntry* ZoneEntry::Construct_1403f6cd0(const uint32_t* handleSource /* src: GUESS (medium) */, void* collidableObj /* src: GUESS (medium) */) {
    SKD_FN(1403f6cd0);
    uint32_t val = *handleSource;
    *(void**)this = vtbl_141863ee8;
    this->unk08 = 0;
    this->unk10 = nullptr;
    this->collidable = collidableObj;
    this->refHandle = val;
    this->targets = nullptr;
    return this;
}

// sub_1403f6f90  name: ZoneEntry::EmptyList  // src: FO4_PDB (ZoneEntry::EmptyList, Diaphora partial match (Local affinity, ratio 0.854), agrees with candidate rank 1)
// sub_1403f6f90: walk singly linked list at self+0x28 (next at +0x10), call deleting dtor (vslot 0, arg 1) on each node, then clear head.
void ZoneEntry::EmptyList() {
    SKD_FN(1403f6f90);
    ZoneEntry* self = this;
    Struct_1403f6f90_node* node = (Struct_1403f6f90_node*)self->targets;  // src: GUESS (medium)
    if (node) {
        Opaque_1403f6f90_next* next;  // src: GUESS (medium)
        do {
            next = (Opaque_1403f6f90_next*)node->next;
            ((PolymorphicObject*)node)->DeletingDtor(1);
            node = (Struct_1403f6f90_node*)next;
        } while (next);
    }
    self->targets = 0;
}
