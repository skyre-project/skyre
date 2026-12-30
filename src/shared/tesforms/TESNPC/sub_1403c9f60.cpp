// name: TESNPC::HideExtraHeadParts  // src: GUESS (confidence: medium) (the recursion of HideHeadPartFunctor over the extra parts of a head part)
// Recursive visitor: for each non-null child in a1's array, resolve via sub_140fddac0, call sub_1403cc770, then recurse on child+0x70 with a copied context.
#include "types/NiNode.h"
#include "types/NiAVObject.h"
struct NiNode;
struct TESRace;

namespace {
// Struct_1403c9f60_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c9f60_child {
    unsigned char _pad_0[0x70];
    unsigned char extraParts[0xA8];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char name[0x8];          // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c9f60_child) == 0x120, "Struct_1403c9f60_child layout");
}

namespace {
// Struct_1403c9f60_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c9f60_ctx {
    void* rootNode;                        // 00  src: GUESS (medium)
    void* race;                        // 08  src: GUESS (medium)
    unsigned char hideFlag;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1403c9f60_ctx) == 0x18, "Struct_1403c9f60_ctx layout");
}

namespace {
// Struct_1403c9f60_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c9f60_node {
    void* children;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403c9f60_node) == 0x18, "Struct_1403c9f60_node layout");
}
struct Obj;
extern "C" void HideHeadPartGeometry_cc770(void* self, TESRace* other, unsigned char flag);  // 1403cc770
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0
extern "C" long long sub_1403c9f60(Struct_1403c9f60_node* a1, Struct_1403c9f60_ctx* ctx);

namespace {
struct CtxCopy {
    void* p;
    void* q;
    unsigned char f;
};
}

extern "C" long long sub_1403c9f60(Struct_1403c9f60_node* node /* src: GUESS (low) */, Struct_1403c9f60_ctx* ctx /* src: GUESS (medium) */) {
    unsigned count = node->count;  // src: GUESS (medium) child count at +0x10
    if (!count)
        return 1;
    char** children = (char**)node->children;  // src: GUESS (medium) child array at +0x0
    char** childrenEnd = children + count;  // src: GUESS (high)
    if (children == childrenEnd)
        return 1;
    do {
        Struct_1403c9f60_child* child = (Struct_1403c9f60_child*)*children;  // src: GUESS (medium)
        if (child) {
            bool fallback = true;  // src: GUESS (medium) lookup fallback flag
            NiNode* resolved = BSUtilities_GetObjectByName(ctx->rootNode, &child->name, fallback);  // src: GUESS (medium)
            HideHeadPartGeometry_cc770(resolved, (TESRace*)ctx->race, ctx->hideFlag);
            CtxCopy childCtx;  // src: GUESS (medium) copied context for recursion
            childCtx.p = ctx->rootNode;
            childCtx.q = ctx->race;
            childCtx.f = ctx->hideFlag;
            sub_1403c9f60((Struct_1403c9f60_node*)&child->extraParts, (Struct_1403c9f60_ctx*)(&childCtx));
        }
        ++children;
    } while (children != childrenEnd);
    return 1;
}
