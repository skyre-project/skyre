// name: GFxRemoveObject2::Read  // src: LE_MAP (?Read@GFxRemoveObject2@@QAEXPAVGFxLoadProcess@@@Z, matched by reading the code, confidence: high: reads the depth; the loader of the RemoveObject2 tag calls it on a new object)
#include "types/GFxLoadProcess.h"
#include "types/GVClass_141a3cd58.h"
extern "C" unsigned short GFxLoadProcess_ReadU16(void* self);  // 140d4faa0

extern "C" unsigned short sub_140d4f8b0(GVClass_141a3cd58* self, GFxLoadProcess* src /* src: GUESS (low) */) {
    unsigned short value = GFxLoadProcess_ReadU16(src);  // src: GUESS (medium)
    self->unk08 = value;
    return value;  // src: GUESS (low)
}
