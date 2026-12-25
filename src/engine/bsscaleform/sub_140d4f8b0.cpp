// name: BSScaleformValue::AssignFromSource  // src: GUESS (confidence: low) (reads a 16-bit value from src via a helper, stores it at self+0x8, returns it)
#include "types/GFxLoadProcess.h"
#include "types/GVClass_141a3cd58.h"
extern "C" unsigned short GFxLoadProcess_ReadU16(void* self);  // 140d4faa0

extern "C" unsigned short sub_140d4f8b0(GVClass_141a3cd58* self, GFxLoadProcess* src /* src: GUESS (low) */) {
    unsigned short value = GFxLoadProcess_ReadU16(src);  // src: GUESS (medium)
    self->unk08 = value;
    return value;  // src: GUESS (low)
}
