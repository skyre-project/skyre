// name: hkDataClassNative::~hkDataClassNative  // src: EXE (RTTI: slot 0 of hkDataClassNative's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c64760: hkDataRefCounted-style dtor; sets vptr, frees via sub_141177a80 or TLS manager vtbl[2].
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkDataRefCounted.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a173a0[];
extern "C" unsigned int DAT_14325a844;

extern "C" hkDataRefCounted* sub_140c64760(hkDataRefCounted* self, char flags) {
    unsigned short memSize;
    unsigned int curMemSize;
    hkMemoryRouter* Value;
    *(void**)self = hkDataRefCounted_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) != 0) {
            ((void (*)(long long, unsigned int))crt_global_delete)((long long)self, 0x20);
            return self;
        }
        memSize = self->memSize;
        if (memSize == (unsigned short)0xFFFF)
            curMemSize = 0x20;
        else
            curMemSize = memSize;
        Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        Value->heap->blockFree((void*)((long long)self), curMemSize);
    }
    return self;
}
