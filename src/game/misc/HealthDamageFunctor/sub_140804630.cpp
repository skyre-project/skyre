// name: BSVisit::TraverseScenegraphAVObjects<`anonymous namespace'::PickSceneGraphFunctor>  // src: LE_MAP (??$TraverseScenegraphAVObjects@VPickSceneGraphFunctor@?A0xa98330ce@@@BSVisit@@YA?AW4BSVisitControl@0@PAVNiAVObject@@AAVPickSceneGraphFunctor@?A0xa98330ce@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.6, 10.4 above the next one)
#include "types/BSFadeNode.h"
#include "skd_ints.h"
struct BSFadeNode;
// sub_140804630: recursive scan, identical in shape to sub_140403e60 but using
// sub_140804930 (RayCastReference) as the per-node classifier. Returns 0 for a null node or class 2;
// otherwise walks children via vtbl[3] and recurses, short-circuiting on 1.

namespace {
// Struct_140804630_childList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140804630_childList {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140804630_childList) == 0x128, "Struct_140804630_childList layout");
}
extern "C" unsigned long long PickSceneGraphFunctor_call(void* arg /* src: GUESS (low) */, BSFadeNode* node /* src: GUESS (medium) */);  // 140804930

extern "C" unsigned long long sub_140804630(BSFadeNode* node /* src: GUESS (medium) */, unsigned long long ctx /* src: GUESS (low) */) {  // src: GUESS (confidence: medium) (read off the code: node -> BSFadeNode)
    if (node == 0)
        return 0;

    unsigned int classification = PickSceneGraphFunctor_call((void*)ctx, node);  // src: GUESS (medium)
    unsigned long long result = classification;  // src: GUESS (medium)
    if (classification == 2)
        return 0;

    Struct_140804630_childList* childList = (Struct_140804630_childList*)(long long)node->AsNode();  // src: GUESS (medium)
    if (childList != 0) {
        unsigned short childCount = childList->childCount;  // src: GUESS (medium)
        u64 loopState = result;  // src: GUESS (low)
        if (childCount != 0) {
            unsigned int idx = 0;  // src: GUESS (medium)
            do {
                if ((unsigned int)loopState == 1)
                    return loopState;  // src: GUESS (low)
                result = sub_140804630(((BSFadeNode**)childList->children)[(long long)idx],
                                       ctx);
                loopState = (unsigned int)result;
                ++idx;
            } while (idx < childCount);
        }
    }
    return result;
}
