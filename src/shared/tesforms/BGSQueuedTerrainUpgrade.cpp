// BGSQueuedTerrainUpgrade: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSQueuedTerrainUpgrade.h
#include <stdint.h>
#include <new>
#include "types/BGSQueuedTerrainUpgrade.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_14051a9b0_entryTable_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14051a9b0_entryTable_el {
    unsigned char quadData[0x50];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_14051a9b0_handleSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14051a9b0_handleSlot {
    unsigned char _pad_0[0x28];
    void* terrainChunk;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14051c4b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051c4b0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned char newChunks[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSQueuedTerrainUpgrade)
};
static_assert(sizeof(Struct_14051c4b0_self) == 0x20, "Struct_14051c4b0_self layout");
}

namespace {
// Struct_14051a9b0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051a9b0_unk08 {
    unsigned char _pad_0[0x30];
    char* quads;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051a9b0_unk08) == 0x38, "Struct_14051a9b0_unk08 layout");
}

namespace {
// Struct_14051a9b0_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051a9b0_manager {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int releaseCounter;                // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_14051a9b0_manager) == 0x22C, "Struct_14051a9b0_manager layout");
}

namespace {
// Struct_14051aac0_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051aac0_manager {
    unsigned char _pad_0[0x1F8];
    unsigned char queue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int queueOrder;                         // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_14051aac0_manager) == 0x22C, "Struct_14051aac0_manager layout");
}

namespace {
// Struct_14051a9b0_newHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051a9b0_newHandle {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14051a9b0_newHandle) == 0x10, "Struct_14051a9b0_newHandle layout");
}

namespace {
// Struct_14051a9b0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051a9b0_result {
    unsigned char _pad_0[0x40];
    unsigned int flags;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14051a9b0_result) == 0x48, "Struct_14051a9b0_result layout");
}

namespace {
// Struct_14051a9b0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051a9b0_entry {
    unsigned char _pad_0[0x8];
    Struct_14051a9b0_newHandle* chunkHandle;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x30];
    unsigned int flags;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14051a9b0_entry) == 0x48, "Struct_14051a9b0_entry layout");
}
extern "C" char vtbl_1418e3050[];
extern "C" char* sub_14051c180(char* a);
extern "C" void BSResource_ReleaseEntryRef_12840(void* a);  // 140512840
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" unsigned int BGSBtrDB_Request(void** a1, void** a2, int a3, unsigned short a4, short a5);  // 1405108c0
namespace {
struct Base {
    void* vftable;
    void* unk08;
    uint32_t unk10;
    uint8_t unk14;
    __forceinline Base() {
        unk14 = 0;
        vftable = vtbl_1418e3050;
    }
    __forceinline ~Base() {}
};

struct Elem {
    void* p;
    __forceinline Elem() { sub_14051c180((char*)this); }
    __forceinline ~Elem() { BSResource_ReleaseEntryRef_12840(this); }
};

struct BGSQueuedTerrainUpgrade_14051a840 : Base {
    Elem arr[4];
    __forceinline BGSQueuedTerrainUpgrade_14051a840(char* src /* src: GUESS (medium) */) : Base() {
        unk10 = 1;
        unk08 = src;
        void** elem = (void**)arr;  // src: GUESS (medium) walks the 4 Elem slots
        int64_t remaining = 4;  // src: GUESS (high) loop count
        int64_t entryOffset = 0;  // src: GUESS (high) stride 0x50 per entry
        do {
            char* entryBase = *(char**)(src + 0x30);  // src: GUESS (medium) entry array of source
            char* entry = entryBase + entryOffset;  // src: GUESS (medium)
            if (!entryBase)
                entry = nullptr;
            // sub_1405108c0 is TESForm::ResolveAndLoadResource
            BGSBtrDB_Request(
                elem,
                (void**)entry,
                (*(uint32_t*)(entry + 0x40) >> 21) & 0x3FC,
                *(uint16_t*)(entry + 0x48),
                *(int16_t*)(entry + 0x4A));
            entryOffset += 0x50;
            ++elem;
            --remaining;
        } while (remaining);
    }
};
}
extern "C" void BSResource_EntryQueue_Push_14ca0(char* base, char* val, unsigned int param3);  // 140514ca0
extern "C" void BGSTerrainChunk_Attach(void* p);  // 1405111e0
extern "C" void BGSTerrainNode_UnloadData(void* p, int v);  // 1405186a0
extern "C" char* DAT_1431fd0e8;
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" char DAT_1418e3018[];
namespace {
struct SubObj {
    char pad[0xC];
    uint32_t flags;
};

struct Obj {
    char pad[0x18];
    SubObj* s0;
    SubObj* s1;
    SubObj* s2;
    SubObj* s3;
};

__forceinline bool check(SubObj* p) {
    if (!p)
        return true;
    uint32_t t = p->flags & 0x70000000u;
    return t == 0x30000000u || t == 0x40000000u;
}
}
namespace {
struct SubEntry {
    char pad00[0x40];
    uint32_t flags;
    char pad44[0x0C];
};

struct Owner {
    char pad00[0x30];
    SubEntry* entries;
    char pad38[0x08];
    uint32_t flags;
};

struct Self {
    char pad00[0x08];
    Owner* owner;
    char pad10[0x04];
    uint8_t byte14;
};

__forceinline bool test_bit(uint32_t v, unsigned n) {
    return (uint8_t)(v >> n) & 1;
}

__forceinline SubEntry* get_entry(Owner* o, uint32_t i) {
    return o->entries ? &o->entries[i] : nullptr;
}
}

// sub_14051a840  name: BGSQueuedTerrainUpgrade::BGSQueuedTerrainUpgrade  // src: LE_MAP (??0BGSQueuedTerrainUpgrade@@QAE@PAVBGSTerrainNode@@@Z, LE matcher vtref pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_14051a840: BGSQueuedTerrainUpgrade constructor
void* BGSQueuedTerrainUpgrade::Construct(char* apNode /* name src: FO4_PDB */) {
    SKD_FN(14051a840);
    __assume(this != nullptr);
    return new ((void*)this) BGSQueuedTerrainUpgrade_14051a840(apNode);
}

// sub_14051a9b0  name: BGSQueuedTerrainUpgrade::Perform  // src: LE_MAP (?Perform@BGSQueuedTerrainUpgrade@@UAEXXZ, matched by vtable slot 0x2 of BGSQueuedTerrainUpgrade)
__int64 BGSQueuedTerrainUpgrade::UpdateHandles() {
    SKD_FN(14051a9b0);
    unsigned int slot = 0;  // src: GUESS (high) (loop counter, runs 0..3)
    char** handleSlot = (char**)(&this->newChunks[0]);  // src: GUESS (medium) (walks the 4 handle slots at this+0x18)
    do {
        if (*handleSlot) {
            char* entryTable = ((Struct_14051a9b0_unk08*)this->terrainNode)->quads;  // src: GUESS (medium) (per-slot entry array)
            Struct_14051a9b0_entry* entry;  // src: GUESS (medium) (entry for this slot, null if no table)
            if (entryTable)
                entry = (Struct_14051a9b0_entry*)ARRAY_ELEMENT(Struct_14051a9b0_entryTable_el, entryTable, slot);
            else
                entry = 0;
            BGSTerrainChunk_Attach(*(void**)&((Struct_14051a9b0_handleSlot*)(*handleSlot))->terrainChunk);
            Struct_14051a9b0_newHandle* newHandle = (Struct_14051a9b0_newHandle*)*handleSlot;  // src: GUESS (medium) (handle being installed)
            Struct_14051a9b0_newHandle* oldHandle = entry->chunkHandle;  // src: GUESS (medium) (handle previously in the entry)
            if (*handleSlot != (char*)oldHandle) {
                // Clear the slot and swap the new handle into the entry; release the old one below.
                *handleSlot = 0;
                entry->chunkHandle = newHandle;
                if (oldHandle) {
                    Struct_14051a9b0_manager* manager = (Struct_14051a9b0_manager*)BSResource_EntryDB_BGSBtrDB_DB_pInstance;  // src: GUESS (low) (global whose +0x1f8 is passed to release)
                    long refCount = oldHandle->refCount;  // src: GUESS (medium) (ref count of the old handle, packed state)
                    long prevRefCount;  // src: GUESS (medium) (value seen by the last CAS attempt)
                    do {
                        for (;;) {
                            prevRefCount = refCount;
                            if (refCount == 0x30000001)
                                break;
                            refCount = _InterlockedCompareExchange((volatile long*)&oldHandle->refCount, refCount - 1, refCount);
                            if (refCount == prevRefCount)
                                goto LABEL_12;
                        }
                        refCount = _InterlockedCompareExchange((volatile long*)&oldHandle->refCount, 0x40000000, 0x30000001);
                    } while (refCount != 0x30000001);
                    BSResource_EntryQueue_Push_14ca0((char*)&manager->releaseQueue, (char*)oldHandle, manager->releaseCounter + 1);
                }
            }
        LABEL_12:
            // Update state flags on the entry: clear bits 0x1A/0x4 pattern, then set bit 2.
            entry->flags &= 0xFFFFFFE5;
            entry->flags |= 4u;
        }
        ++slot;
        ++handleSlot;
    } while (slot < 4);
    BGSTerrainNode_UnloadData(this->terrainNode, 1);
    Struct_14051a9b0_result* result = (Struct_14051a9b0_result*)*(__int64*)&this->terrainNode;
    // Final state flags on the object: clear and set bit 3.
    result->flags &= 0xFFFFFFE9;
    result->flags |= 8u;
    return (__int64)result;
}

// sub_14051aac0  name: BGSQueuedTerrainUpgrade::Cancel  // src: LE_MAP (?Cancel@BGSQueuedTerrainUpgrade@@UAEXXZ, matched by vtable slot 0x4 of BGSQueuedTerrainUpgrade)
// Releases up to 4 refcounted slots at this+0x18 (CAS-decrement; last ref calls sub_140514ca0), then sets this+0x14=1.
void BGSQueuedTerrainUpgrade::ReleaseSlots() {
    SKD_FN(14051aac0);
    char** slotPtr = (char**)(&this->newChunks[0]);  // src: GUESS (medium) walks the 4 slots at this+0x18
    s64 slotsLeft = 4;  // src: GUESS (high) loop counter for 4 slots
    do {
        Struct_14051a9b0_newHandle* refObj = (Struct_14051a9b0_newHandle*)*slotPtr;  // src: GUESS (medium) refcounted object held in the slot
        if (refObj) {
            *slotPtr = 0;
            Struct_14051aac0_manager* manager = (Struct_14051aac0_manager*)BSResource_EntryDB_BGSBtrDB_DB_pInstance;  // src: GUESS (low) global whose +0x1F8 holds the release list
            long refCount = refObj->refCount;  // src: GUESS (medium) refcount field at +0xC
            long prevCount;  // src: GUESS (high) value seen before each CAS attempt
            do {
                while (1) {
                    prevCount = refCount;
                    // 0x30000001 is the last-reference sentinel; 0x40000000 marks the object as released
                    if (refCount == 0x30000001)
                        break;
                    refCount = _InterlockedCompareExchange((volatile long*)&refObj->refCount, refCount - 1, refCount);
                    if (refCount == prevCount)
                        goto LABEL_7;
                }
                refCount = _InterlockedCompareExchange((volatile long*)&refObj->refCount, 0x40000000, 0x30000001);
            } while (refCount != 0x30000001);
            BSResource_EntryQueue_Push_14ca0((char*)&manager->queue, (char*)refObj, (long)manager->queueOrder + 1);
        }
    LABEL_7:
        ++slotPtr;
        --slotsLeft;
    } while (slotsLeft);
    this->isCancelled = 1;
}

namespace {
// the base-class part of the destructor: its destructor installs the base vtable when the scope ends
struct BaseDtor_14051c4b0 {
    Struct_14051c4b0_self* self;
    ~BaseDtor_14051c4b0() noexcept { self->vtbl = BGSQueuedTerrainUpdate_vftable; }
};
}

// sub_14051c4b0  name: BGSQueuedTerrainUpgrade::`scalar deleting destructor'  // src: LE_MAP (??_GBGSQueuedTerrainUpgrade@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSQueuedTerrainUpgrade)
// sub_14051c4b0: scalar deleting destructor (member array destroyed, vtable store, optional sized delete)
// body: MUDCRAB (leaves/MemberArrayDeletingDtor.cpp)
BGSQueuedTerrainUpgrade* BGSQueuedTerrainUpgrade::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14051c4b0);
    Struct_14051c4b0_self* self = (Struct_14051c4b0_self*)this;  // byte view: array sits at +0x18, struct size is not fully known
    {
        // the member array is destroyed while this object is alive; its destructor stores the vtable afterwards
        BaseDtor_14051c4b0 base = {self};
        CRT_EHVectorDestructorIterator(&self->newChunks, 8, 4, BSResource_ReleaseEntryRef_12840);
    }
    if (deleteFlags & 1)  // bit 0 requests sized delete of this object
        operator_delete_sized(self, 0x38);
    return (BGSQueuedTerrainUpgrade*)self;
}

// sub_14051a930  name: BGSQueuedTerrainUpgrade::QReady  // src: LE_MAP (?QReady@BGSQueuedTerrainUpgrade@@UAE_NXZ, matched by vtable slot 0x1 of BGSQueuedTerrainUpgrade)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_14051a930: check four sub-object type fields at +0x18..+0x30
// body: MUDCRAB (leaves/ItemQueries.cpp)
bool BGSQueuedTerrainUpgrade::QReady_14051a930() {
    SKD_FN(14051a930);
    Obj* queueObject = (Obj*)this;
    return check(queueObject->s0) && check(queueObject->s1) && check(queueObject->s2) && check(queueObject->s3);
}

// sub_14051c6c0  name: BGSQueuedTerrainUpgrade::CheckValid  // src: LE_MAP (?CheckValid@BGSQueuedTerrainUpgrade@@UAE_NXZ, matched by vtable slot 0x3 of BGSQueuedTerrainUpgrade)
// locals: src: GUESS (confidence: medium) (named from their use)
// Checks readiness flags on the owner (+0x8) and its 4 sub-entries (+0x30, stride 0x50), plus byte at +0x14.
unsigned int BGSQueuedTerrainUpgrade::CheckValid_14051c6c0() {
    SKD_FN(14051c6c0);
    Self* upgradeSelf = (Self*)this;
    Owner* upgradeOwner = upgradeSelf->owner;
    if (test_bit(upgradeOwner->flags, 2)) {
        uint32_t i = 0;
        do {
            SubEntry* e = get_entry(upgradeOwner, i);
            if (!test_bit(e->flags, 1))
                return (unsigned int)(bool)(false);
            ++i;
        } while (i < 4);
        if (upgradeSelf->byte14 == 0)
            return (unsigned int)(bool)(true);
    }
    return (unsigned int)(bool)(false);
}
