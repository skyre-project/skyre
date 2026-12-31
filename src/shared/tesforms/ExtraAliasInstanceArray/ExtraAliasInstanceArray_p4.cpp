// ExtraAliasInstanceArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraAliasInstanceArray.h
#include "types/BGSRefAlias.h"
#include "types/TESQuest.h"
#include "types/ExtraAliasInstanceArray.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "global_names.h"  // global names

namespace {
// Struct_140187650_arr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140187650_arr_el {
    unsigned char entry[0x8];  // 00  src: GUESS (medium)
};
}
namespace {
// Struct_140187650_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140187650_node {
    long long quest;                    // 00  src: GUESS (medium)
    long long alias;                    // 08  src: GUESS (medium)
    long long flags;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140187650_node) == 0x18, "Struct_140187650_node layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" int sub_140188c40(void*, void*);
extern "C" bool BSTArrayBase_InsertUninitialized(void*, void*, void*, unsigned int, unsigned int, int);  // 140ce0ab0
struct AllocFunctorH {
    void* vtbl;
    void* arr;
};

// sub_140187650  name: ExtraAliasInstanceArray::AddAlias  // src: FO4_PDB (order: between 140187560 and 140187920; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 371, here 454)
// sub_140187650 -- allocate a {param_2,param_3,param_4} node and insert it into the sorted array
// at param_1 (+0x10 data / +0x20 count) at its binary-search position, under a lock. tag(0x61).
void ExtraAliasInstanceArray::AddAlias(TESQuest* data /* src: GUESS (low) */, BGSRefAlias* extra /* src: GUESS (low) */, long long flags /* src: GUESS (low) */) {
    SKD_FN(140187650);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low) -- allocation/profiling tag scope

    Struct_140187650_node* node = (Struct_140187650_node*)MMAlloc(0x18);  // src: GUESS (high)
    if (node != 0) {
        node->quest = 0;
        node->alias = 0;
        node->flags = 0;
    }
    node->alias = (long long)extra;
    node->quest = (long long)data;
    node->flags = flags;

    BSReadWriteLock_LockForWrite(&this->lock);

    long long* arr = (long long*)&this->aliases.data;  // src: GUESS (medium) -- aliases data pointer
    unsigned pos = 0xffffffff;  // src: GUESS (medium) -- insertion index
    if ((int)this->aliases.size == 0) {
        pos = 0;
    } else {
        int hi = (int)this->aliases.size - 1;  // src: GUESS (medium) -- binary search upper bound
        unsigned lo = 0;  // src: GUESS (medium) -- binary search lower bound
        if (hi >= 0) {
            do {
                if (pos != 0xffffffff) goto found;
                unsigned mid = ((hi - (int)lo) >> 1) + (int)lo;  // src: GUESS (high)
                int c = sub_140188c40(&node, (void*)&((Struct_140187650_arr_el*)(*arr))[(unsigned long long)mid]);  // src: GUESS (medium) -- comparison result
                unsigned tmp;  // src: GUESS (low)
                if (c < 1) {
                    if (c < 0) {
                        hi = mid - 1;
                        tmp = pos;
                    } else
                        tmp = mid;
                } else {
                    lo = mid + 1;
                    tmp = pos;
                }
                pos = tmp;
            } while ((int)lo <= hi);
            if (pos != 0xffffffff) goto found;
            pos = lo;
        }
        if (pos == 0xffffffff) goto done;
    }
found: {
    AllocFunctorH fn;  // src: GUESS (medium) -- allocator functor for the array grow
    fn.vtbl = &BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    fn.arr = arr;
    char ok = BSTArrayBase_InsertUninitialized((void*)&this->aliases.size, &fn, (void*)*arr, this->aliases.capacity, pos, 8);  // src: GUESS (medium) -- grow succeeded
    if (ok != 0)
        *(long long**)&((Struct_140187650_arr_el*)(*arr))[(unsigned long long)pos] = (long long*)node;
}
done:
    if ((&this->lock)) BSReadWriteLock_UnlockForWrite(&this->lock);
}
