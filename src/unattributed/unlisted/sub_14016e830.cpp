// name: ExtraDataList::RemoveWorn  // src: GUESS (confidence: high) (removes extra type 0x16 or 0x17, ExtraWorn or ExtraWornLeft, by the left flag; callers unequip)
// Tail-calls BaseExtraList::RemoveExtraByType (sub_14017f8b0) with the byte index offset by 0x16; the float result passes through in xmm0.
#include "types/BaseExtraList.h"
extern "C" float BaseExtraList_RemoveExtraByType(BaseExtraList* self, unsigned type);  // 14017f8b0

extern "C" float sub_14016e830(BaseExtraList* self /* src: GUESS (medium) */, unsigned char byteIndex /* src: GUESS (low) */) {
    return BaseExtraList_RemoveExtraByType(self, (unsigned)byteIndex + 0x16);
}
