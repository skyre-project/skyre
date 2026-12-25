#include "types/TES.h"
#include "types/Struct_140291f50.h"
#include "global_names.h"  // global names
// name: TES_ForEachCellInGrid  // src: GUESS (confidence: low) (nested square loop over grid extent centred on globals at +0xb0/+0xb4, calls per-cell callback)
// Nested grid walk over DAT_14207b628 x DAT_14207b628 cells, invoking sub_1402925b0 per cell.
extern "C" int DAT_14207b628;
extern "C" int DAT_142079eb0;
extern "C" TES* DAT_1432303b8;  // class: TES (te: singleton (methods retail calls on it + heap scan))
extern "C" void sub_1402925b0(void* context, int gridX /* src: GUESS (low) */, int gridY /* src: GUESS (low) */);

extern "C" void sub_140291e70(Struct_140291f50* context /* src: GUESS (low) */) {
    int gridDim = uLargeRefLODGridSize_General;  // src: GUESS (medium) (grid extent read from global)
    if ((unsigned int)gridDim > (unsigned int)uGridsToLoad_General) {
        short row = 0;  // src: GUESS (low) (outer loop counter)
        if (gridDim > 0) {
            int baseX = (short)((*(unsigned short*)&g_tes->currentGridY) - (gridDim >> 1));  // src: GUESS (medium) (centre offset from +0xb4)
            int rowIdx = 0;  // src: GUESS (low) (outer loop index)
            int baseY = (short)((*(unsigned short*)&g_tes->currentGridX) - (gridDim >> 1));  // src: GUESS (medium) (centre offset from +0xb0)
            do {
                short col = 0;  // src: GUESS (low) (inner loop counter)
                unsigned int cellY = baseY + rowIdx;  // src: GUESS (low)
                int colIdx = 0;  // src: GUESS (low) (inner loop index)
                do {
                    sub_1402925b0(context, cellY, baseX + colIdx);
                    colIdx = ++col;
                } while (col < gridDim);
                rowIdx = ++row;
            } while (row < gridDim);
        }
    }
}
