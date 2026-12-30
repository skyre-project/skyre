// name: hkpConstraintListener::~hkpConstraintListener  // src: EXE (RTTI: slot 0 of hkpConstraintListener's vtable, the deleting destructor)
#include "types/hkpConstraintListener.h"
#include <stddef.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1419f2798[];
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_140b51dd0(hkpConstraintListener* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)self = hkpConstraintListener_vftable;
    if (flags & 1) {
        if (!(flags & 4)) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(self, 8);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 8);
    }
    return self;
}
