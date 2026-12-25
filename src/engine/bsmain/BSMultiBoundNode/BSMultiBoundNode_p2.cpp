// BSMultiBoundNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiBoundNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSMultiBoundNode.cpp.
#include "types/NiObject.h"
#include "types/NiCloningProcess.h"
#include "types/BSMultiBound.h"
#include "types/BSMultiBoundNode.h"
#include <intrin.h>
#include <windows.h>
struct BSNiNode;
extern "C" void BSNiNode_CopyMembers(BSNiNode*, BSNiNode*, void*);  // 141005030

// sub_140ff2990  name: BSMultiBoundNode::CopyMembers  // src: FO4_PDB (BSMultiBoundNode::CopyMembers, obj order: same position between paired neighbours, sim 0.94)
unsigned int BSMultiBoundNode::CopyMembers(BSMultiBoundNode* pDest /* name src: FO4_PDB */, void* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(140ff2990);
    BSNiNode_CopyMembers(this, pDest, arCloneData);
    BSMultiBound* obj = this->multiBound;  // src: GUESS (low)
    NiObject* clone = obj->CreateClone(arCloneData);  // src: GUESS (low)
    BSMultiBound* old = pDest->multiBound;  // src: GUESS (medium)
    if ((void*)old != (void*)clone) {
        if (clone)
            _InterlockedIncrement((volatile long*)&clone->_refCount);
        pDest->multiBound = (BSMultiBound*)clone;
        // Release the previous bound; last reference destroys it.
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            old->DeleteThis();
    }
    unsigned int result = this->cullingMode;  // src: GUESS (low)
    pDest->cullingMode = result;
    return result;
}
