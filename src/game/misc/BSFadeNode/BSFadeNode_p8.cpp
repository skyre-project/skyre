// BSFadeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFadeNode.h
#include "types/NiObjectNET.h"
#include "types/BSFadeNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_14026eb30_castResult: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026eb30_castResult {
    unsigned char _pad_0[0x28];
    unsigned int markersSize;  // 28  src: GUESS (low) (field of BSFurnitureMarkerNode)
};
static_assert(sizeof(Struct_14026eb30_castResult) == 0x2C, "Struct_14026eb30_castResult layout");
}
extern "C" long long BSFurnitureMarkerNode_GetMarker(long long, unsigned);  // 140ff13a0
extern "C" char DAT_14332e398[];

// sub_14026eb30  name: BSFadeNode::GetFurnitureMarkerAt  // src: COMMUNITY (CrashLogger; the code agrees: gets FRN extra data and returns marker at index)
// sub_14026eb30 -- cast obj with sub_140eeae90(obj, &typeinfo); when the result's count (+0x28) exceeds idx return its idx-th item
// (sub_140ff13a0), else 0.
long long BSFadeNode::GetFurnitureMarkerAt(unsigned idx /* src: GUESS (medium) */) {
    SKD_FN(14026eb30);
    if (this != nullptr) {
        Struct_14026eb30_castResult* castResult = (Struct_14026eb30_castResult*)this->GetExtraData((long long*)g_strFRN);  // src: GUESS (medium)
        if (castResult != 0 && idx < castResult->markersSize) return BSFurnitureMarkerNode_GetMarker((long long)castResult, idx);
    }
    return 0;
}
