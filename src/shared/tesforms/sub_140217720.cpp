// name: TES::ProcessNearbyCells  // src: GUESS (confidence: low) (walks 5x5 grid around center or interior cell, forwarding each loaded cell to sub_140216a40)
// sub_140217720: scan a 5x5 cell grid (or a singleton slot) and forward each non-null cell to sub_140216a40.
#include "types/TESObjectCELL.h"
#include "types/NiNode.h"
#include "types/TES.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct GridCellArray;

extern "C" TES* DAT_1432303b8;
extern "C" unsigned int DAT_142079eb0;
extern "C" unsigned long long GridCellArray_Get(GridCellArray* gridCells /* src: GUESS (low) */, void* gridX /* src: GUESS (low) */, void* gridY /* src: GUESS (low) */);  // 140227120
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" void BGSTextureUseMap_CollectTexUseDataRecursive(long long* outCell /* src: GUESS (low) */, NiNode* cellRoot /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */);  // 140216a40

extern "C" void sub_140217720(void** outCell /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    TESObjectCELL* interiorCell = g_tes->interiorCell;
    if (interiorCell) {
        // Interior cell is a singleton: forward it directly.
        NiNode* cellRoot = TESObjectCELL_Get3D(interiorCell);  // src: GUESS (low)
        *(long long*)outCell = (long long)interiorCell;
        BGSTextureUseMap_CollectTexUseDataRecursive((long long*)outCell, cellRoot, flag);  // src: GUESS (low)
    } else {
        // Exterior: walk a 5x5 window of grid cells centred on the grid midpoint.
        unsigned int centerIndex = uGridsToLoad_General >> 1;  // src: GUESS (medium)
        unsigned int minIndex = centerIndex - 2;  // src: GUESS (medium)
        unsigned int maxIndex = centerIndex + 2;  // src: GUESS (medium)
        for (unsigned int gridX = minIndex; gridX <= maxIndex; ++gridX) {  // src: GUESS (medium)
            unsigned int gridY = minIndex;  // src: GUESS (medium)
            do {
                s64* cellSlot = (s64*)GridCellArray_Get(g_tes->gridCells, (char*)(size_t)gridX, (char*)(size_t)gridY);  // src: GUESS (medium)
                TESObjectCELL* cellForm = (TESObjectCELL*)*cellSlot;  // src: GUESS (medium)
                if (cellForm) {
                    NiNode* cellRoot = TESObjectCELL_Get3D(cellForm);  // src: GUESS (low)
                    *(long long*)outCell = (long long)cellForm;
                    BGSTextureUseMap_CollectTexUseDataRecursive((long long*)outCell, cellRoot, flag);  // src: GUESS (low)
                }
                ++gridY;
            } while (gridY <= maxIndex);
        }
    }
}
