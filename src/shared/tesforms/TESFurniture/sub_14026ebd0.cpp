// name: TESFurniture::IsWorkbench  // src: FO4_PDB (?IsWorkbench@TESFurniture@@QEBA_NPEBVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.7, 2.1 above the next one)
#include "types/NiExtraData.h"
#include "types/NiObjectNET.h"
#include "global_names.h"  // global names

namespace {
// Struct_14026ebd0_container: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026ebd0_container {
    unsigned char _pad_0[0x28];
    unsigned int markersSize;  // 28  src: GUESS (low) (field of BSFurnitureMarkerNode)
};
static_assert(sizeof(Struct_14026ebd0_container) == 0x2C, "Struct_14026ebd0_container layout");
}

namespace {
// Struct_14026ebd0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026ebd0_entry {
    unsigned char _pad_0[0x10];
    unsigned int markerFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14026ebd0_entry) == 0x18, "Struct_14026ebd0_entry layout");
}
extern "C" char* BSFurnitureMarkerNode_GetMarker(void* container /* src: GUESS (low) */, void* index /* src: GUESS (low) */);  // 140ff13a0
extern "C" char DAT_14332e398[];

// sub_14026ebd0: validates a2 via sub_140eeae90 keyed by DAT_14332e398, checks index < count at +0x28, then tests flag bit 1 at +0x10 of sub_140ff13a0's result.
extern "C" bool sub_14026ebd0(unsigned int index /* src: GUESS (medium) */, NiObjectNET* objectPtr /* src: GUESS (medium) */) {
    if (!objectPtr)
        return false;
    Struct_14026ebd0_container* container = (Struct_14026ebd0_container*)objectPtr->GetExtraData((long long*)g_strFRN);  // src: GUESS (low)
    if (!container)
        return false;
    if (index >= container->markersSize)  // count stored at +0x28
        return false;
    Struct_14026ebd0_entry* entry = (Struct_14026ebd0_entry*)BSFurnitureMarkerNode_GetMarker(container, (char*)(size_t)index);  // src: GUESS (low)
    if (!entry)
        return false;
    return ((entry->markerFlags) >> 1) & 1;  // flag bit 1 at +0x10
}
