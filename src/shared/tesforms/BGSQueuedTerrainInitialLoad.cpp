// BGSQueuedTerrainInitialLoad: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSQueuedTerrainInitialLoad.h
#include "types/Struct_14051ad70.h"
#include "types/Struct_14051ada0.h"
#include "types/BGSQueuedTerrainInitialLoad.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14051ada0_unk30_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14051ada0_unk30_el {
    unsigned char unk00[0x50];  // 00
};
}

namespace {
// Struct_14051ada0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051ada0_unk18 {
    unsigned char _pad_0[0x28];
    void* data;  // 28  // src: FO4_PDB (confidence: medium) (BSResource::Entry<BGSTerrainChunk *,BSResource::EntryDBTraits<BGSBtrDB::DBTraits,BSResource::EntryDB<BGSBtrDB::DBTraits> >::CArgs>::Data)
};
static_assert(sizeof(Struct_14051ada0_unk18) == 0x30, "Struct_14051ada0_unk18 layout");
}

namespace {
// Struct_14051c670_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051c670_unk38 {
    unsigned char _pad_0[0x40];
    unsigned char flags[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14051c670_unk38) == 0x48, "Struct_14051c670_unk38 layout");
}

namespace {
// Struct_14051c3e0_queue: the queue embedded in the manager; its entry count sits at +0x30; src: SHAPE (class not known)
struct Struct_14051c3e0_queue {
    unsigned char _pad_0[0x30];
    int count;                          // 30
};
static_assert(sizeof(Struct_14051c3e0_queue) == 0x34, "Struct_14051c3e0_queue layout");
}

namespace {
// Struct_14051c3e0_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051c3e0_manager {
    unsigned char _pad_0[0x1F8];
    Struct_14051c3e0_queue unk1F8;      // 1F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14051c3e0_manager) == 0x22C, "Struct_14051c3e0_manager layout");
}

namespace {
// Struct_14051c670_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051c670_entry {
    unsigned char _pad_0[0x40];
    unsigned int flags;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14051c670_entry) == 0x48, "Struct_14051c670_entry layout");
}

namespace {
// Struct_14051ada0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051ada0_cur {
    unsigned char _pad_0[0x38];
    void* next;                        // 38  src: GUESS (medium)
    unsigned int flags;                 // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14051ada0_cur) == 0x48, "Struct_14051ada0_cur layout");
}
extern "C" void BGSTerrainChunk_Attach(void* p);  // 1405111e0
extern "C" void BSResource_ReleaseEntryRef_14e00(void* p);  // 140514e00
extern "C" void BSResource_EntryQueue_Push_14ca0(char* base, char* val, unsigned int param3);  // 140514ca0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418e3018[];
extern "C" char* DAT_1431fd0e8;
namespace {
struct Flags {
    unsigned b0 : 1, b1 : 1, b2 : 1;
};
}

// sub_14051ad70  name: BGSQueuedTerrainInitialLoad::QReady  // src: FO4_PDB (order: between 14051acf0 and 14051ada0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 33, here 32)
// sub_14051ad70: true when the object at +0x18 exists and its flags (+0xc) bits 28..30 read as 3 or 4.
unsigned int BGSQueuedTerrainInitialLoad::IsTargetFlagStateSet() {
    SKD_FN(14051ad70);
    Struct_14051ad70* obj = this->newChunk;  // src: GUESS (medium) (object pointer read from +0x18; class unknown)
    if (!obj)
        return 0;
    // flags bits 28..30 are masked, offset by 0xd0000000, and checked against the 0xefffffff mask
    return (unsigned int)(unsigned char)((((obj->refCountAndState & 0x70000000u) + 0xd0000000u) & 0xefffffffu) == 0);
}

// sub_14051ada0  name: BGSQueuedTerrainInitialLoad::Perform  // src: LE_MAP (?Perform@BGSQueuedTerrainInitialLoad@@UAEXXZ, matched by vtable slot 0x2 of BGSQueuedTerrainInitialLoad)
// Reconstructed from sub_14051ada0: flag fix-up and chain walk over a1->+8.
void BGSQueuedTerrainInitialLoad::Complete() {
    SKD_FN(14051ada0);
    BGSTerrainChunk_Attach(((Struct_14051ada0_unk18*)this->newChunk)->data);
    Struct_14051ada0* node = this->node;  // src: GUESS (medium)
    Struct_14051ad70* newLink = this->newChunk;  // src: GUESS (medium)
    Struct_14051ad70* oldLink = node->unk08;  // src: GUESS (medium)
    // Swap the link at node+8 only when it actually changes; release the old one.
    if (newLink != oldLink) {
        this->newChunk = 0;
        node->unk08 = newLink;
        BSResource_ReleaseEntryRef_14e00(oldLink);
        node = this->node;
    }
    // Flag fix-up on node+0x40: clear bits 0x1A and 0x10 (mask 0xffffffe5), set 4.
    node->unk40 &= 0xffffffe5u;
    node->unk40 |= 4u;
    Struct_14051ada0* head = this->node;  // src: GUESS (low)
    Struct_14051ada0_cur* cur = (Struct_14051ada0_cur*)head->unk38;  // src: GUESS (low)
    // Walk the +0x38 chain while entries carry flag 2, retagging each one.
    while (cur) {
        unsigned flags = cur->flags;  // src: GUESS (low)
        if (!(flags & 2)) break;
        cur->flags = (flags & 0xffffffe9u) | 8u;
        cur = (Struct_14051ada0_cur*)cur->next;
    }
}

namespace {
// the holder's release: the last holder moves the record to the 0x40000000 sentinel and queues it on the manager; other holders just decrement
struct RefHandle_14051c3e0 {
    Struct_14051ad70* entry;
    ~RefHandle_14051c3e0() {
        Struct_14051ad70* const held = entry;
        if (!held)
            return;
        Struct_14051c3e0_manager* const manager = (Struct_14051c3e0_manager*)BSResource_EntryDB_BGSBtrDB_DB_pInstance;  // src: GUESS (low)
        long current = (long)held->refCountAndState;  // src: GUESS (medium)
        bool done;
        do {
            const long expected = current;
            if (expected == 0x30000001) {
                current = _InterlockedCompareExchange((volatile long*)&held->refCountAndState, 0x40000000, expected);
                if (current == expected) {
                    Struct_14051c3e0_queue* queue = &manager->unk1F8;
                    BSResource_EntryQueue_Push_14ca0((char*)queue, (char*)held, queue->count + 1);
                    return;
                }
                done = false;
            } else {
                current = _InterlockedCompareExchange((volatile long*)&held->refCountAndState, expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }
};
}

// sub_14051c3e0  name: BGSQueuedTerrainInitialLoad::~BGSQueuedTerrainInitialLoad  // src: GUESS (confidence: medium) (sets vtable at entry, optional sized delete via freeSelf flag, releases refcounted member at +0x18)
// BGSQueuedTerrainUpdate release: CAS-decrement refcount at +0xC, free on last ref, set vtable, optional delete.
// body: MUDCRAB (skyrim_shared/world/BGSQueuedTerrainInitialLoad_51c3e0.cpp)
BGSQueuedTerrainInitialLoad* BGSQueuedTerrainInitialLoad::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14051c3e0);
    {
        // the held reference is released before the vtable is written
        RefHandle_14051c3e0 task = {this->newChunk};
    }
    (*(void**)this) = BGSQueuedTerrainUpdate_vftable;
    if (freeSelf & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_14051c670  name: BGSQueuedTerrainInitialLoad::CheckValid  // src: LE_MAP (?CheckValid@BGSQueuedTerrainInitialLoad@@UAE_NXZ, matched by vtable slot 0x3 of BGSQueuedTerrainInitialLoad)
// sub_14051c670: false if the record at +0x38 has flag 4; otherwise true only when all four 0x50-byte entries have bit 1 set
unsigned int BGSQueuedTerrainInitialLoad::IsInitialLoadComplete() {
    SKD_FN(14051c670);
    Struct_14051ada0* record = this->node;  // src: GUESS (medium)
    if (((Flags*)((Struct_14051c670_unk38*)record->unk38)->flags)->b2) return 0;
    char* entries = (char*)record->unk30;  // src: GUESS (medium)
    for (uint32_t i = 0; i < 4; i++) {  // src: GUESS (low)
        if (!entries) continue;
        Struct_14051c670_entry* entry = (Struct_14051c670_entry*)&((Struct_14051ada0_unk30_el*)entries)[(uint64_t)i];  // src: GUESS (medium)
        if (!entry) continue;
        if (!((Flags*)&entry->flags)->b1) return 0;
    }
    return 1;
}
