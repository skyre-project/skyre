// name: AssignBoneIndexRecursive  // src: GUESS (confidence: low) (recurses over node children at +0x118/+0x122, looks up a ushort index per node and stores it via sub)
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "types/BSMultiTargetTreadTransfController.h"
#include "global_names.h"  // global names
struct BSMultiTargetTreadTransfController;
struct NiAVObject;

// BSMultiTargetTreadTransfController in sub_140221b40: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" unsigned short BSMultiTargetTreadTransfController_GetInterpolatorTargetIndex(void*, NiAVObject*);  // 140f5ec40
extern "C" void BSMultiTargetTreadTransfController_SetInterpolatorTarget_5ec10(BSMultiTargetTreadTransfController* a, void* b, NiAVObject* c);  // 140f5ec10
extern "C" unsigned short DAT_141a5318c;

extern "C" __int64 sub_140221b40(BSMultiTargetTreadTransfController* owner /* src: GUESS (low) */, NiAVObject* node /* src: GUESS (low) */) {
    if (node) {
        unsigned short value = BSMultiTargetTreadTransfController_GetInterpolatorTargetIndex(owner, node);  // src: GUESS (low)
        if (value != kInt16_65535)
            BSMultiTargetTreadTransfController_SetInterpolatorTarget_5ec10((BSMultiTargetTreadTransfController*)owner, (char*)(unsigned __int64)value, 0);
    }
    __int64 retval = (__int64)node->AsNode();  // src: GUESS (low)
    NiNode* container = (NiNode*)retval;  // src: GUESS (low)
    if (container) {
        unsigned int index = 0;  // src: GUESS (medium)
        if (container->children.freeIdx) {
            do {
                sub_140221b40(owner, (NiAVObject*)(((char**)container->children.data)[(unsigned __int64)index]));
                retval = container->children.freeIdx;
                index++;
            } while (index < (unsigned int)retval);
        }
    }
    return retval;  // src: GUESS (low)
}
