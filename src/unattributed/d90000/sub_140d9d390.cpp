// name: GFxEditTextCharacter::SetText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.719; declared void GFxEditTextCharacter::SetText(wchar_t const *,bool))
// sub_140d9d390: toggles flag bit 1 at +0x160, copies a2 into a stack or heap buffer, dispatches vfunc +0x3a8, frees heap buffer.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" unsigned long long DAT_1420da488;
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned long long crt_wcslen(const void* s);  // 140cfc570
extern "C" void Scaleform_UTF8Util_EncodeString(void* dst, void* src, unsigned long long n);  // 140d05150
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" __int64 sub_140d9d390(unsigned short* self /* src: GUESS (medium) */, unsigned short* wideStr /* src: GUESS (high) */, unsigned char setFlag /* src: GUESS (medium) */) {
    unsigned long long cookie = security_cookie ^ (unsigned long long)&cookie;
    char buf[0x100];  // src: GUESS (medium) stack buffer for short strings
    char* utf8Buf;  // src: GUESS (medium) stack or heap destination
    unsigned long long utf8Len;  // src: GUESS (medium) byte count from converter
    __int64 result;
    unsigned short flags = self[0xB0];  // flags at +0x160 (src: GUESS (low))

    // Set or clear flag bit 1 only when it changes.
    if (setFlag) {
        if (flags & 2)
            goto L7;
        flags |= 2;
    } else {
        if (!(flags & 2))
            goto L7;
        flags &= 0xFFFD;
    }
    self[0xB0] = flags;
L7:
    utf8Len = crt_wcslen(wideStr);
    // Strings of 0x100 or more bytes go to a heap buffer from the global allocator.
    if (utf8Len >= 0x100)
        utf8Buf = ((char* (*)(void*, void*, unsigned long long, int))GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E)(
            GMemory_pGlobalHeap, self, utf8Len + 4 * utf8Len + 1, 0);
    else
        utf8Buf = buf;
    Scaleform_UTF8Util_EncodeString(utf8Buf, wideStr, 0xFFFFFFFFFFFFFFFFull);  // UTF8Util::ConvertUTF16ToUTF8
    result = (*(__int64 (**)(void*, void*, unsigned char, unsigned char))(*(char**)self + 0x3A8))(self, utf8Buf, setFlag, 1);
    if (utf8Len >= 0x100)
        result = ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, utf8Buf);
    crt_security_check_cookie(cookie ^ (unsigned long long)&cookie);
    return result;
}
