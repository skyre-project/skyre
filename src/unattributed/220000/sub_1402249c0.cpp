// name: SetPhase  // src: LE_MAP (?SetPhase@@YAXPAVNiNode@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402249c0 -- set float at +0x18 on p1's chain (+0x40 links) to v; then for each child i < cnt (u16 +0x122):
// if child's vt[2]() chain contains &DAT_14331c4c8, recurse with v.
#include "global_names.h"  // global names
#include "types/NiNode.h"
#include "types/NiTimeController.h"

namespace {
// Struct_1402249c0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402249c0_child {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402249c0_child) == 0x8, "Struct_1402249c0_child layout");
}

namespace {
struct Struct_1402249c0_chain;
}

namespace {
// Struct_1402249c0_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402249c0_chain {
    unsigned char _pad_0[0x8];
    Struct_1402249c0_chain* baseRtti;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402249c0_chain) == 0x10, "Struct_1402249c0_chain layout");
}

extern "C" char DAT_14331c4c8[];

extern "C" void sub_1402249c0(NiNode* self /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    if (self == nullptr) {
        return;
    }
    // walk the linked list at +0x18 and set each node's float at +0x18
    for (NiTimeController* node /* src: GUESS (medium) */ = self->controllers; node != nullptr; node = node->next) {
        node->phase = value;
    }
    unsigned int i /* src: GUESS (high) */ = 0;
    if (self->children.freeIdx != 0) {
        do {
            Struct_1402249c0_child* child /* src: GUESS (medium) */ = (Struct_1402249c0_child*)((void***)self->children.data)[i];
            if (child != nullptr) {
                Struct_1402249c0_chain* chain /* src: GUESS (low) */ = (Struct_1402249c0_chain*)((void* (*)(void*))((void**)child->unk00)[2])(child);
                // recurse into children whose chain includes DAT_14331c4c8
                for (; chain != nullptr; chain = chain->baseRtti) {
                    if ((char*)chain == NiNode_ms_RTTI) {
                        sub_1402249c0((NiNode*)child, value);
                        break;
                    }
                }
            }
            i++;
        } while (i < self->children.freeIdx);
    }
}
