// RagdollFurnitureListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RagdollFurnitureListener.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with RagdollFurnitureListener.cpp.
#include "types/NiObject.h"
#include "types/BSFadeNode.h"
#include "types/RagdollFurnitureListener.h"
extern "C" void BSVisit_TraverseScenegraphAVObjects_AddRemoveListenerFunctor(NiObject* a, void* rec);  // 140403e60
namespace {
struct Rec {
    void* p;
    unsigned int flags;
};
}
namespace {
struct PtrIntPair {
    void* p;
    int n;
};
}

// sub_140403db0  name: RagdollFurnitureListener::AddListenerToScene  // src: LE_MAP (?AddListenerToScene@RagdollFurnitureListener@@QAEXAAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 6.6)
// sub_140403db0 -- thunk: forwards (p2, {p1, 0}) to sub_140403e60 with a 2-word stack record.
void RagdollFurnitureListener::AddListenerToScene(BSFadeNode* target /* src: GUESS (low) */) {
    SKD_FN(140403db0);
    Rec rec;  // src: GUESS (medium) stack record passed to sub_140403e60
    rec.p = this;
    rec.flags = 0;
    BSVisit_TraverseScenegraphAVObjects_AddRemoveListenerFunctor(target, &rec);
}

// sub_140403de0  name: RagdollFurnitureListener_PushPtrCountOne  // src: GUESS (confidence: low) (builds {a,1} pair on stack and forwards it to sub_140403e60 with b)
// sub_140403de0 -- builds {a, 1} on the stack and calls sub_140403e60(b, &pair).
void RagdollFurnitureListener::sub_140403de0(BSFadeNode* node /* src: GUESS (low) */) {
    SKD_FN(140403de0);
    PtrIntPair pair;  // src: GUESS (high)
    pair.p = this;
    pair.n = 1;
    BSVisit_TraverseScenegraphAVObjects_AddRemoveListenerFunctor(node, &pair);
}
