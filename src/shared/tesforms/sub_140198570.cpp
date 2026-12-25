// name: TESForm_ProcessIfMatchingType  // src: GUESS (confidence: low) (checks vtable slot 2 against a type marker, tests a word at +0x124, then calls a global handler with)
// sub_140198570: if obj && obj->vtbl[2]() == DAT_1433d3cd8 && obj->word[+0x124] then sub_14043e4f0(DAT_14219e5d8, obj)
#include "types/BSTreeNode.h"
#include "global_names.h"  // global names
struct NiAVObject;
extern "C" void* DAT_14219e5d8;
extern "C" char DAT_1433d3cd8[];
extern "C" unsigned char QueuedTree_InitializeSkinnedTree(void* a, NiAVObject* b);  // 14043e4f0

extern "C" void sub_140198570(long long ctx /* src: GUESS (low) */, BSTreeNode* obj /* src: GUESS (high) */) {  // src: GUESS (confidence: medium) (read off the code: vcall BSTreeNode)
    // Only act on objects whose vtable slot 2 matches the expected type marker.
    if (obj && obj->GetRTTI() == (void*)BSTreeNode_ms_RTTI) {
        // Word at +0x124 acts as a flag; the handler runs only when it is nonzero.
        if (obj->children.size)
            QueuedTree_InitializeSkinnedTree(BSTSingletonSDMBase_QInstancePtr_pinstanceS, obj);
    }
}
