// name: hkTrackerScanSnapshot::~hkTrackerScanSnapshot  // src: EXE (RTTI: slot 0 of hkTrackerScanSnapshot's vtable, the deleting destructor)
// sub_140ab9a20: flag-driven dispatch on a1 via TLS object vtable slot +0x10; returns a1
#include "types/hkTrackerScanSnapshot.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkTrackerScanSnapshot_dtor_b9340(hkTrackerScanSnapshot*);  // 140ab9340
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkTrackerScanSnapshot* sub_140ab9a20(hkTrackerScanSnapshot* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    hkTrackerScanSnapshot_dtor_b9340(self);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x118);
        return self;
    }
    unsigned short v = self->memSizeAndFlags;
    unsigned int allocSize = (v == 0xFFFF) ? 0x118u : (unsigned int)v;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
