// name: strDup  // src: HAVOK_SDK (matching code exactly; copies the text to the thread's Havok heap)
// sub_140aa7a50 -- strdup into the per-thread arena: len = sub_140aa5a90(s); buf = alloc(arena, len+1);
// copy; returns buf.
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" int hkString_strLen(const char* s);  // 140aa5a90
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" void* hkMemoryRouter_easyAlloc(void* arena, int n);  // 140aa3a10
extern "C" void hkString_strCpy(void* dst, const char* src);  // 140aa5a40
extern "C" unsigned int DAT_14325a844;

extern "C" void* sub_140aa7a50(const char* s) {
    int n = hkString_strLen(s);
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* buf = hkMemoryRouter_easyAlloc(tls->heap, n + 1);
    hkString_strCpy(buf, s);
    return buf;
}
