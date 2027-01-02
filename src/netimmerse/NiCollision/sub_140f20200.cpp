// name: NiAVObject::HasCollisionObject  // src: GUESS (confidence: medium) (returns 1 if the object at +0x40 is set, else recurses through child array at +0x118)
#include <windows.h>
#include "types/NiNode.h"

namespace {
// Struct_140f20200_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f20200_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f20200_unk00) == 0x20, "Struct_140f20200_unk00 layout");
}

extern "C" char sub_140f20200(void* node /* src: GUESS (low) */, unsigned char recurse /* src: GUESS (low) */) {
    NiNode* self = (NiNode*)node;  // src: GUESS (high)
    if (self->collisionObject)
        return 1;
    if (!recurse)
        return 0;
    if (!(*(void* (**)(void*))((char*)((*(Struct_140f20200_unk00 **)self))->unk18))(self))
        return 0;
    unsigned int childCount = self->children.freeIdx;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (low)
    if (!childCount)
        return 0;
    long long childOffset = 0;  // src: GUESS (low)
    for (;;) {
        void* child = *(void**)((char*)self->children.data + childOffset);  // src: GUESS (medium)
        if (child) {
            if (sub_140f20200(child, recurse))
                return 1;
        }
        ++i;
        childOffset += 8;
        if (i >= childCount)
            return 0;
    }
}
