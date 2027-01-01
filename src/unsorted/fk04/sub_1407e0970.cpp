// name: BeamProjectile::RegisterProceduralGeomSinks  // src: COMMUNITY (CrashLogger; the code agrees: traverses nodes registering sink on procedural lightning controller)
// sub_1407e0970: recursively apply sub_1407e1460 to extra data on a NiNode tree
#include "types/NiNode.h"
#include "types/BSFadeNode.h"
#include "types/NiMultiTargetTransformController.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSTEventSource;

namespace {
// Struct_1407e0970_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e0970_p {
    unsigned char _pad_0[0x1E0];
    unsigned char unk1E0[0x8];  // 1E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407e0970_p) == 0x1E8, "Struct_1407e0970_p layout");
}

namespace {
// Struct_1407e0970_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e0970_ctx {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1407e0970_ctx) == 0x8, "Struct_1407e0970_ctx layout");
}

extern "C" char DAT_14332fe48[];
extern "C" void BSTEventSource_RegisterSink_e1460(BSTEventSource* self, void* arg);  // 1407e1460

namespace {
struct Node {
    void** vtbl;
    char pad[0x110];
    void** children;
    uint16_t capacity;                  // +0x120
    uint16_t count;                     // +0x122 (retail: movzx r14d, word [rbp+0x122]; was read at +0x124)
};
}  // namespace

extern "C" uint32_t sub_1407e0970(BSFadeNode* obj, Struct_1407e0970_ctx* ctx) {
    uint32_t res = 0;
    if (obj) {
        NiNode* node = obj->AsNode();
        if (node) {
            NiMultiTargetTransformController* extra = node->GetController(BSProceduralLightningController_ms_RTTI);
            if (extra) {
                Struct_1407e0970_p* p = (Struct_1407e0970_p*)ctx->unk00;
                BSTEventSource_RegisterSink_e1460((BSTEventSource*)&extra->blendInterps, p ? (char*)&p->unk1E0 : nullptr);
            }
            uint32_t count = node->children.freeIdx;
            for (uint32_t i = 0; i < count; ++i) {
                if (res == 1)
                    break;
                BSFadeNode* child = (BSFadeNode*)(((void**)node->children.data)[i]);
                if (child)
                    res = sub_1407e0970(child, ctx);
            }
        }
    }
    return res;
}
