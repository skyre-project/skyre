// name: hkbProjectData::~hkbProjectData  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// sub_140b00420: hkBaseObject-style release/dispatch on flags in DL; returns this.
#include "types/hkbProjectStringData.h"
#include "types/hkbProjectData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_140b00420(hkbProjectData* a1, char a2) {
    hkbProjectData* const self_ = a1;
    hkbProjectData* self = a1;
    hkbProjectStringData* v4 = self_->stringData;
    if (v4)
        hkReferencedObject_RemoveReference((RefObj*)v4);
    self_->stringData = nullptr;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(a1, 0x30);
        return a1;
    }
    unsigned short v5 = self_->memSizeAndFlags;
    unsigned int v6;
    if (v5 == 0xFFFF)
        v6 = 0x30;
    else
        v6 = v5;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v6);
    return a1;
}
