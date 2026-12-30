// name: hkbBehaviorGraphData::~hkbBehaviorGraphData  // src: COMMONLIB (vtable slot 0x0: virtual ~hkbBehaviorGraphData() = default)
// sub_140ae1ab0: flag-gated dispatch via TLS-held object vtable slot 0x10; returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbBehaviorGraphData.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkbBehaviorGraphData_dtor_005c0(hkbBehaviorGraphData*);  // 140b005c0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ae1ab0(hkbBehaviorGraphData* self, char deleteFlags /* src: GUESS (high) */) {
    hkbBehaviorGraphData_dtor_005c0(self);
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x80);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSize == 0xFFFF)
        allocSize = 0x80;
    else
        allocSize = memSize;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
