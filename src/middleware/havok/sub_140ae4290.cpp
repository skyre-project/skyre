// name: hkbManualSelectorGeneratorInternalState::~hkbManualSelectorGeneratorInternalState  // src: EXE (RTTI: slot 0 of hkbManualSelectorGeneratorInternalState's vtable, the deleting destructor)
// sub_140ae4290: hkBaseObject release/destroy with flag-driven free via TLS allocator
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbManualSelectorGeneratorInternalState.h"
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbManualSelectorGeneratorInternalState* sub_140ae4290(hkbManualSelectorGeneratorInternalState* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *(char**)self = hkBaseObject_vftable;
    if (!(deleteFlags & 1))
        return self;
    if (deleteFlags & 4) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x18);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned allocSize = (w == 0xFFFF) ? 0x18u : (unsigned)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
