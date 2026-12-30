// name: hkpMalleableConstraintData::~hkpMalleableConstraintData  // src: EXE (RTTI: slot 0 of hkpMalleableConstraintData's vtable, the deleting destructor)
// sub_140b79d60: TLS-dispatched dispatch on flags (a2&1 / a2&4), vfunc+0x10 on TLS obj +0x58
#include "types/hkpMalleableConstraintData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkpMalleableConstraintData_dtor_79ae0(void* p);  // 140b79ae0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMalleableConstraintData* sub_140b79d60(hkpMalleableConstraintData* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    hkpMalleableConstraintData_dtor_79ae0(self);
    if ((flags & 1) == 0)
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x40);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x40;
    else
        allocSize = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
