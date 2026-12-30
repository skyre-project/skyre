// name: GString::GetCharAt  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.727; declared unsigned long GString::GetCharAt(unsigned __int64)const)
// Tagged-pointer cursor walk: calls sub_140d048a0 on a local cursor (loop if *base >= 0, else single offset call).
#include "types/GString.h"

namespace {
// Struct_140cfea00_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfea00_base {
    unsigned char _pad_0[0xC];
    unsigned char chars[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfea00_base) == 0x10, "Struct_140cfea00_base layout");
}
extern "C" long long Scaleform_UTF8Util_DecodeNextChar_Advance0(void*);  // 140d048a0

extern "C" long long sub_140cfea00(GString* taggedCursor /* src: GUESS (medium) */, long long count /* src: GUESS (low) */) {
    long long remaining = count;  // src: GUESS (medium)
    Struct_140cfea00_base* base = (Struct_140cfea00_base*)((long long)taggedCursor->_dataDesc.unk00 & -4LL);  // src: GUESS (medium)
    char* cursor = (char*)&base->chars;  // src: GUESS (medium)
    if (*(long long*)base >= 0) {
        for (;;) {
            long long current = remaining;  // src: GUESS (low)
            long long callResult = Scaleform_UTF8Util_DecodeNextChar_Advance0(&cursor);  // src: GUESS (medium)
            --remaining;
            if ((int)callResult == 0)
                break;
            if (current <= 0)
                return callResult;  // src: GUESS (low)
        }
        return 0;
    } else {
        cursor = (char*)base + count + 0xC;
        return Scaleform_UTF8Util_DecodeNextChar_Advance0(&cursor);
    }
}
