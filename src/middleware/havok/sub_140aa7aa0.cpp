// name: hkString::strNdup  // src: HAVOK_SDK (declared in hkString.h; copies at most n characters to the thread's Havok heap)
// sub_140aa7aa0 -- strndup into the per-thread arena: copy at most n chars of s, NUL-terminate.
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" int hkString_strLen(const char* s);  // 140aa5a90
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" char* hkMemoryRouter_easyAlloc(void* arena, int n);  // 140aa3a10
extern "C" void hkString_strNcpy(void* dst, const char* src, int n);  // 140aa5a70
extern "C" unsigned int DAT_14325a844;

extern "C" char* sub_140aa7aa0(const char* s, int n) {
    int len = hkString_strLen(s);
    if (n < len) len = n;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* buf = hkMemoryRouter_easyAlloc(tls->heap, len + 1);
    hkString_strNcpy(buf, s, len);
    buf[len] = 0;
    return buf;
}
