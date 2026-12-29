// BSFadeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFadeNode.h
#include "types/BSFadeNode.h"

namespace {
// Struct_140223d10_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140223d10_record {
    unsigned char _pad_0[0x8];
    bool recurse;                       // 08
    int flags;                          // 0C
    int index;                          // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    unsigned int unk20;                          // 20
    unsigned char _pad_24[0x4];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140223d10_record) == 0x30, "Struct_140223d10_record layout");
}
typedef void (*VisitFn)(void);
extern "C" void bhkWorld_DoObjectRec(long long* node, long long ctx, VisitFn cb);  // 14104d720
extern "C" long long sub_140225d30(char* self, char* state);

// sub_140223d10  name: GetCollisionObjectIndexInSceneGraph  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; GetCollisionObjectIndexInSceneGraph: counts through the nodes of a model to a collision object and gives its number; saved data names the object with it; stands next to GetObjectIndexInSceneGraph)
// sub_140223d10: builds a stack visitor record from flags, calls sub_14104d720, returns its result or -1
// body: MUDCRAB (gamebryo/nimain/BSFadeNode_223d10.cpp)
int BSFadeNode::GetCollisionObjectIndexInSceneGraph(long long data /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */, char flagC /* src: GUESS (low) */) {
    SKD_FN(140223d10);
    Struct_140223d10_record record;  // src: GUESS (medium) visitor record on the stack
    record.flags = 0x13;
    record.index = 0;
    record.recurse = true;
    record.unk18 = data;
    record.unk20 = 0xFFFFFFFF;
    record.unk28 = 0;
    if (flagA)
        record.unk28 |= 1;
    if (flagB)
        record.unk28 |= 2;
    if (flagC)
        record.unk28 |= 4;
    // callback is sub_140225d30 (TraverseNodeVisitState), passed as a generic VisitFn
    bhkWorld_DoObjectRec((long long*)this, (long long)&record, (VisitFn)sub_140225d30);
    return record.unk20 != 0xFFFFFFFFu ? (int)record.unk20 : -1;
}
