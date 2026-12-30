// name: AssignBoneIndexRecursive  // src: GUESS (confidence: low) (recurses over node children at +0x118/+0x122, looks up a ushort index per node and stores it via sub)
#include "types/NiAVObject.h"
#include "types/BSMultiTargetTreadTransfController.h"
#include "global_names.h"  // global names
struct BSMultiTargetTreadTransfController;
struct NiAVObject;

// BSMultiTargetTreadTransfController in sub_140221b40: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140221b40_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140221b40_container {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short retval;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140221b40_container) == 0x128, "Struct_140221b40_container layout");
}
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
    Struct_140221b40_container* container = (Struct_140221b40_container*)retval;  // src: GUESS (low)
    if (container) {
        unsigned int index = 0;  // src: GUESS (medium)
        if (container->retval) {
            do {
                sub_140221b40(owner, (NiAVObject*)(((char**)container->children)[(unsigned __int64)index]));
                retval = container->retval;
                index++;
            } while (index < (unsigned int)retval);
        }
    }
    return retval;  // src: GUESS (low)
}
