// name: ApplyMorphOffsetsToTreePair  // src: GUESS (confidence: medium) (recursively walks two scene trees in parallel, applying factor to leaf pairs via sub_140fea1d0)
// sub_140feada0 -- recursively pair up two scene trees: leaf pair -> sub_140fea1d0(a,b,f); else recurse over min(child count)
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "types/BSGeometry.h"
#include "types/BSTriShape.h"
#include "skd_ints.h"

extern "C" char sub_140feada0(NiNode* self /* src: GUESS (medium) */, NiAVObject* tree2 /* src: GUESS (medium) */, float factor /* src: GUESS (low) */, NiNode* ctx /* src: GUESS (low) */) {
    char result;  // src: GUESS (medium) -- return value, defaults to 1 (success)
    if (self == nullptr || tree2 == 0) {
        result = 1;
    } else {
        result = 1;
        BSGeometry* leaf1 = (BSGeometry*)(self->AsGeometry());  // src: GUESS (low)
        BSTriShape* leaf2 = (BSTriShape*)tree2->AsGeometry();  // src: GUESS (low)
        if (leaf1 != 0 && leaf2 != 0) {
            leaf1->MakeSkinInstanceUnique(leaf2, factor);
            result = 0;
        }
        if (result != 0) {
            NiNode* kids1 = self->AsNode();  // src: GUESS (low)
            NiNode* kids2 = tree2->AsNode();  // src: GUESS (low)
            if (kids1 != 0 && kids2 != 0) {
                unsigned count = kids2->children.freeIdx;  // src: GUESS (low)
                if ((unsigned)kids1->children.freeIdx < count) count = kids1->children.freeIdx;
                if (count != 0) {
                    long long byteOff = 0;  // src: GUESS (medium)
                    u64 remaining = count;  // src: GUESS (medium)
                    do {
                        result = sub_140feada0((NiNode*)(*(void***)(byteOff + (char*)kids1->children.data)), (NiAVObject*)*(void***)(byteOff + (char*)kids2->children.data), factor, ctx);
                        byteOff += 8;
                        remaining--;
                    } while (remaining != 0);
                }
            }
        }
    }
    return result;
}
