// name: TESFurniture::IsEntryPointUsed  // src: GUESS (confidence: low) (finds extra data by key on ref, indexes an entry array, tests flag bit 2 of the entry)
#include "types/NiExtraData.h"
#include "types/NiObjectNET.h"
#include "global_names.h"  // global names

namespace {
// Struct_14026ec30_extraData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026ec30_extraData {
    unsigned char _pad_0[0x28];
    unsigned int markersSize;  // 28  src: GUESS (low) (field of BSFurnitureMarkerNode)
};
static_assert(sizeof(Struct_14026ec30_extraData) == 0x2C, "Struct_14026ec30_extraData layout");
}

namespace {
// Struct_14026ec30_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026ec30_entry {
    unsigned char _pad_0[0x10];
    unsigned int markerFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14026ec30_entry) == 0x18, "Struct_14026ec30_entry layout");
}
extern "C" char* BSFurnitureMarkerNode_GetMarker(void* a, void* b);  // 140ff13a0
extern "C" char DAT_14332e398[];

extern "C" bool sub_14026ec30(unsigned int index /* src: GUESS (medium) */, NiObjectNET* ref /* src: GUESS (low) */) {
    if (!ref) return false;
    // DAT_14332e398 is the extra-data key looked up on the ref
    Struct_14026ec30_extraData* extraData = (Struct_14026ec30_extraData*)ref->GetExtraData((long long*)g_strFRN);  // src: GUESS (medium)
    if (!extraData) return false;
    if (index >= extraData->markersSize) return false;
    Struct_14026ec30_entry* entry = (Struct_14026ec30_entry*)BSFurnitureMarkerNode_GetMarker(extraData, (char*)(unsigned long long)index);  // src: GUESS (medium)
    if (!entry) return false;
    // bit 2 of the 32-bit flags at +0x10
    return ((entry->markerFlags >> 2) & 1) != 0;
}
