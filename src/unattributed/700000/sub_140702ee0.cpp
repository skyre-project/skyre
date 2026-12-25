// name: MovementControllerNPC::CopyStateBlock  // src: GUESS (confidence: low) (copies 19 dwords into a block at self+0x10; sole caller is MovementControllerNPC::Unk_01)
// sub_140702ee0: copies 19 dwords a2[1..0x13] into the block at (*(a1+0x10))+0x88..0xCC (if present);
// returns the last dword copied.
#include "types/AIProcess.h"
extern "C" unsigned sub_140702ee0(AIProcess* self /* src: GUESS (medium) */, unsigned* src /* src: GUESS (medium) */) {
    unsigned* block = (unsigned int*)self->high;  // src: GUESS (medium)
    unsigned lastValue = 0;  // src: GUESS (high)
    if (block) {
        block[0x22] = src[1];
        block[0x23] = src[2];
        block[0x24] = src[3];
        unsigned* block2 = (unsigned int*)self->high;  // src: GUESS (low)
        block2[0x25] = src[4];
        block2[0x26] = src[5];
        block2[0x27] = src[6];
        unsigned* block3 = (unsigned int*)self->high;  // src: GUESS (low)
        block3[0x28] = src[7];
        block3[0x29] = src[8];
        block3[0x2A] = src[9];
        unsigned* block4 = (unsigned int*)self->high;  // src: GUESS (low)
        block4[0x2B] = src[0xA];
        block4[0x2C] = src[0xB];
        block4[0x2D] = src[0xC];
        unsigned* block5 = (unsigned int*)self->high;  // src: GUESS (low)
        block5[0x2E] = src[0xD];
        block5[0x2F] = src[0xE];
        block5[0x30] = src[0xF];
        unsigned* block6 = (unsigned int*)self->high;  // src: GUESS (low)
        block6[0x31] = src[0x10];
        block6[0x32] = src[0x11];
        lastValue = src[0x12];
        block6[0x33] = lastValue;
    }
    return lastValue;  // src: GUESS (low)
}
