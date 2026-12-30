// name: hkbBehaviorClient::~hkbBehaviorClient  // src: EXE (RTTI: slot 0 of hkbBehaviorClient's vtable, the deleting destructor)
// Deleting-dtor style: run dtor, then free via scrap-heap or TLS allocator vfunc based on flags
#include "types/hkbBehaviorClient.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkbBehaviorClient_dtor_04690(void*);  // 141104690
extern "C" void crt_global_delete();  // 141177a80
extern "C" DWORD DAT_14325a844;

extern "C" hkbBehaviorClient* sub_141106d90(hkbBehaviorClient* self /* src: GUESS (high) */, unsigned char freeFlags /* src: GUESS (high) */) {
    hkbBehaviorClient_dtor_04690(self);
    if (freeFlags & 1) {
        if (!(freeFlags & 4)) {
            unsigned short w = self->memSizeAndFlags;
            unsigned int sz;
            if (w == 0xFFFF)
                sz = 0x80;
            else
                sz = w;
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* h = v->heap;
            h->blockFree(self, sz);
        } else {
            ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x80);
        }
    }
    return self;
}
