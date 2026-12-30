// name: hkQueue<hkTrackerScanSnapshot::Block const *>::releaseMemory  // src: HAVOK_SDK (between matched neighbours of the same object 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkQueue<hkTrackerScanSnapshot::Block const *>::releaseMemory(void))
// sub_140ac1e60: if a1->count != 0, call TLS object's vslot 0x10 with (a1->ptr, 8*count).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ac1e60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac1e60_a1 {
    void* items;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ac1e60_a1) == 0x10, "Struct_140ac1e60_a1 layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" void sub_140ac1e60(Struct_140ac1e60_a1* list /* src: GUESS (high) */) {
    unsigned int n = list->count;
    if (n) {
        char* p = (char*)list->items;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        obj->blockFree(p, 8 * n);
    }
}
