// name: GetHavokWorldObjectByIndexInSceneGraph  // src: LE_MAP (?GetHavokWorldObjectByIndexInSceneGraph@@YAPAVhkpWorldObject@@PAVNiAVObject@@H@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 4.0)
// sub_140223e90: visitor search by index using callback sub_140225f60
#include <stdint.h>
#include "types/NiNode.h"

namespace {
typedef int (*VisitFn)(void*, void*);

#pragma pack(push, 4)
struct VisitCtx {
    char pad0[8];
    uint8_t flag8;
    char pad9[3];
    int64_t type;
    int64_t result;
    int32_t key;
    int32_t pad24;
};
#pragma pack(pop)
}

extern "C" int sub_140225f60(void*, void*);
extern "C" void bhkWorld_DoObjectRec(NiNode* node, long long ctx, VisitFn cb);  // 14104d720

extern "C" int64_t sub_140223e90(NiNode* container /* src: GUESS (low) */, int32_t index /* src: GUESS (medium) */) {
    VisitCtx ctx;  // src: GUESS (medium) search context passed to the visitor
    ctx.key = index;
    ctx.result = 0;
    ctx.type = 0x13;
    ctx.flag8 = 1;
    bhkWorld_DoObjectRec(container, reinterpret_cast<long long>(&ctx), sub_140225f60);
    return ctx.result;
}
