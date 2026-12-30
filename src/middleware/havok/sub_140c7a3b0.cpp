// name: hkpIterativeLinearCastAgent::~hkpIterativeLinearCastAgent  // src: EXE (RTTI: slot 0 of hkpIterativeLinearCastAgent's vtable, the deleting destructor)
#include "types/hkpIterativeLinearCastAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

// hkBaseObject deleting-style dtor: set vptr, optional free, or virtual release via TLS manager
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpIterativeLinearCastAgent* sub_140c7a3b0(hkpIterativeLinearCastAgent* p, char flags) {
    *(void**)p = hkBaseObject_vftable;
    if (!(flags & 1))
        return p;
    if (flags & 4) {
        ((void (*)(void*, int))crt_global_delete)(p, 0x18);
        return p;
    }
    unsigned short memSize = p->memSizeAndFlags;
    unsigned int blockBytes = (memSize == 0xFFFF) ? 0x18u : (unsigned int)memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(p, blockBytes);
    return p;
}
