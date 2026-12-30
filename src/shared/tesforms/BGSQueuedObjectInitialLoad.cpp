// BGSQueuedObjectInitialLoad: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSQueuedObjectInitialLoad.h
#include "types/Struct_14051c5b0.h"
#include "types/Struct_14051b430.h"
#include "types/BGSQueuedObjectLoadEntry.h"
#include "types/BGSQueuedObjectInitialLoad.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_BGSQueuedObjectLoadEntry_owner_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BGSQueuedObjectLoadEntry_owner_el {
    unsigned char unk00[0x50];  // 00
};
}

namespace {
// Struct_14051b460_loadState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051b460_loadState {
    unsigned char _pad_0[0x28];
    void* block;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051b460_loadState) == 0x30, "Struct_14051b460_loadState layout");
}

namespace {
// Struct_14051c240_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051c240_manager {
    unsigned char _pad_0[0x1F8];
    unsigned char queue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unk228;                         // 228
};
static_assert(sizeof(Struct_14051c240_manager) == 0x22C, "Struct_14051c240_manager layout");
}

namespace {
// Struct_14051c5b0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051c5b0_entry {
    unsigned char _pad_0[0x40];
    unsigned int flags;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14051c5b0_entry) == 0x48, "Struct_14051c5b0_entry layout");
}
extern "C" void BSResource_ReleaseEntry_09980(long long);  // 140509980
extern "C" void BGSDistantObjectBlock_Attach(void*);  // 140505710
extern "C" void BSResource_EntryQueue_Push(char* base, char* val, unsigned int param3);  // 140509820
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1431eeb80[];
extern "C" char DAT_1418e3018[];
namespace {
struct Flags {
    unsigned lo : 7, b7 : 1;
};
}

// sub_14051b430  name: BGSQueuedObjectInitialLoad::QReady  // src: FO4_PDB (order: between 14051b3b0 and 14051b460; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 33, here 32)
// sub_14051b430: true when the object at +0x18 exists and its flags (+0xC) have top-nibble type 1 and bits 0..27 clear of bit 28 mask
unsigned int BGSQueuedObjectInitialLoad::IsQueuedObjectTypeValid() {
    SKD_FN(14051b430);
    Struct_14051b430* obj = this->newBlock;  // src: GUESS (medium) object pointer held at +0x18
    if (!obj) return 0;
    uint32_t flags = obj->refCountAndState;  // src: GUESS (medium) flags word at +0xC
    return (unsigned int)(unsigned char)((((flags & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) == 0);
}

// sub_14051b460  name: BGSQueuedObjectInitialLoad::Perform  // src: LE_MAP (?Perform@BGSQueuedObjectInitialLoad@@UAEXXZ, matched by vtable slot 0x2 of BGSQueuedObjectInitialLoad)
// sub_14051b460: conditional relink of a1->+0x18 into object, flag update, then walk +0x38 chain clearing bit 5 flag state.
namespace {
struct BlockBits {
    unsigned bits;
    bool Is20() const { return (bits & 0x20) != 0; }
    void Set40() {
        bits &= ~(0x20u | 0x80u | 0x100u);
        bits |= 0x40u;
    }
};
}

// body: MUDCRAB (skyrim_shared/world/BGSQueuedObjectInitialLoad_51b460.cpp)
void BGSQueuedObjectInitialLoad::Perform() {
    SKD_FN(14051b460);
    // the node takes the new block over and lets go of the one held before
    long long linkTarget = (long long)this->newBlock;
    if (linkTarget != this->node->loadState) {
        const long long previous = this->node->loadState;
        this->newBlock = nullptr;
        this->node->loadState = linkTarget;
        BSResource_ReleaseEntry_09980(previous);
    }
    BGSQueuedObjectLoadEntry* owner = this->node;
    owner->flags &= ~(0x20u | 0x40u | 0x100u);
    owner->flags |= 0x80u;
    BGSDistantObjectBlock_Attach(((Struct_14051b460_loadState*)this->node->loadState)->block);

    Struct_14051c5b0* block = this->node->resultNode;
    while (block && ((const BlockBits*)&block->nodeFlags)->Is20()) {
        ((BlockBits*)&block->nodeFlags)->Set40();
        block = (Struct_14051c5b0*)block->unk38;
    }
}

// sub_14051c240  name: BGSQueuedObjectInitialLoad::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BGSQueuedTerrainUpdate; 3 of 3 other functions with a known name in this slot have it; the LE vtable of the class too)
// body: MUDCRAB (skyrim_shared/world/BGSQueuedObjectInitialLoad_51c240.cpp)
BGSQueuedObjectInitialLoad* BGSQueuedObjectInitialLoad::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14051c240);
    Struct_14051b430* refHolder = this->newBlock;  // src: GUESS (medium) (refcounted member at +0x18)
    if (refHolder) {
        Struct_14051c240_manager* manager = (Struct_14051c240_manager*)*(char**)BSResource_EntryDB_BGSBtoDB_DB_pInstance;  // src: GUESS (medium) (global manager pointer)
        long current = refHolder->refCountAndState;  // src: GUESS (medium) (refcount field at +0xC)
        bool done;
        do {
            const long expected = current;
            if (expected == 0x30000001) {
                // the last holder takes the record over to the queue with a locked compare-exchange
                current = _InterlockedCompareExchange((volatile long*)&refHolder->refCountAndState, 0x40000000, expected);
                if (current == expected) {
                    char* queue = (char*)&manager->queue;
                    unsigned int order = *(unsigned int*)(queue + 0x30);
                    BSResource_EntryQueue_Push(queue, (char*)refHolder, order + 1);
                    break;
                }
                done = false;
            } else {
                // drop one holder with a locked compare-exchange shared across threads
                current = _InterlockedCompareExchange((volatile long*)&refHolder->refCountAndState, expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }
    (*(void**)this) = BGSQueuedTerrainUpdate_vftable;  // vtable reset, same 8-byte store
    if (freeSelf & 1)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_14051c5b0  name: BGSQueuedObjectInitialLoad::CheckValid  // src: LE_MAP (?CheckValid@BGSQueuedObjectInitialLoad@@UAE_NXZ, matched by vtable slot 0x3 of BGSQueuedObjectInitialLoad)
// sub_14051c5b0: false if the secondary record has flag 0x80; otherwise true only when all four 0x50-byte entries carry none of 0x120
unsigned int BGSQueuedObjectInitialLoad::AreAllEntriesFlagged() {
    SKD_FN(14051c5b0);
    BGSQueuedObjectLoadEntry* owner = this->node;  // src: GUESS (low) holder reached through node
    Struct_14051c5b0* secondary = owner->resultNode;  // src: GUESS (medium) secondary record per the header comment
    if (secondary && ((Flags*)&secondary->nodeFlags)->b7) return 0;
    char* entries = (char*)owner->owner;  // src: GUESS (medium) base of four 0x50-byte entries
    for (uint32_t i = 0; i < 4; i++) {
        if (!entries) continue;
        Struct_14051c5b0_entry* entry = (Struct_14051c5b0_entry*)&((Struct_BGSQueuedObjectLoadEntry_owner_el*)entries)[(uint64_t)i];  // src: GUESS (medium) current 0x50-byte entry
        if (!entry) continue;
        if ((entry->flags & 0x120) == 0) return 0;
    }
    return 1;
}
