// name: hkStringPtr_assign  // src: HAVOK_SDK (the retail code matches the local function assign of hkStringPtr.obj in hkBase.lib; releases the old text when it is its own and stores the new one as a pointer or a copy)
// sub_140aa79a0 -- assign a low-bit-tagged pointer slot: release the old tagged value through the
// TLS-owned pool, then store v (0 -> 0; plain; or pooled-allocated copy + 1).
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned DAT_14325a844;
extern "C" void hkMemoryAllocator_SizedHeaderFree(void*, unsigned long long);  // 140aa3a70
extern "C" long long strDup(unsigned long long);  // 140aa7a50
extern "C" long long hkString_strNdup_a7aa0(unsigned long long, int);  // 140aa7aa0
extern "C" void sub_140aa79a0(unsigned long long* self, unsigned long long v, int n, char alloc) {
    unsigned long long old = *self;
    if ((old & 0xfffffffffffffffeull) != v) {
        if ((old & 1) != 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator_SizedHeaderFree(tls->heap, old - 1);
        }
        if (v == 0) {
            *self = 0;
        } else if (alloc == 0) {
            *self = v;
        } else if (n == -1) {
            *self = strDup(v) + 1;
        } else {
            *self = hkString_strNdup_a7aa0(v, n) + 1;
        }
    }
}
