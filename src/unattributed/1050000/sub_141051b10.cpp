// name: ResolveLinkedRefTarget  // src: GUESS (confidence: low) (follows self+0x18 indirection, branches on a form-type field, returns a resolved holder field)
#include "types/hkpCdBody.h"
#include "types/hkpShape.h"
#include "types/Struct_141051b10.h"

namespace {
// Struct_141051b10_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141051b10_node {
    unsigned char _pad_0[0x10];
    long long userData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141051b10_node) == 0x18, "Struct_141051b10_node layout");
}

namespace {
// Struct_141051b10_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141051b10_holder {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;                    // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141051b10_holder) == 0x20, "Struct_141051b10_holder layout");
}
extern "C" __int64 sub_141051b10(hkpCdBody* self /* src: GUESS (medium) */) {
    hkpCdBody* target = self->parent;  // src: GUESS (low)
    if (!target) target = self;
    if (target) {
        hkpShape* holder = target->shape;  // src: GUESS (low)
        int formType = holder->type;  // src: GUESS (medium)
        // The mask makes this test true only when formType is not 8 or 10.
        if (((unsigned)(formType - 8) & 0xFFFFFFFDu) != 0) {
            if (holder && formType == 9) return (long long)holder->userData;
        } else {
            // Types 8 and 10 take the virtual-call path; others read a field directly.
            __int64 result = (__int64)holder->getContainer();  // src: GUESS (medium)
            if (result) {
                Struct_141051b10_node* node = (Struct_141051b10_node*)(result - 0x20);  // src: GUESS (low)
                if (node) return node->userData;
            }
        }
    }
    return 0;
}
