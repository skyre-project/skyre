// name: bhkRagdollController::VisitNodeTree  // src: GUESS (confidence: low) (recursive visitor; calls per-object callback, then walks node child table at +0x118 with count at +0)
// sub_14107a2a0: recursive visitor over node children (+0x118 table, +0x122 count); returns int status.
#include <stddef.h>
#include "types/bhkRagdollController.h"

// Opaque_14107a2a0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14107a2a0_ctx;

namespace {
// Struct_14107a2a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107a2a0_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14107a2a0_node) == 0x128, "Struct_14107a2a0_node layout");
}

extern "C" int sub_14107ae80(void* a, void* b);
extern "C" int sub_14107a2a0(bhkRagdollController* obj /* src: GUESS (medium) */, Opaque_14107a2a0_ctx* ctx /* src: GUESS (medium) */);

extern "C" int sub_14107a2a0(bhkRagdollController* obj /* src: GUESS (medium) */, Opaque_14107a2a0_ctx* ctx /* src: GUESS (medium) */) {
    unsigned int idx = 0;  // src: GUESS (high)
    if (!obj)
        return 0;
    int status = sub_14107ae80(ctx, obj);  // src: GUESS (medium)
    if (status == 2)
        return 0;
    Struct_14107a2a0_node* node = (Struct_14107a2a0_node*)(*(void* (**)(void*))(*(char**)obj + 0x18))(obj);  // src: GUESS (medium)
    if (!node)
        return status;  // src: GUESS (low)
    unsigned int childCount = node->childCount;  // src: GUESS (medium)
    if (childCount) {
        size_t tableOff = 0;  // src: GUESS (high)
        for (;;) {
            if (status == 1)
                break;
            int childStatus = sub_14107a2a0(*(bhkRagdollController**)((char*)node->children + tableOff), ctx);  // src: GUESS (medium)
            ++idx;
            tableOff += 8;
            status = childStatus;
            if (idx >= childCount)
                break;
        }
    }
    return status;  // src: GUESS (low)
}
