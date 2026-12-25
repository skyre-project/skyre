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

extern "C" __int64 sub_140b7e090(hkpSimpleConstraintContactMgr* self, char a2) {
    hkpSimpleConstraintContactMgr_dtor_7d2c0(self);
    if ((a2 & 1) == 0)
        return ((__int64)self);
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xF0);
        return ((__int64)self);
    }
    unsigned short v4 = self->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0xF0;
    else
        v5 = v4;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    obj->blockFree(self, v5);
    return ((__int64)self);
}
