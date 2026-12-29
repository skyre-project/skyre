// name: hkpPhantomOverlapListener::~hkpPhantomOverlapListener  // src: EXE (RTTI: slot 2 of hkpPhantomOverlapListener's vtable, the deleting destructor)
#include "types/hkpPhantomOverlapListener.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419f5f20[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140b7cf70(hkpPhantomOverlapListener* a1, char a2) {
    *(char**)a1 = hkpPhantomOverlapListener_vftable;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(a1, 8);
            return a1;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(a1, 8);
    }
    return a1;
}
