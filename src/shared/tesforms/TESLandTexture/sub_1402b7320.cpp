// name: BSSimpleList<TESGrass *>::~BSSimpleList<TESGrass *>  // src: FO4_PDB (??1?$BSSimpleList@PEAVTESGrass@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 12.1, 9.4 above the next one)
// Recursively walks and releases a linked node chain rooted at chainHead (head at +0, list at +8).
struct Opaque_1402b7320_retval;

namespace {
struct Struct_1402b7320_chainHead;
}

namespace {
// Struct_1402b7320_chainHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b7320_chainHead {
    void* unk00;                        // 00
    Struct_1402b7320_chainHead* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b7320_chainHead) == 0x10, "Struct_1402b7320_chainHead layout");
}

namespace {
// Struct_1402b7320_chain: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402b7320_chain {
    void* item;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b7320_chain) == 0x10, "Struct_1402b7320_chain layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
#include "call_noexcept.h"

extern "C" void sub_1402b7320(Struct_1402b7320_chainHead* chainHead /* src: GUESS (medium) */) throw(...);

extern "C" void sub_1402b7320(Struct_1402b7320_chainHead* chainHead /* src: GUESS (medium) */) throw(...) {
    Struct_1402b7320_chain* chain = (Struct_1402b7320_chain*)chainHead;  // src: GUESS (medium)
    Struct_1402b7320_chainHead* node = (Struct_1402b7320_chainHead*)chain->next;  // src: GUESS (medium)
    Opaque_1402b7320_retval* retval;  // src: GUESS (low)
    if (node) {
        do {
            retval = (Opaque_1402b7320_retval*)((char*)&node->next);
            node = node->next;
            *(void**)retval = 0;
            Struct_1402b7320_chainHead* child = (Struct_1402b7320_chainHead*)chain->next;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_1402b7320, child);
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            chain->next = node;
        } while (node);
        chain->item = 0;
    } else {
        chain->item = 0;
    }
}
