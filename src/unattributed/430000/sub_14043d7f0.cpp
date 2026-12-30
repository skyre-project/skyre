// name: BSFaceGenUtils::RemoveHeadPartFromNodeFunctor::operator()  // src: LE_MAP (??RRemoveHeadPartFromNodeFunctor@BSFaceGenUtils@@QAE?AW4BSVisitControl@BSVisit@@PAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 2.4 above the next one)
// sub_14043d7f0: recursive child-tree walk; on leaf match, registers item via sub_14150e1f0/sub_1403bfa30 and returns 1.
#include "types/NiObject.h"
#include "types/ShadowSceneNode.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_14043d7f0_ctx_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14043d7f0_ctx::unk10; class not known)
struct Struct_14043d7f0_ctx_unk10 {
    unsigned char _pad_0[0x118];
    char* unk118;  // 118
};
static_assert(sizeof(Struct_14043d7f0_ctx_unk10) == 0x120, "Struct_14043d7f0_ctx_unk10 layout");
}

namespace {
// Struct_14043d7f0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043d7f0_ctx {
    void* npc;                        // 00  src: GUESS (medium)
    void* faceNode;                        // 08  src: GUESS (medium)
    Struct_14043d7f0_ctx_unk10* headPart;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043d7f0_ctx) == 0x18, "Struct_14043d7f0_ctx layout");
}

namespace {
// Struct_14043d7f0_childOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043d7f0_childOwner {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14043d7f0_childOwner) == 0x128, "Struct_14043d7f0_childOwner layout");
}
extern "C" char DAT_1431e76d8[];
struct ShadowSceneNode;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" void TESNPC_RemoveHeadPart(char* p /* src: GUESS (low) */, char* q /* src: GUESS (low) */);  // 1403bfa30
extern "C" int sub_14043d7f0(NiObject* node /* src: GUESS (medium) */, Struct_14043d7f0_ctx* ctx /* src: GUESS (low) */);

extern "C" int sub_14043d7f0(NiObject* node /* src: GUESS (medium) */, Struct_14043d7f0_ctx* ctx /* src: GUESS (low) */) {
    int childHit = 0;  // src: GUESS (low) set when a child subtree returns 1
    int result = 0;  // src: GUESS (medium) last recursive result
    if (!node)
        return 0;
    Struct_14043d7f0_childOwner* childOwner = (Struct_14043d7f0_childOwner*)node->AsNode();  // src: GUESS (low)
    if (childOwner) {
        unsigned childCount = childOwner->childCount;  // src: GUESS (medium)
        if (childCount) {
            unsigned i = 0;  // src: GUESS (medium)
            size_t byteOffset = 0;  // src: GUESS (medium) pointer-array offset
            do {
                if (childHit == 1)
                    return 1;
                result = sub_14043d7f0((NiObject*)(*(char**)((char*)childOwner->children + byteOffset)), ctx);
                ++i;
                byteOffset += 8;
                childHit = result;
            } while (i < childCount);
            if (result != 1)
                goto L10;
            return result;
        }
    }
L10: {
    NiAVObject* item = (NiAVObject*)node->AsGeometry();  // src: GUESS (medium) leaf candidate
    if (item) {
        NiNode* itemRef = item->parent;  // src: GUESS (low)
        if (itemRef &&
            (char*)itemRef->GetRTTI() == BSFaceGenNiNode_ms_RTTI &&
            (char*)item->parent == (char*)ctx->faceNode &&
            item->name.data == ctx->headPart->unk118) {
            g_pMainShadowSceneNode->RemoveObject((NiNode*)item, true, true);
            NiNode* target = (NiNode*)ctx->faceNode;  // src: GUESS (low)
            target->DetachChild2(item);
            TESNPC_RemoveHeadPart((char*)ctx->npc, (char*)ctx->headPart);
            return 1;
        }
    }
    return 0;
}
}
