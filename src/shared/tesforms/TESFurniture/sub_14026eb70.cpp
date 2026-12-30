// name: IsFurnitureEntryActive  // src: GUESS (confidence: low) (looks up extra data by key on owner, bounds-checks index against count at +0x28, returns bit 0 of en)
// sub_14026eb70: lookup by key, bounds-check index against +0x28, return flag bit 0 of +0x10 of found entry.
#include "types/NiExtraData.h"
#include "types/NiObjectNET.h"
#include "global_names.h"  // global names

namespace {
// Struct_14026eb70_extraData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026eb70_extraData {
    unsigned char _pad_0[0x28];
    unsigned int markersSize;  // 28  src: GUESS (low) (field of BSFurnitureMarkerNode)
};
static_assert(sizeof(Struct_14026eb70_extraData) == 0x2C, "Struct_14026eb70_extraData layout");
}
extern "C" char* BSFurnitureMarkerNode_GetMarker(void* a, void* b);  // 140ff13a0
extern "C" char DAT_14332e398[];

extern "C" char sub_14026eb70(unsigned int index /* src: GUESS (medium) */, NiObjectNET* owner /* src: GUESS (medium) */) {
    Struct_14026eb70_extraData* extraData;  // src: GUESS (medium) // extra data list found by key on owner
    char* entry;  // src: GUESS (medium) // element at index within extraData
    // Each step must succeed: owner present, key found, index within count, entry found.
    if (owner && (extraData = (Struct_14026eb70_extraData*)owner->GetExtraData((long long*)g_strFRN)) != 0 && index < extraData->markersSize && (entry = BSFurnitureMarkerNode_GetMarker(extraData, (char*)(unsigned long long)index)) != 0) {
        return *(entry + 0x10) & 1;
    }
    return 0;
}
