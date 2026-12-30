// name: hkpMoppDefaultAssembler::~hkpMoppDefaultAssembler  // src: EXE (RTTI: slot 0 of hkpMoppDefaultAssembler's vtable, the deleting destructor)
// sub_14112e910: flag-gated init/dispatch on a1 via TLS-held object vtable (size 125)
#include "types/hkpMoppDefaultAssembler.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void** hkpMoppDefaultAssembler_dtor_2b650(char* self);  // 14112b650
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMoppDefaultAssembler* sub_14112e910(hkpMoppDefaultAssembler* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkpMoppDefaultAssembler_dtor_2b650((char*)self);
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(long long, unsigned int))crt_global_delete)((long long)self, 0xA0);
        return self;
    }
    unsigned short shapeSize = self->memSizeAndFlags;
    unsigned int blockSize;
    if (shapeSize == 0xFFFF)
        blockSize = 0xA0;
    else
        blockSize = shapeSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((void*)((long long)self), blockSize);
    return self;
}
