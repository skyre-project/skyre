// name: hkpMoppDefaultAssembler::releaseNode  // src: HAVOK_SDK (similar code, object vote 0.812; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpMoppDefaultAssembler::releaseNode(hkpMoppTreeNode *))
// sub_14112e750: if !a2->flag8 && a1->flag94, call vfunc+0x18 on a1->obj for a2->p80 and a2->p88, then zero both.
#include "types/hkpMoppDefaultAssembler.h"

namespace {
// Struct_14112e750_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14112e750_a2 {
    unsigned char _pad_0[0x8];
    char isLeaf;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x77];
    void* minChild;                        // 80  src: GUESS (medium)
    void* maxChild;                        // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_14112e750_a2) == 0x90, "Struct_14112e750_a2 layout");
}
extern "C" void sub_14112e750(hkpMoppDefaultAssembler* self /* src: GUESS (medium) */, Struct_14112e750_a2* object /* src: GUESS (low) */) {
    if (!object->isLeaf) {
        if (self->unk94) {
            char* obj = (char*)self->unk18;
            (*(void (**)(void*, void*))(*(char**)obj + 0x18))(obj, object->minChild);
            obj = (char*)self->unk18;
            (*(void (**)(void*, void*))(*(char**)obj + 0x18))(obj, object->maxChild);
            object->minChild = 0;
            object->maxChild = 0;
            return;
        }
    }
}
