// BSFadeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFadeNode.h
#include "types/BSFadeNode.h"

namespace {
// Struct_140223d10_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140223d10_record {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0xC];           // 0C  src: SHAPE (embedded object: address only)
    long long unk18;                    // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140223d10_record) == 0x30, "Struct_140223d10_record layout");
}
typedef void (*VisitFn)(void);
extern "C" void bhkWorld_DoObjectRec(long long* p1, long long p2, VisitFn cb);  // 14104d720
extern "C" long long sub_140225d30(char* a1, char* a2);

// sub_140223d10  name: GetCollisionObjectIndexInSceneGraph  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; GetCollisionObjectIndexInSceneGraph: counts through the nodes of a model to a collision object and gives its number; saved data names the object with it; stands next to GetObjectIndexInSceneGraph)
// sub_140223d10: builds a stack visitor record from flags, calls sub_14104d720, returns its result or -1
long long BSFadeNode::sub_140223d10(long long data /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */, char flagC /* src: GUESS (low) */) {
    SKD_FN(140223d10);
    unsigned char record[0x30];  // src: GUESS (medium) visitor record on the stack
    int flagBits = flagA != 0;  // src: GUESS (medium)
    *(long long*)((Struct_140223d10_record*)record)->unk0C = 0x13;
    record[8] = 1;
    ((Struct_140223d10_record*)record)->unk18 = data;
    ((Struct_140223d10_record*)record)->unk20 = -1;
    ((Struct_140223d10_record*)record)->unk28 = flagBits;
    if (flagB) {
        flagBits |= 2;
        ((Struct_140223d10_record*)record)->unk28 = flagBits;
    }
    if (flagC) {
        ((Struct_140223d10_record*)record)->unk28 = flagBits | 4;
    }
    // callback is sub_140225d30 (TraverseNodeVisitState), passed as a generic VisitFn
    bhkWorld_DoObjectRec((long long*)this, (long long)record, (VisitFn)sub_140225d30);
    unsigned int result = ((Struct_140223d10_record*)record)->unk20;  // src: GUESS (medium) callee writes status here
    if (result != 0xFFFFFFFFu)
        return result;
    return 0xFFFFFFFFLL;
}
