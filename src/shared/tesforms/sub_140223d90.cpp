// name: GetCollisionObjectByIndexInSceneGraph  // src: LE_MAP (?GetCollisionObjectByIndexInSceneGraph@@YAPAVbhkNiCollisionObject@@PAVNiAVObject@@H_N11@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "types/NiNode.h"

namespace {
// Struct_140223d90_visitCtx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140223d90_visitCtx {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0xC];           // 0C  src: SHAPE (embedded object: address only)
    long long unk18;                    // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140223d90_visitCtx) == 0x30, "Struct_140223d90_visitCtx layout");
}
typedef void (*VisitFn)();
extern "C" __int64 sub_140225e20(void* node /* src: GUESS (low) */, char* segment /* src: GUESS (low) */);
extern "C" void bhkWorld_DoObjectRec(NiNode* collisionRoot /* src: GUESS (low) */, long long visitCtx /* src: GUESS (low) */, VisitFn cb /* src: GUESS (medium) */);  // 14104d720

extern "C" long long sub_140223d90(NiNode* container /* src: GUESS (low) */, int filterId /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */, char flagC /* src: GUESS (low) */) {
    // Stack-built visitor context; the visit callback writes its result into visitCtx[0x18].
    unsigned char visitCtx[0x30];  // src: GUESS (medium)
    ((Struct_140223d90_visitCtx*)visitCtx)->unk20 = filterId;
    ((Struct_140223d90_visitCtx*)visitCtx)->unk18 = 0;
    *(long long*)((Struct_140223d90_visitCtx*)visitCtx)->unk0C = 0x13;
    visitCtx[8] = 1;
    int flags = flagA != 0;  // src: GUESS (medium)
    ((Struct_140223d90_visitCtx*)visitCtx)->unk28 = flags;
    if (flagB) {
        flags |= 2;
        ((Struct_140223d90_visitCtx*)visitCtx)->unk28 = flags;
    }
    if (flagC)
        ((Struct_140223d90_visitCtx*)visitCtx)->unk28 = flags | 4;
    bhkWorld_DoObjectRec(container, (long long)visitCtx, (VisitFn)sub_140225e20);
    return ((Struct_140223d90_visitCtx*)visitCtx)->unk18;
}
