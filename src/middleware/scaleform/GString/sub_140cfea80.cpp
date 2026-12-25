// name: GString::GetFirstCharAt  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.763; declared unsigned long GString::GetFirstCharAt(unsigned __int64,char const * *)const)
// sub_140cfea80: loop a2 times stepping a cursor via sub_140d048a0; on success writes cursor to *a3.
#include "types/GString.h"
extern "C" int Scaleform_UTF8Util_DecodeNextChar_Advance0(void* cursor);  // 140d048a0

extern "C" long long sub_140cfea80(GString* packedHandle /* src: GUESS (medium) */, long long count /* src: GUESS (medium) */, unsigned long long* outCursor /* src: GUESS (medium) */) {
    unsigned long long cursor = (packedHandle->_dataDesc.unk00 & 0xFFFFFFFFFFFFFFFCULL) + 0xC;  // src: GUESS (medium) (low tag bits masked off)
    long long stepResult;  // src: GUESS (medium)
    for (;;) {
        long long remaining = count;  // src: GUESS (medium)
        stepResult = Scaleform_UTF8Util_DecodeNextChar_Advance0(&cursor);  // src: GUESS (low)
        --count;
        if (!(int)stepResult)
            break;
        if (remaining <= 0) {
            *outCursor = cursor;
            return stepResult;  // src: GUESS (low)
        }
    }
    return 0;
}
