// name: hkbBehaviorGraph::~hkbBehaviorGraph  // src: COMMONLIB (vtable slot 0x0: ~hkbBehaviorGraph() override)
// sub_140ad1c70: pre-hook call on a1, then flag-gated dispatch via TLS object vtable slot +0x10 (or direct sub_141177a80 with 0x130).
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkbBehaviorGraph.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkbBehaviorGraph_dtor_cb5a0(hkbBehaviorGraph* self);  // 140acb5a0
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ad1c70(hkbBehaviorGraph* self, char deleteFlags /* src: GUESS (high) */) {
    hkbBehaviorGraph_dtor_cb5a0(self);
    if (!(deleteFlags & 1))
        return self;
    if (deleteFlags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x130);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSize == 0xFFFF)
        allocSize = 0x130;
    else
        allocSize = memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
