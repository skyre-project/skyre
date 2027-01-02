// name: GHashSetBase<GHashNode<GASObject *, GASObject *, GIdentityHash<GASObject *> >, GHashNode<GASObject *, GASObject *, GIdentityHash<GASObject *> >::NodeHashF, GHashNode<GASObject *, GASObject *, GIdentityHash<GASObject *> >::NodeAltHashF, GAllocatorGH<GASObject *, 2>, GHashsetNodeEntry<GHashNode<GASObject *, GASObject *, GIdentityHash<GASObject *> >, GHashNode<GASObject *, GASObject *, GIdentityHash<GASObject *> >::NodeHashF> >::add<GHashNode<GASObject *, GASObject *, GIdentityHash<GASObject *> >::NodeRef>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.613; declared void GHashSetBase<GHashNode<GASObject *,GASObject *,GIdentityHash<GASObject *> >,GHashNode<GASObject *,GASObject *,GIdentityHash<GASObject *> >::NodeHashF,GHashNode<GASObject *,GASObject *,GIdentityHash<GASObject *> >::NodeAltHashF,GAllocatorGH<GASObject *,2>,GHashsetNodeEntry<GHashNode<GASObject *,GASObject *,GIdentityHash<GASObject *> >,GHashNode<GASObject *,GASObject *,GIdentityHash<GASObject *> >::NodeHashF> >::add<GHashNode<GASObject *,GASObject *,GIdentityHash<GASObject *> >::NodeRef>(void *,GHashNode<GASObject *,GASObject *,GIdentityHash<GASObject *> >::NodeRef const &,unsigned __int64))
// Scaleform hash table raw insertion for 24-byte entries
#include <stdint.h>
#include "types/GHashSetBase__TableType.h"

namespace {
// Struct_140dcc5b0_base_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140dcc5b0_base_el {
    unsigned char unk00[0x10];          // 00
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
};
}

extern "C" void* GHashSetBase_GHashNode_GAllocatorGH_GHashsetNodeEntry_setRawCapacity(void** self, long long heapOwner, unsigned long long count);  // 140dcea60

extern "C" void sub_140dcc5b0(void** tableHandle /* src: GUESS (medium) */, long long heapOwner /* src: GUESS (medium) */, uint64_t** keyValuePair /* src: GUESS (medium) */, uint64_t hashMask /* src: GUESS (medium) */) {
    GHashSetBase__TableType* t = (GHashSetBase__TableType*)*tableHandle;
    uint64_t new_cap;
    if (t) {
        uint64_t mask = t->SizeMask;
        if (5 * ((unsigned long long)t->EntryCount) <= 4 * mask + 4)
            goto insert;
        new_cap = 2 * mask + 2;
    } else {
        new_cap = 8;
    }
    GHashSetBase_GHashNode_GAllocatorGH_GHashsetNodeEntry_setRawCapacity(tableHandle, heapOwner, new_cap);

insert:
    GHashSetBase__TableType* table = (GHashSetBase__TableType*)*tableHandle;
    uint64_t idx = table->SizeMask & hashMask;
    ++table->EntryCount;
    GHashSetBase__TableType* base = (GHashSetBase__TableType*)*tableHandle;
    uint64_t* entry = (uint64_t*)&((Struct_140dcc5b0_base_el*)base)[idx];
    uint64_t next = entry[2];
    if (next == 0xFFFFFFFFFFFFFFFEULL) {
        entry[2] = 0xFFFFFFFFFFFFFFFFULL;
        entry[3] = *keyValuePair[0];
        entry[4] = *keyValuePair[1];
    } else {
        uint64_t mask = base->SizeMask;
        uint64_t free_idx = idx;
        do {
            free_idx = (free_idx + 1) & mask;
        } while (*(uint64_t*)&((Struct_140dcc5b0_base_el*)base)[free_idx].nextInChain != 0xFFFFFFFFFFFFFFFEULL);

        uint64_t natural = entry[3] & mask;
        uint64_t* free_entry = (uint64_t*)&((Struct_140dcc5b0_base_el*)base)[free_idx];
        if (natural == idx) {
            free_entry[2] = next;
            free_entry[3] = entry[3];
            free_entry[4] = entry[4];
            entry[3] = *keyValuePair[0];
            entry[4] = *keyValuePair[1];
            entry[2] = free_idx;
        } else {
            unsigned long long* prev_next = &((unsigned long long*)base)[(natural + 2 * (natural + 1))];
            for (uint64_t i = *prev_next; i != idx; i = *prev_next) {
                prev_next = &((unsigned long long*)base)[(3 * i + 2)];
            }
            free_entry[2] = next;
            free_entry[3] = entry[3];
            free_entry[4] = entry[4];
            *prev_next = free_idx;
            entry[3] = *keyValuePair[0];
            entry[4] = *keyValuePair[1];
            entry[2] = 0xFFFFFFFFFFFFFFFFULL;
        }
    }
}
