// name: hkbSetWordVariableCommand::~hkbSetWordVariableCommand  // src: EXE (RTTI: slot 0 of hkbSetWordVariableCommand's vtable, the deleting destructor)
// hkBaseObject scalar release: set vtable, then free via TLS memory manager (or sub_141177a80 when bit2 set).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbSetWordVariableCommand.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkbSetWordVariableCommand* sub_1410d20e0(hkbSetWordVariableCommand* self, char freeFlags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((freeFlags & 1) == 0)
        return self;
    if ((freeFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x40);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v = (w == 0xFFFF) ? 0x40u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = tls->heap;
    mgr->blockFree(self, v);
    return self;
}
