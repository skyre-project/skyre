// name: bhkWorld::DoObjectRec  // src: LE_MAP (?DoObjectRec@bhkWorld@@SAXPAVNiAVObject@@AAUObjectRecData@bhkWorldNS@@P6AXPAVbhkNiCollisionObject@@1@Z@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14104d720: recursive visitor over a node tree. Applies a callback to the node's
// sub-object (vtable slot 0x90), clears a flag bit, then recurses into children when the
// visit-request flag is set.
#include "types/NiObject.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"

namespace {
// Struct_14104d720_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104d720_ctx {
    unsigned char _pad_0[0x8];
    char isRecursive;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x3];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_14104d720_ctx) == 0x10, "Struct_14104d720_ctx layout");
}

namespace {
// Struct_14104d720_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14104d720_child {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14104d720_child) == 0x128, "Struct_14104d720_child layout");
}
typedef void (*VisitFn)(unsigned long long, long long);

extern "C" void sub_14104d720(NiNode* node /* src: GUESS (medium) */, Struct_14104d720_ctx* ctx /* src: GUESS (medium) */, VisitFn visit /* src: GUESS (medium) */) {
    NiAVObject* const self = node;
    if (!node)
        return;
    unsigned long long visitArg = 0;  // result of the sub-object's slot 0x90 call  // src: GUESS (medium)
    if ((long long*)*(long long*)&self->collisionObject != 0)
        visitArg = (unsigned long long)((NiObject*)(*(long long*)&self->collisionObject))->AsBhkNiCollisionObject();
    if (ctx->unk0C == 0)
        self->flags = (self->flags & 0xffffffef) | 6;
    if (visitArg != 0)
        visit(visitArg, (long long)ctx);
    if (ctx->isRecursive != 0) {
        // vtable slot 0x18 = NiAVObject_vtbl::AsNode; yields the node's child container
        Struct_14104d720_child* child = (Struct_14104d720_child*)(long long)node->AsNode();  // src: GUESS (medium)
        if (child != 0 && child->childCount != 0) {
            unsigned int childIndex = 0;  // loop counter over child array (src: GUESS (low))
            do {
                sub_14104d720((NiNode*)(((long long**)child->children)[(unsigned long long)childIndex]), ctx, visit);  // src: GUESS (low)
                ++childIndex;
            } while (childIndex < child->childCount);
        }
    }
}
