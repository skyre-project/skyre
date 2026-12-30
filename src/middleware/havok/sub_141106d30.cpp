// name: hkRemoteObjectClientSideListener::~hkRemoteObjectClientSideListener  // src: EXE (RTTI: slot 0 of hkRemoteObjectClientSideListener's vtable, the deleting destructor)
// sub_141106d30: hkRemoteObjectClientSideListener scalar deleting dtor (vptr store, optional free via TLS allocator vtbl[2] or sub_141177a80)
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a97e28[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_141106d30(void** self /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
    *self = hkRemoteObjectClientSideListener_vftable;
    if ((freeFlags & 1) != 0) {
        if ((freeFlags & 4) == 0) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = v->heap;
            obj->blockFree(self, 0x10);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
    }
    return self;
}
