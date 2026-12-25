// name: GFxTranslator::TranslateInfo::SetResult  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.603, 1 matched callees agree; declared void GFxTranslator::TranslateInfo::SetResult(char const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "skd_ints.h"
#include "types/GFxTranslator__TranslateInfo.h"
extern "C" long long Utf8Length(const unsigned char* s, long long maxBytes);  // 140d05b60
extern "C" void GFxWStringBuffer_Resize(void* p, long long n);  // 140e2e6d0
extern "C" void GUTF8Util_DecodeString(void* p, const char* s, long long n);  // 140d04c20

extern "C" void sub_140df68d0(GFxTranslator__TranslateInfo* self, const char* putf8str /* src: GUESS (medium) */, s64 resultLen) {
    if (putf8str) {
        s64 position = resultLen;
        if (resultLen == -1) {
            do
                ++position;
            while (putf8str[position]);
        }
        int textLength = Utf8Length((const unsigned char*)putf8str, -1);
        GFxWStringBuffer_Resize(self->pResult, textLength + 1);
        GUTF8Util_DecodeString(*(void**)self->pResult, putf8str, position);
        self->Flags |= 1;
    }
}
