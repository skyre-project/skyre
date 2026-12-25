// name: hkpConstraintOwner::~hkpConstraintOwner  // src: COMMONLIB (vtable slot 0x0: ~hkpConstraintOwner() override)
#include "types/hkpConstraintOwner.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete(char*);  // 141177a80
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141820b98[];

extern "C" hkpConstraintOwner* sub_140b66eb0(hkpConstraintOwner* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        crt_global_delete((char*)self);
        return self;
    }
    unsigned short v = self->memSizeAndFlags;
    unsigned int n;
    if (v == 0xFFFF)
        n = 0x20;
    else
        n = v;
    hkMemoryRouter* ctx = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = ctx->heap;
    mgr->blockFree(self, n);
    return self;
}
