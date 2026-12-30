// BGSQueuedObjectUpgrade: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSQueuedObjectUpgrade.h
#include <stdint.h>
#include <new>
#include "types/BGSQueuedObjectUpgrade.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14051b040_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14051b040_base_el {
    unsigned char quadData[0x50];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_14051b040_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14051b040_slot {
    unsigned char _pad_0[0x28];
    char* distantBlock;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14051b040_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051b040_manager {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int releaseCounter;                // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_14051b040_manager) == 0x22C, "Struct_14051b040_manager layout");
}

namespace {
// Struct_14051b180_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051b180_manager {
    unsigned char _pad_0[0x1F8];
    unsigned char queue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int queueOrder;                // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_14051b180_manager) == 0x22C, "Struct_14051b180_manager layout");
}

namespace {
// Struct_14051b040_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051b040_entry {
    unsigned char _pad_0[0xC];
    unsigned int stateRefCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051b040_entry) == 0x10, "Struct_14051b040_entry layout");
}

namespace {
// Struct_14051b180_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051b180_refObj {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14051b180_refObj) == 0x10, "Struct_14051b180_refObj layout");
}

namespace {
// Struct_14051b040_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051b040_obj {
    unsigned char _pad_0[0x30];
    void* quads;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int flags;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14051b040_obj) == 0x48, "Struct_14051b040_obj layout");
}

namespace {
// Struct_14051b040_quad: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051b040_quad {
    unsigned char _pad_0[0x10];
    void* ref;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x28];
    unsigned int flags;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14051b040_quad) == 0x48, "Struct_14051b040_quad layout");
}
extern "C" unsigned BGSBtoDB_Request(long long* dst /* src: GUESS (low) */, char* src /* src: GUESS (low) */, int size /* src: GUESS (low) */, short arg4 /* src: GUESS (low) */, short arg5 /* src: GUESS (low) */);  // 140504da0
extern "C" void BGSBtoDB_ReleaseEntry(void* a);  // 140506dd0
extern "C" char* sub_14051c170(char* a);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char vtbl_1418e30f8[];
namespace {
struct SubItem {
    long long val;
    SubItem() {
        sub_14051c170((char*)this);
    }
    ~SubItem() {
        BGSBtoDB_ReleaseEntry(this);
    }
};

struct Base {
    void* vtbl;
    char* unk8;
    int32_t unk10;
    uint8_t flag14;
    uint8_t pad15[3];

    __forceinline Base() : flag14(0) {}
};

struct BGSQueuedObjectUpgrade_14051ae70 : Base {
    SubItem items[4];
    uint8_t status[4];
    uint32_t pad3C;

    __forceinline BGSQueuedObjectUpgrade_14051ae70(char* owner /* src: GUESS (medium) */) {
        vtbl = vtbl_1418e30f8;
        unk10 = 2;
        unk8 = owner;
        for (uint64_t i = 0; i < 4; ++i) {  // src: GUESS (high) (loop index over the four items)
            // owner+0x30 holds an array of 0x50-byte entries, one per item
            char* base = *(char**)(owner + 0x30);  // src: GUESS (medium)
            char* entry = base ? (base + i * 0x50) : nullptr;  // src: GUESS (medium)
            uint32_t flags = *(uint32_t*)(entry + 0x40);  // src: GUESS (medium)
            // bit 8 set means this entry is already processed
            if (((flags >> 8) & 1) == 0) {
                unsigned res = BGSBtoDB_Request(  // src: GUESS (medium)
                    &items[i].val,
                    entry,
                    (flags >> 21) & 0x3FC,
                    *(int16_t*)(entry + 0x48),
                    *(int16_t*)(entry + 0x4A));
                bool failed = (res != 1);  // src: GUESS (medium)
                status[i] = failed;
                if (!failed) {
                    // clear bits 5-7 and set bit 8 to mark the entry done
                    *(uint32_t*)(entry + 0x40) &= 0xFFFFFF1Fu;
                    *(uint32_t*)(entry + 0x40) |= 0x100u;
                }
            }
        }
        if (!status[0] && !status[1] && !status[2] && !status[3]) {
            flag14 = 1;
        }
    }
};
}
extern "C" char* DAT_1431eeb80;
extern "C" void BGSDistantObjectBlock_Attach(char* self);  // 140505710
extern "C" void BSResource_EntryQueue_Push(char* base, char* val, unsigned int param3);  // 140509820
extern "C" void BGSTerrainNode_UnloadData(char* self, unsigned int aeDataToUnload);  // 1405186a0
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" char DAT_1418e3018[];
namespace {
// Struct_14051afa0_a1: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_14051afa0_a1 {
    unsigned char _pad_0[0x18];
    char* firstEntry;                        // 18  src: GUESS (medium)
    char* secondEntry;                        // 20  src: GUESS (medium)
    char* thirdEntry;                        // 28  src: GUESS (medium)
    char* unk30;                        // 30
    signed char isFirstEnabled;                  // 38  src: GUESS (medium)
    signed char isSecondEnabled;                  // 39  src: GUESS (medium)
    signed char isThirdEnabled;                  // 3A  src: GUESS (medium)
    signed char isFourthEnabled;                  // 3B  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051afa0_a1) == 0x40, "Struct_14051afa0_a1 layout");
}
namespace {
// Struct_14051afa0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051afa0_p {
    unsigned char _pad_0[0xC];
    unsigned int stateRefCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051afa0_p) == 0x10, "Struct_14051afa0_p layout");
}
namespace {
struct SubEntry {
    char pad[0x40];
    uint32_t flags;
    char pad2[0x0C];
};

struct Inner {
    char pad0[0x30];
    SubEntry* entries;
    char pad1[0x08];
    uint32_t flags;
};

__forceinline bool HasBit7(const Inner* p) {
    return (p->flags >> 7) & 1;
}

__forceinline SubEntry* GetEntry(const Inner* p, uint32_t i) {
    return p->entries ? &p->entries[i] : nullptr;
}
}

// sub_14051ae70  name: BGSQueuedObjectUpgrade::BGSQueuedObjectUpgrade  // src: GUESS (confidence: medium) (placement-new wrapper calling ctor that sets vtable, owner pointer, and processes owner+0x30 entry a)
// sub_14051ae70: BGSQueuedObjectUpgrade constructor
void* BGSQueuedObjectUpgrade::Construct(char* apNode /* name src: FO4_PDB */) {
    SKD_FN(14051ae70);
    BGSQueuedObjectUpgrade_14051ae70* self = (BGSQueuedObjectUpgrade_14051ae70*)this;
    __assume(self != nullptr);
    return new (self) BGSQueuedObjectUpgrade_14051ae70(apNode);
}

// sub_14051b040  name: BGSQueuedObjectUpgrade::Perform  // src: LE_MAP (?Perform@BGSQueuedObjectUpgrade@@UAEXXZ, matched by vtable slot 0x2 of BGSQueuedObjectUpgrade)
// sub_14051b040: BGSQueuedTerrainUpgrade commit / apply terrain quads
char* BGSQueuedObjectUpgrade::Apply() {
    SKD_FN(14051b040);
    unsigned int index = 0;  // src: GUESS (medium)  // loop counter over the four quads
    char** slot = (char**)(&this->newBlocks[0]);  // src: GUESS (medium)  // array of four entry refs
    do {
        Struct_14051b040_entry* entry = (Struct_14051b040_entry*)*slot;  // src: GUESS (medium)
        if (entry && (((entry->stateRefCount & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) == 0) {
            Struct_14051b040_obj* owner = (Struct_14051b040_obj*)this->node;  // src: GUESS (medium)
            char* base = (char*)owner->quads;  // src: GUESS (medium)
            Struct_14051b040_quad* quad = (Struct_14051b040_quad*)(base ? ((char*)&((Struct_14051b040_base_el*)base)[index]) : nullptr);  // src: GUESS (medium)
            BGSDistantObjectBlock_Attach(((Struct_14051b040_slot*)(*slot))->distantBlock);
            Struct_14051b040_entry* newRef = (Struct_14051b040_entry*)*slot;  // src: GUESS (medium)
            Struct_14051b040_entry* oldRef = (Struct_14051b040_entry*)quad->ref;  // src: GUESS (medium)
            if (newRef != oldRef) {
                *slot = nullptr;
                quad->ref = newRef;
                if (oldRef) {
                    Struct_14051b040_manager* manager = (Struct_14051b040_manager*)BSResource_EntryDB_BGSBtoDB_DB_pInstance;  // src: GUESS (low)
                    uint32_t observed = oldRef->stateRefCount;  // src: GUESS (medium)  // refcount/state word, CAS loop
                    for (;;) {
                        uint32_t prev = observed;  // src: GUESS (medium)
                        if (observed == 0x30000001u) {
                            observed = _InterlockedCompareExchange((volatile long*)&oldRef->stateRefCount, 0x40000000, 0x30000001);
                            if (observed == 0x30000001u) {
                                BSResource_EntryQueue_Push((char*)&manager->releaseQueue, (char*)oldRef, manager->releaseCounter + 1);
                                break;
                            }
                        } else {
                            observed = _InterlockedCompareExchange((volatile long*)&oldRef->stateRefCount, observed - 1, observed);
                            if (observed == prev)
                                break;
                        }
                    }
                }
            }
            quad->flags &= 0xFFFFFE9Fu;  // clear state bits, then set 0x80
            quad->flags |= 0x80u;
        }
        ++index;
        ++slot;
    } while (index < 4);
    BGSTerrainNode_UnloadData((char*)this->node, 2);
    Struct_14051b040_obj* obj = (Struct_14051b040_obj*)this->node;  // src: GUESS (medium)
    obj->flags &= 0xFFFFFE5Fu;  // clear state bits, then set 0x40
    obj->flags |= 0x40u;
    return (char*)obj;  // src: GUESS (low)
}

// sub_14051b180  name: BGSQueuedObjectUpgrade::Cancel  // src: LE_MAP (?Cancel@BGSQueuedObjectUpgrade@@UAEXXZ, matched by vtable slot 0x4 of BGSQueuedObjectUpgrade)
void BGSQueuedObjectUpgrade::ReleaseReferences() {
    SKD_FN(14051b180);
    char** slot = (char**)(&this->newBlocks[0]);  // src: GUESS (medium)
    s64 remaining = 4;  // src: GUESS (high)
    do {
        Struct_14051b180_refObj* refObj = (Struct_14051b180_refObj*)*slot;  // src: GUESS (medium)
        if (refObj) {
            *slot = 0;
            Struct_14051b180_manager* manager = (Struct_14051b180_manager*)BSResource_EntryDB_BGSBtoDB_DB_pInstance;  // src: GUESS (medium)
            long refCount = refObj->refCount;  // src: GUESS (medium)
            do {
                for (;;) {
                    long expected = refCount;  // src: GUESS (medium)
                    if (refCount == 0x30000001)
                        break;
                    refCount = _InterlockedCompareExchange((long volatile*)&refObj->refCount, refCount - 1, refCount);
                    if (refCount == expected)
                        goto label7;
                }
                refCount = _InterlockedCompareExchange((long volatile*)&refObj->refCount, 0x40000000, 0x30000001);
            } while (refCount != 0x30000001);
            BSResource_EntryQueue_Push((char*)&manager->queue, (char*)refObj, manager->queueOrder + 1);
        }
    label7:
        ++slot;
        --remaining;
    } while (remaining);
    this->cancelled = 1;
}

namespace {
// the 4-element array at +0x18: its element destructors run when the scope of the local ends
struct SlotArray_14051c2e0 {
    BGSQueuedObjectUpgrade* owner;
    ~SlotArray_14051c2e0() {
        CRT_EHVectorDestructorIterator(&owner->newBlocks[0], 8, 4, BGSBtoDB_ReleaseEntry);  // src: GUESS (low)
    }
};

// the block is freed when this object goes out of scope, if bit 0 of the flags asks for it
struct FreeIfFlagged_14051c2e0 {
    BGSQueuedObjectUpgrade* owner;
    unsigned int flags;
    ~FreeIfFlagged_14051c2e0() throw(...) {
        if ((flags & 1) != 0)
            operator_delete_sized(owner, 0x40);
    }
};
}

// sub_14051c2e0  name: BGSQueuedObjectUpgrade::`scalar deleting destructor'  // src: LE_MAP (??_GBGSQueuedObjectUpgrade@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSQueuedObjectUpgrade)
// BGSQueuedTerrainUpdate scalar deleting dtor: destroy 4-elem array at +0x18, set vptr, optional free(this, 0x40).
// body: MUDCRAB (skyrim_shared/world/BGSQueuedObjectUpgrade_51c2e0.cpp)
BGSQueuedObjectUpgrade* BGSQueuedObjectUpgrade::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14051c2e0);
    {
        // the array is destroyed when this scope ends
        SlotArray_14051c2e0 slots{this};
    }
    // reset vtable pointer to this class
    (*(void**)(this)) = BGSQueuedTerrainUpdate_vftable;
    {
        // the block is freed when this scope ends, if bit 0 of flags asks for it
        FreeIfFlagged_14051c2e0 freeBlock{this, flags};
    }
    return this;
}

// sub_14051afa0  name: BGSQueuedObjectUpgrade::QReady  // src: LE_MAP (?QReady@BGSQueuedObjectUpgrade@@UAE_NXZ, matched by vtable slot 0x1 of BGSQueuedObjectUpgrade)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14051afa0: checks whether all four enabled slots (+0x38..+0x3b) have non-null pointers (+0x18..+0x30) in state 3 or 4
bool BGSQueuedObjectUpgrade::QReady_14051afa0() {
    SKD_FN(14051afa0);
    Struct_14051afa0_a1* upgrade = (Struct_14051afa0_a1*)this;
    if (upgrade->isFirstEnabled) {
        const Struct_14051afa0_p* p = (Struct_14051afa0_p*)(const char* const)upgrade->firstEntry;
        if (!p || (((p->stateRefCount & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) != 0)
            return false;
    }
    if (upgrade->isSecondEnabled) {
        const Struct_14051afa0_p* p = (Struct_14051afa0_p*)(const char* const)upgrade->secondEntry;
        if (!p || (((p->stateRefCount & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) != 0)
            return false;
    }
    if (upgrade->isThirdEnabled) {
        const Struct_14051afa0_p* p = (Struct_14051afa0_p*)(const char* const)upgrade->thirdEntry;
        if (!p || (((p->stateRefCount & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) != 0)
            return false;
    }
    if (upgrade->isFourthEnabled) {
        const Struct_14051afa0_p* p = (Struct_14051afa0_p*)(const char* const)upgrade->unk30;
        if (!p || (((p->stateRefCount & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) != 0)
            return false;
    }
    return true;
}

// sub_14051c600  name: BGSQueuedObjectUpgrade::CheckValid  // src: LE_MAP (?CheckValid@BGSQueuedObjectUpgrade@@UAE_NXZ, matched by vtable slot 0x3 of BGSQueuedObjectUpgrade)
// sub_14051c600: check flag bit 7, four 0x50-stride sub-entries for 0x120 flags, and byte at +0x14
unsigned int BGSQueuedObjectUpgrade::CheckValid_14051c600() {
    SKD_FN(14051c600);
    const Inner* inner = (const Inner* const)this->node;
    if (HasBit7(inner)) {
        uint32_t i = 0;
        do {
            SubEntry* e = GetEntry(inner, i);
            if ((e->flags & 0x120) == 0) {
                return (unsigned int)(bool)(false);
            }
            ++i;
        } while (i < 4);
        if ((const char)this->cancelled == 0) {
            return (unsigned int)(bool)(true);
        }
    }
    return (unsigned int)(bool)(false);
}
