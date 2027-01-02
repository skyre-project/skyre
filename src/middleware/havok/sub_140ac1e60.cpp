// name: hkQueue<hkTrackerScanSnapshot::Block const *>::releaseMemory  // src: HAVOK_SDK (between matched neighbours of the same object 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkQueue<hkTrackerScanSnapshot::Block const *>::releaseMemory(void))
// sub_140ac1e60: if a1->count != 0, call TLS object's vslot 0x10 with (a1->ptr, 8*count).
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" void sub_140ac1e60(clib::hkArray* list /* src: GUESS (high) */) {
    unsigned int n = list->size;
    if (n) {
        char* p = (char*)list->data;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        obj->blockFree(p, 8 * n);
    }
}
