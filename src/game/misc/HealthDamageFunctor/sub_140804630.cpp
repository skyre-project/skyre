// name: BSVisit::TraverseScenegraphAVObjects<`anonymous namespace'::PickSceneGraphFunctor>  // src: LE_MAP (??$TraverseScenegraphAVObjects@VPickSceneGraphFunctor@?A0xa98330ce@@@BSVisit@@YA?AW4BSVisitControl@0@PAVNiAVObject@@AAVPickSceneGraphFunctor@?A0xa98330ce@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.6, 10.4 above the next one)
#include "types/BSFadeNode.h"
#include "types/NiNode.h"
#include "skd_ints.h"
struct BSFadeNode;
// sub_140804630: recursive scan, identical in shape to sub_140403e60 but using
// sub_140804930 (RayCastReference) as the per-node classifier. Returns 0 for a null node or class 2;
// otherwise walks children via vtbl[3] and recurses, short-circuiting on 1.

extern "C" unsigned long long PickSceneGraphFunctor_call(void* arg /* src: GUESS (low) */, BSFadeNode* node /* src: GUESS (medium) */);  // 140804930

extern "C" unsigned long long sub_140804630(BSFadeNode* node /* src: GUESS (medium) */, unsigned long long ctx /* src: GUESS (low) */) {  // src: GUESS (confidence: medium) (read off the code: node -> BSFadeNode)
    if (node == 0)
        return 0;

    unsigned int classification = PickSceneGraphFunctor_call((void*)ctx, node);  // src: GUESS (medium)
    unsigned long long result = classification;  // src: GUESS (medium)
    if (classification == 2)
        return 0;

    NiNode* childList = node->AsNode();  // src: GUESS (medium)
    if (childList != 0) {
        unsigned short childCount = childList->children.freeIdx;  // src: GUESS (medium)
        u64 loopState = result;  // src: GUESS (low)
        if (childCount != 0) {
            unsigned int idx = 0;  // src: GUESS (medium)
            do {
                if ((unsigned int)loopState == 1)
                    return loopState;  // src: GUESS (low)
                result = sub_140804630(((BSFadeNode**)childList->children.data)[(long long)idx],
                                       ctx);
                loopState = (unsigned int)result;
                ++idx;
            } while (idx < childCount);
        }
    }
    return result;
}
