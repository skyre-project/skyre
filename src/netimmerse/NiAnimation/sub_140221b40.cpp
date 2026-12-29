// name: AssignBoneIndexRecursive  // src: GUESS (confidence: low) (recurses over node children at +0x118/+0x122, looks up a ushort index per node and stores it via sub)
#include "types/NiAVObject.h"
#include "global_names.h"  // global names
struct BSMultiTargetTreadTransfController;
struct NiAVObject;

namespace {
// Struct_140221b40_owner: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSMultiTargetTreadTransfController, field names from there)
struct Struct_140221b40_owner {
    unsigned char _pad_0[0x58];
    void* linksA;                        // 58
    unsigned short numLinks;               // 60
    unsigned char _pad_62[0x6];
};
static_assert(sizeof(Struct_140221b40_owner) == 0x68, "Struct_140221b40_owner layout");
}

namespace {
// Struct_140221b40_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140221b40_container {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140221b40_container) == 0x128, "Struct_140221b40_container layout");
}
extern "C" unsigned short BSMultiTargetTreadTransfController_GetInterpolatorTargetIndex(void*, NiAVObject*);  // 140f5ec40
extern "C" void BSMultiTargetTreadTransfController_SetInterpolatorTarget_5ec10(BSMultiTargetTreadTransfController* a, void* b, NiAVObject* c);  // 140f5ec10
extern "C" unsigned short DAT_141a5318c;

extern "C" __int64 sub_140221b40(Struct_140221b40_owner* owner /* src: GUESS (low) */, NiAVObject* node /* src: GUESS (low) */) {
    if (node) {
        unsigned short value = BSMultiTargetTreadTransfController_GetInterpolatorTargetIndex(owner, node);  // src: GUESS (low)
        if (value != kInt16_65535)
            BSMultiTargetTreadTransfController_SetInterpolatorTarget_5ec10((BSMultiTargetTreadTransfController*)owner, (char*)(unsigned __int64)value, 0);
    }
    __int64 retval = (__int64)node->AsNode();  // src: GUESS (low)
    Struct_140221b40_container* container = (Struct_140221b40_container*)retval;  // src: GUESS (low)
    if (container) {
        unsigned int index = 0;  // src: GUESS (medium)
        if (container->unk122) {
            do {
                sub_140221b40(owner, (NiAVObject*)(((char**)container->unk118)[(unsigned __int64)index]));
                retval = container->unk122;
                index++;
            } while (index < (unsigned int)retval);
        }
    }
    return retval;  // src: GUESS (low)
}
