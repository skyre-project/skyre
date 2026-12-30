// name: GFxTextFormat::SetUrl  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.926, 2 matched callees agree; declared void GFxTextFormat::SetUrl(wchar_t const *,unsigned __int64))
// sub_140e00a40: resolve size (if -1) via sub_140cfc570, then init sub-object at +0x18 and set flag 0x100 at +0x42.
#include "skd_ints.h"
#include "types/GFxTextFormatRecord.h"

extern "C" unsigned long long crt_wcslen(void* p);  // 140cfc570
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" void GString_AppendString_fde30(void* s, void* p, unsigned long long n);  // 140cfde30

extern "C" __int64 sub_140e00a40(GFxTextFormatRecord* self /* src: GUESS (high) */, wchar_t* movieName /* src: GUESS (medium) */, u64 nameLength /* src: GUESS (medium) */) {
    s64 size = nameLength;  // src: GUESS (medium)
    // -1 means the caller did not supply a length, so measure the wide string.
    if (nameLength == 0xFFFFFFFFFFFFFFFFULL)
        size = crt_wcslen(movieName);
    GString_Clear((unsigned long long*)&(*(void**)&self->url));
    GString_AppendString_fde30(&(*(void**)&self->url), movieName, size);
    // +0x42 lies in the unmapped padding of the layout, so it is addressed by offset.
    self->presentMask |= 0x100;
    return 0x100;
}
