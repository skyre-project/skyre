// name: BGSAIWorldLocationPointRadius::Create  // src: GUESS (confidence: medium) (allocates record via factory vtable, fills position, radius, cell and worldspace fields, called from)
// sub_140448fb0: allocate record via vtable factory, fill vector/float/pointer fields, derive back-pointer fields
#include "types/BSTDerivedCreator.h"
#include "types/TESObjectCELL.h"
#include "types/BGSAIWorldLocationPointRadius.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1431e7778;
extern "C" float DAT_1420a0280;

extern "C" BGSAIWorldLocationPointRadius* sub_140448fb0(int* pos /* src: GUESS (medium) */, TESObjectCELL* cell /* src: GUESS (medium) */, TESWorldSpace* worldSpace /* src: GUESS (medium) */, float minDist /* src: GUESS (low) */) {
    BGSAIWorldLocationPointRadius* record = (BGSAIWorldLocationPointRadius*)((BSTDerivedCreator*)g_pAutoRegisterCreator_2)->CreateImpl();  // src: GUESS (medium)
    *(int*)&record->point.x = pos[0];
    *(int*)&record->point.y = pos[1];
    *(int*)&record->point.z = pos[2];
    record->radius = minDist;
    record->parentCell = cell;
    record->worldSpace = worldSpace;
    record->shouldOrient[0] = 0;
    record->preferSoftPathing = (fAIDistanceRadiusMinLocation >= minDist);
    if (cell) {
        TESObjectCELL* backRef /* src: GUESS (low) */ = 0;
        if (!worldSpace) {
            worldSpace = 0;
            // flag bit 0 of cellFlags (low byte) selects which back-pointer is derived
            if (!(*((unsigned char*)&cell->cellFlags) & 1))
                worldSpace = (TESWorldSpace*)(*(LOADED_CELL_DATA**)&cell->worldSpace);
        }
        record->worldSpace = worldSpace;
        if (*((unsigned char*)&cell->cellFlags) & 1)
            backRef = cell;
        record->parentCell = backRef;
    }
    return record;  // src: GUESS (low)
}
