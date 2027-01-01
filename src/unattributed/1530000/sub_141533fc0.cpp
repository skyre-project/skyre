// name: TESBoundObject::ProcessCloneChain  // src: GUESS (confidence: low) (walks +0x30 chain calling vtable +0x28 until success, packs args, forwards to sub_141534900; sole ca)
// Walks a vtable-dispatched chain at +0x30, then packs (a2, vcall result, a3) and forwards to sub_141534900.
#include "types/BSMaterialObject.h"
#include "types/NiObject.h"
#include "types/BSFadeNode.h"

extern "C" long long ApplyEffectShaderDataToNodeTree_34900(BSFadeNode* self, void* data);  // 141534900

namespace {
struct Pack33fc0 {
    long long p;
    long long q;
    char c;
};
}

extern "C" long long sub_141533fc0(BSFadeNode* self /* src: GUESS (medium) */, BSMaterialObject* value /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    BSFadeNode* node;  // src: GUESS (medium)
    long long vcallResult;  // src: GUESS (medium)
    Pack33fc0 pack;  // src: GUESS (medium)
    // Walk the +0x30 link until the vcall at +0x28 reports success; node ends on the last one visited.
    for (node = self; node; node = (BSFadeNode*)node->parent) {
        if (((NiObject*)node)->AsFadeNode())
            break;
    }
    vcallResult = (long long)((NiObject*)node)->AsFadeNode();
    pack.p = (long long)value;
    pack.q = vcallResult;
    pack.c = flag;
    return ApplyEffectShaderDataToNodeTree_34900(self, &pack);
}
