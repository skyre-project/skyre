// name: bhkRagdollController::VisitNodeTree  // src: GUESS (confidence: low) (recursive visitor; calls per-object callback, then walks node child table at +0x118 with count at +0)
// sub_14107a2a0: recursive visitor over node children (+0x118 table, +0x122 count); returns int status.
#include "types/NiAVObject.h"
#include "types/NiNode.h"

// Opaque_14107a2a0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14107a2a0_ctx;

extern "C" int sub_14107ae80(void* ctx, NiAVObject* node);

extern "C" int sub_14107a2a0(NiAVObject* obj /* src: GUESS (high) */, Opaque_14107a2a0_ctx* ctx /* src: GUESS (medium) */) {
    int status = 0;
    if (obj) {
        status = sub_14107ae80(ctx, obj);  // src: GUESS (medium)
        if (status == 2)
            return 0;
        if (NiNode* node = (NiNode*)obj->AsNode()) {  // src: GUESS (high)
            const unsigned childCount = node->children.freeIdx;  // src: GUESS (high)
            for (unsigned i = 0; i < childCount; ++i) {
                if (status == 1)
                    break;
                status = sub_14107a2a0((NiAVObject*)node->children.data[i], ctx);
            }
        }
    }
    return status;  // src: GUESS (low)
}
