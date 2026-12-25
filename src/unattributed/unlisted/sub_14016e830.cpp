// name: BaseExtraList::RemoveExtraByTypeIndex  // src: GUESS (confidence: low) (tail-calls RemoveExtraByType with byte index+0x16, called from RemoveItem)
// Tail-calls BaseExtraList::RemoveExtraByType (sub_14017f8b0) with the byte index offset by 0x16; the float result passes through in xmm0.
#include "types/BaseExtraList.h"
extern "C" float BaseExtraList_RemoveExtraByType(BaseExtraList* a1, unsigned a2);  // 14017f8b0

extern "C" float sub_14016e830(BaseExtraList* self /* src: GUESS (medium) */, unsigned char byteIndex /* src: GUESS (low) */) {
    return BaseExtraList_RemoveExtraByType(self, (unsigned)byteIndex + 0x16);
}
