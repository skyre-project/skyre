// name: GFxTextFormat::SetUrl  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.719, 1 matched callees agree; declared void GFxTextFormat::SetUrl(char const *,unsigned __int64))
// sub_140e009d0: append string (strlen if n==-1) into a1+0x18 and set flag 0x100 at a1+0x42
#include "skd_ints.h"
#include "types/GFxTextFormatRecord.h"

extern "C" void GString_AppendString_fdd30(unsigned long long* self, const char* s, long long n);  // 140cfdd30
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280

extern "C" int sub_140e009d0(GFxTextFormatRecord* self /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */, u64 maxLen /* src: GUESS (medium) */) {
    s64 len = maxLen;  // src: GUESS (medium)
    if (maxLen == 0xFFFFFFFFFFFFFFFFULL) {
        // -1 means "length unknown": measure the NUL-terminated string
        do
            ++len;
        while (str[len]);
    }
    GString_Clear((unsigned long long*)&(*(void**)&self->url));
    GString_AppendString_fdd30((unsigned long long*)&(*(void**)&self->url), str, len);
    self->presentMask |= 0x100;
    return 0x100;
}
