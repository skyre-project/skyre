// name: BGSAIWorldLocationPointRadius::Create  // src: GUESS (confidence: medium) (allocates 0x38-byte record via factory vtable, fills point, cell, clamped radius, flags)
// sub_140448ee0: allocate 0x38-byte record via DAT_1431e7778 vtable[1], fill fields from args (a2/a3 linkage, float clamp).
#include "types/BSTDerivedCreator.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/BGSAIWorldLocationPointRadius.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1431e7778;
extern "C" float DAT_1420a0280;

extern "C" BGSAIWorldLocationPointRadius* sub_140448ee0(unsigned int* point /* src: GUESS (medium) */, TESObjectCELL* cell /* src: GUESS (high) */, TESWorldSpace* worldSpace /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, int flags /* src: GUESS (low) */) {
    BGSAIWorldLocationPointRadius* record = (BGSAIWorldLocationPointRadius*)((BSTDerivedCreator*)g_pAutoRegisterCreator_2)->CreateImpl();  // src: GUESS (low)
    *(unsigned int*)&record->point.x = point[0];
    *(unsigned int*)&record->point.y = point[1];
    *(unsigned int*)&record->point.z = point[2];
    record->parentCell = cell;
    record->worldSpace = worldSpace;
    float clampedRadius = fAIDistanceRadiusMinLocation > radius ? fAIDistanceRadiusMinLocation : radius;  // clamp to minimum (src: GUESS (low))
    record->shouldOrient[0] = 1;
    record->radius = clampedRadius;
    *(int*)&record->orientation[0] = flags;  // src: GUESS (confidence: medium) (read off the code: member none)
    record->preferSoftPathing = (unsigned char)(fAIDistanceRadiusMinLocation >= radius);
    if (cell) {
        TESObjectCELL* cellOut = 0;  // src: GUESS (low)
        if (!worldSpace) {
            worldSpace = 0;
            if (!(*((unsigned char*)(&cell->cellFlags)) & 1))
                worldSpace = cell->worldSpace;
        }
        record->worldSpace = worldSpace;
        if (*((unsigned char*)(&cell->cellFlags)) & 1)
            cellOut = cell;
        record->parentCell = cellOut;
    }
    return record;  // src: GUESS (low)
}
