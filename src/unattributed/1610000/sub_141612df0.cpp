// name: ClampDequeCursor  // src: GUESS (confidence: low) (recomputes block/offset cursor for 4-element deque, clamps at end, calls sub_141613100 on change)
// sub_141612df0: deque (4 elems/block, 8-byte elems) index recompute; calls sub_141613100 on change; returns consistency bool.
#include "types/Struct_141612df0.h"

namespace {
// Struct_141612df0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141612df0_ctx {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    int unk0C;                          // 0C
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141612df0_ctx) == 0x18, "Struct_141612df0_ctx layout");
}
extern "C" unsigned long long SearchResultsPage_SetFocusIndex(void* self, void* range, int idx);  // 141613100

extern "C" bool sub_141612df0(Struct_141612df0* self, Struct_141612df0_ctx* ctx /* src: GUESS (low) */) {
    int oldBlock = self->focusedRow;  // src: GUESS (medium)
    int oldOffset = self->focusedColumn;  // src: GUESS (medium)
    int newOffset = oldOffset;  // src: GUESS (medium)
    int elemCount = (*(long long*)&self->unk60 - *(long long*)&self->unk58) >> 3;  // src: GUESS (medium)
    int newBlock = oldBlock + 1;  // src: GUESS (medium)
    if ((float)(oldOffset + 4 * (oldBlock + 1)) >= (float)elemCount) {
        // Clamp to the last valid block/offset when the cursor runs past the end.
        int numBlocks = elemCount / 4;  // src: GUESS (medium)
        int remainder = elemCount % 4;  // src: GUESS (medium)
        if (newBlock >= numBlocks) {
            if (remainder) {
                newBlock = numBlocks;
                newOffset = remainder - 1;
            } else {
                newBlock = numBlocks - 1;
            }
        }
    }
    bool consistent = true;  // src: GUESS (low)
    if (newBlock != oldBlock || newOffset != oldOffset) {
        self->focusedRow = newBlock;
        self->focusedColumn = newOffset;
        SearchResultsPage_SetFocusIndex(self, ctx, newOffset + 4 * newBlock);
        // Consistency check: last index's block must match the stored block.
        long long lastIdx = ((*(long long*)&self->unk60 - *(long long*)&self->unk58) >> 3) - 1;  // src: GUESS (medium)
        float lastBlockF = (float)(unsigned long long)((unsigned long long)lastIdx >> 2);  // src: GUESS (medium)
        if (lastBlockF != (float)*(int*)&self->focusedRow)
            return false;
    }
    return consistent;  // src: GUESS (low)
}
