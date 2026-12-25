// ShadowSceneNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ShadowSceneNode.h
#include "types/ShadowSceneNode.h"
#include <windows.h>
extern "C" long long BSVisit_TraverseScenegraphObjects_17860(ShadowSceneNode* a1, void* a2);  // 141517860
namespace {
struct Rec {
    long long v;  // src: GUESS (medium) value copied from the caller's argument
    short f;  // src: GUESS (low) constant 0x101 stored as flags
};
}

// sub_141516b90  name: BSGraphics_SetStateRecord  // src: GUESS (confidence: low) (builds a two-field record with fixed flags 0x101 and forwards it to a single callee)
// sub_141516b90: builds a stack record {qword a2; word 0x101} and forwards (a1, &record) to sub_141517860.
long long ShadowSceneNode::sub_141516b90(long long value /* src: GUESS (medium) stored into the record */) {
    SKD_FN(141516b90);
    Rec r;
    r.v = value;
    r.f = 0x101;
    return BSVisit_TraverseScenegraphObjects_17860(this, &r);
}
