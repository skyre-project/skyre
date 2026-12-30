// name: hkpPhantomOverlapListener::~hkpPhantomOverlapListener  // src: EXE (RTTI: slot 2 of hkpPhantomOverlapListener's vtable, the deleting destructor)
#include "types/hkpPhantomOverlapListener.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419f5f20[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140b7cf70(hkpPhantomOverlapListener* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(char**)self = hkpPhantomOverlapListener_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(self, 8);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 8);
    }
    return self;
}
