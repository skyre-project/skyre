// name: hkpSimpleConstraintContactMgr::~hkpSimpleConstraintContactMgr  // src: COMMONLIB (vtable slot 0x0: ~hkpSimpleConstraintContactMgr() override)
// sub_140b7e090: calls sub_140b7d2c0(a1); if a2&1 then either sub_141177a80(a1,0xF0) (a2&4) or dispatches a1 with size (word[a1+8] or 0xF0) via TLS object's vtable+0x10.
#include "types/hkMemoryAllocator.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkpSimpleConstraintContactMgr_dtor_7d2c0(void* p);  // 140b7d2c0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140b7e090(hkpSimpleConstraintContactMgr* self, char flags /* src: GUESS (high) */) {
    hkpSimpleConstraintContactMgr_dtor_7d2c0(self);
    if ((flags & 1) == 0)
        return ((__int64)self);
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xF0);
        return ((__int64)self);
    }
    unsigned short sizeField = self->memSizeAndFlags;
    unsigned int allocSize;
    if (sizeField == 0xFFFF)
        allocSize = 0xF0;
    else
        allocSize = sizeField;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    obj->blockFree(self, allocSize);
    return ((__int64)self);
}
