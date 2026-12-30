// BSPointerListBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPointerListBase.h
#include "types/BSPointerListBase.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Struct_1404aad90_current;
}

namespace {
// Struct_1404aad90_current: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404aad90_current {
    Struct_1404aad90_current* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404aad90_current) == 0x8, "Struct_1404aad90_current layout");
}
extern "C" void sub_1404aa1a0(char* a, char* b);
extern "C" char DAT_1418d6b68[];
extern "C" char DAT_1418d6b48[];

// sub_1404aad90  name: BSPointerListBase::~BSPointerListBase  // src: GUESS (confidence: medium) (swaps vtables, walks node chain freeing each via vslot 2, then zeroes head/count; destructor shape)
// Teardown of BSPointerListBase<BSTempEffectDebris*>: free each node via vslot 2, reset list, return BSListBase vtable.
void** BSPointerListBase::Destruct_1404aad90() {
    SKD_FN(1404aad90);
    try {
        // install the list's own vtable before walking nodes
        *(void**)this = BSPointerListBase_BSTempEffectDebris_Ptr_vftable;
        Struct_1404aad90_current* node = (Struct_1404aad90_current*)*(char**)&this->head;  // src: GUESS (medium) head of node chain
        while (node) {
            Struct_1404aad90_current* current = node;  // src: GUESS (medium) node being freed this iteration
            node = node->next;
            (*(void (**)(char*, char*))(*(char**)this + 0x10))((char*)this, (char*)current);
        }
        // reset list fields after all nodes are freed
        this->count = 0;
        this->head = 0;
        this->tail = 0;
        *(void**)this = BSListBase_BSTempEffectDebris_Ptr_vftable;
    } catch (...) {
        throw;
    }
    return (void**)BSListBase_BSTempEffectDebris_Ptr_vftable;
}
