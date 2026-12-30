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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b00420(hkbProjectData* projData /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkbProjectData* const self_ = projData;
    hkbProjectData* self = projData;
    hkbProjectStringData* stringRef = self_->stringData;
    if (stringRef)
        hkReferencedObject_RemoveReference((RefObj*)stringRef);
    self_->stringData = nullptr;
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return projData;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(projData, 0x30);
        return projData;
    }
    unsigned short memSize = self_->memSizeAndFlags;
    unsigned int allocSize;
    if (memSize == 0xFFFF)
        allocSize = 0x30;
    else
        allocSize = memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(projData, allocSize);
    return projData;
}
