// name: BShkbUtils::RemoveControllersRecursive  // src: GUESS (confidence: medium) (runs RemoveControllersFunctor on a node and its children)
// locals: src: GUESS (confidence: medium) (named from their use)
// Recursive visitor: calls vfunc+0x18 on node, walks child array at +0x118 (count word at +0x122).
#include "types/NiNode.h"
#include "types/NiObject.h"

extern "C" long long BShkbUtils_RemoveControllersFunctor_call(void* a1, char* pkNode);  // 140bdfee0
extern "C" unsigned int sub_140bd6ce0(NiObject* self, void* a2);

extern "C" unsigned int sub_140bd6ce0(NiObject* self, void* object /* src: GUESS (low) */) {
    unsigned int index = 0;
    if (!self) return 0;
    unsigned int result = BShkbUtils_RemoveControllersFunctor_call(object, (char*)self);
    if (result != 2) {
        NiNode* node = self->AsNode();
        if (!node) return result;
        unsigned int freeIdx = node->children.freeIdx;
        if (freeIdx) {
            size_t offset = 0;
            do {
                if (result == 1) break;
                result = sub_140bd6ce0((NiObject*)(*(void**)((char*)node->children.data + offset)), object);
                ++index;
                offset += 8;
            } while (index < freeIdx);
        }
        return result;
    }
    return 0;
}
