// name: `anonymous namespace'::DoFindBones::operator()  // src: LE_MAP (??RDoFindBones@?A0x3201d627@@QAE?AW4BSVisitControl@BSVisit@@PAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 7.4)
// Recursive skeleton/bone-chain walk: optional name-matched helper call, then recurse over children at +0x118 while result != 1.
#include "types/Struct_140ef51b0.h"
#include "types/NiNode.h"
#include <windows.h>
#include "types/BSTreeNode.h"

// Opaque_1414e9ae0_trunkNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e9ae0_trunkNode;

extern "C" char* BSstristr(const char* obj, void* name);  // 140226a70
extern "C" unsigned int BSTArray_push_back_e9e00(void* p, void* pp);  // 1414e9e00
extern "C" unsigned int sub_1414e9ae0(BSTreeNode* node, void** list);

extern "C" unsigned int sub_1414e9ae0(BSTreeNode* node /* src: GUESS (medium) */, void** list /* src: GUESS (low) */) {
    unsigned int result = 0;  // src: GUESS (medium)
    if (!node)
        return 0;
    BSTreeNode* cursor = node;  // src: GUESS (medium)
    if (node->AsNode()) {
        Struct_140ef51b0* lookup = (Struct_140ef51b0*)*(void**)&node->name.data;  // src: GUESS (low)
        Opaque_1414e9ae0_trunkNode* trunkNode = (Opaque_1414e9ae0_trunkNode*)BSstristr((const char*)lookup, "trunk");  // src: GUESS (medium)
        bool hasBranch = BSstristr((const char*)lookup, "branch") != 0;  // src: GUESS (medium)
        bool hasBone = BSstristr((const char*)lookup, "bone") != 0;  // src: GUESS (medium)
        {
            void* target;  // src: GUESS (low)
            if (trunkNode && hasBone) {
                target = list[0];
            } else {
                if (!hasBranch || !hasBone)
                    goto LABEL_10;
                target = list[1];
            }
            BSTArray_push_back_e9e00(target, &cursor);
        }
    }
LABEL_10: {
    NiNode* niNode = node->AsNode();  // src: GUESS (medium)
    if (niNode) {
        unsigned int childCount = niNode->children.freeIdx;  // src: GUESS (low)
        unsigned int visited = 0;  // src: GUESS (medium)
        if (childCount) {
            size_t offset = 0;  // src: GUESS (medium)
            while (result != 1) {
                unsigned int childResult = sub_1414e9ae0(  // src: GUESS (low)
                    *(BSTreeNode**)((char*)*(void**)&niNode->children.data + offset), list);
                ++visited;
                offset += 8;
                result = childResult;
                if (visited >= childCount)
                    return childResult;  // src: GUESS (low)
            }
        }
    }
}
    return result;
}
