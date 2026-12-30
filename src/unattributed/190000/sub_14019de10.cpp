// name: BSResource::EntryDB<BSModelDB::DBTraits>::TryDestroyEntry  // src: GUESS (confidence: medium) (when releasable, takes the entry out of the table and destroys it; otherwise puts it back in the release queue)
// sub_14019de10 -- remove/retire an entry from an open-addressed table (quadratic probe
// i = i*5+1) under a try-lock word at +0x5c; on success frees the entry, else re-queues it.
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BSResource__StreamBase.h"
#include "mem_tag_ref_field_new_base.h"
#include "global_names.h"  // global names

namespace {
// Struct_14019de10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019de10_self {
    unsigned char _pad_0[0x40];
    void** slots;  // +40  src: GUESS (medium)
    int capacity;  // +48  src: GUESS (medium)
    int tombstoneCount;  // +4C  src: GUESS (low)
    int entryCount;  // +50  src: GUESS (medium)
    unsigned char _pad_54[0x8];
    int lock;  // 5C  src: GUESS (medium)
    unsigned char _pad_60[0xC8];
    unsigned char releaseQueue[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14019de10_self) == 0x130, "Struct_14019de10_self layout");
}

namespace {
// Struct_14019de10_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019de10_node {
    unsigned char _pad_0[0x20];
    void* stream;                        // 20  src: GUESS (medium)
    void* resourceObject;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14019de10_node) == 0x30, "Struct_14019de10_node layout");
}
extern "C" char BSModelDB_DBTraits_IsReleasable(void*, void*);  // 140fc8ac0
extern "C" void BSModelDB_DBTraits_Destroy(void*);  // 140fc8a90
extern "C" void BSResource_EntryDB_QueueReleasedEntry(void*, void*, unsigned int);  // 14019d710
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_142077698[];

extern "C" void sub_14019de10(Struct_14019de10_self* self /* src: GUESS (medium) */, u32* node /* src: GUESS (medium) */, int depth /* src: GUESS (low) */) {
    // try-lock on the table header; bail to re-queue if it is already held
    if (_InterlockedCompareExchange((volatile long*)&self->lock, 0x80000000, 0) == 0) {
        int state = 2;  // src: GUESS (medium)
        if (BSModelDB_DBTraits_IsReleasable(node, node + 10) != 0) {
            if (_InterlockedCompareExchange((volatile long*)&node[3], 0x70000000, 0x40000000) == 0x40000000) {
                int capacity = self->capacity;  // src: GUESS (medium)
                u32 size_mask = capacity - 1;  // src: GUESS (medium)
                u32 slot = node[0];  // src: GUESS (medium)
                state = 3;
                void** table = self->slots;  // src: GUESS (medium)
                do {
                    slot &= size_mask;
                    if (table[slot] == node) {
                        table[slot] = g_BSResource_EntryDB_FindOrCreateEntry_0b450_pEntry;
                        self->tombstoneCount += 1;
                        self->entryCount -= 1;
                        state = 0;
                        break;
                    }
                    slot = slot * 5 + 1;
                    --capacity;
                } while (capacity != 0);
                _mm_mfence();
            }
        }
        self->lock = 0;  // release the try-lock
        bool free_it = (state == 0);  // src: GUESS (medium)
        if (!free_it && state == 3 && BSModelDB_DBTraits_IsReleasable(node, node + 10) != 0 &&
            _InterlockedCompareExchange((volatile long*)&node[3], 0x70000000, 0x40000000) == 0x40000000)
            free_it = true;
        if (free_it) {
            BSModelDB_DBTraits_Destroy(node + 10);
            RefObj* obj = (RefObj*)((Struct_14019de10_node*)node)->resourceObject;  // src: GUESS (medium)
            if (obj && _InterlockedExchangeAdd(&obj->rc, -1) == 1)
                ((NiRefObject*)obj)->DeleteThis();
            RefObj* shared_ref = (RefObj*)((Struct_14019de10_node*)node)->stream;  // src: GUESS (medium)
            if (shared_ref) {
                volatile long* rc_word = (volatile long*)&((BSResource__StreamBase*)shared_ref)->flags;  // src: GUESS (medium)
                u32 expected = *rc_word, desired;  // src: GUESS (medium)
                for (;;) {
                    desired = expected - 0x1000;
                    u32 observed = _InterlockedCompareExchange(rc_word, desired, expected);  // src: GUESS (medium)
                    if (observed == expected) break;
                    expected = observed;
                }
                if ((desired & 0xfffff000) == 0)
                    ((PolymorphicObject*)shared_ref)->DeletingDtor(1);
            }
            operator_delete_sized(node, 0x30);
            return;
        }
    }
    BSResource_EntryDB_QueueReleasedEntry(&self->releaseQueue, node, depth + 1);
}
