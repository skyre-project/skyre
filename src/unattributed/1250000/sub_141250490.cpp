// name: AddUniqueEntryIndex  // src: GUESS (confidence: medium) (looks up an index, scans list's int array for it, appends via ReserveSlot only when absent)
// sub_141250490: find-or-append index v6 (from sub_141250010) into a3's int array, then tail-call sub_1404d1710.
#include "types/Struct_14124ff20.h"
#include "types/Struct_1404d1710.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141250490_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141250490_owner {
    unsigned char _pad_0[0x18];
    unsigned char secondaryKeys[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141250490_owner) == 0x20, "Struct_141250490_owner layout");
}

// Opaque_141250490_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141250490_owner;

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int FindFirstMatchingEntryIndex(const void* a, const void* b);  // 141250010: FindFirstMatchingEntryIndex
extern "C" __int64 FindOrAppendKeyIndex(void* a, Struct_1404d1710* b);  // FindOrAppendKeyIndex
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20: BSTArrayBase::ReserveSlot

// Struct_141250490_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_141250490_fn {
    void* vtbl;                         // 00
    Struct_14124ff20* owner;            // 08
};
extern "C" __int64 sub_141250490(Struct_1404d1710* entry /* src: GUESS (low) */, Opaque_141250490_owner* owner /* src: GUESS (low) */, Struct_14124ff20* list /* src: GUESS (low) */) {
    unsigned index;  // src: GUESS (medium) index returned by sub_141250010
    try {
        index = FindFirstMatchingEntryIndex(owner, entry);
        if (index == 0xFFFFFFFFu) {
            FindOrAppendKeyIndex(((Struct_141250490_owner*)owner)->secondaryKeys, entry);
        } else if ((long long)entry->primaryKey != (long long)entry->unk18 || entry->secondaryKey != entry->unk20 || entry->tertiaryKey != entry->unk28) {
            unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium) slot of index in list, or -1
            unsigned count = list->count;  // src: GUESS (medium) list element count
            unsigned i = 0;  // src: GUESS (medium) scan cursor over list elements
            if (count) {
                do {
                    if (found != 0xFFFFFFFFu) break;
                    found = i;
                    if (((unsigned*)(list->indices))[i] != index)
                        found = 0xFFFFFFFFu;
                    i++;
                } while (i < count);
            }
            if (found == 0xFFFFFFFFu) {
                Struct_141250490_fn allocArgs;  // src: GUESS (medium) allocator functor state
                allocArgs.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                allocArgs.owner = list;
                unsigned newSlot;  // src: GUESS (low) new element slot returned by ReserveSlot
                newSlot = BSTArrayBase_AddUninitialized(&list->count, &allocArgs,
                                                        list->unk10, 4u);
                if (newSlot != 0xFFFFFFFFu)
                    ((unsigned*)(list->indices))[newSlot] = index;
            }
        }
    } catch (...) {
        throw;
    }
    return FindOrAppendKeyIndex(owner, (Struct_1404d1710*)&entry->unk18);
}
