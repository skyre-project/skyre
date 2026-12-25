// name: hkbBlendingTransitionEffectInternalState::~hkbBlendingTransitionEffectInternalState  // src: EXE (RTTI: slot 0 of hkbBlendingTransitionEffectInternalState's vtable, the deleting destructor)
// sub_140ae1f20: hkBaseObject-style reset; frees buffer via global allocator, optionally releases via TLS-held object.
#include "types/hkbBlendingTransitionEffectInternalState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141820b98[];
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkbBlendingTransitionEffectInternalState* sub_140ae1f20(hkbBlendingTransitionEffectInternalState* self, char a2) {
    int v2 = self->characterPoseAtBeginningOfTransition.capacityAndFlags;
    self->characterPoseAtBeginningOfTransition.size = 0;
    if (v2 >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->characterPoseAtBeginningOfTransition.data, ((unsigned)v2 & 0x3FFFFFFFu) * 0x30u);
    }
    self->characterPoseAtBeginningOfTransition.data = 0;
    self->characterPoseAtBeginningOfTransition.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x30);
        return self;
    }
    unsigned short v5 = self->memSizeAndFlags;
    unsigned int v6 = (v5 == 0xFFFF) ? 0x30u : (unsigned int)v5;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, v6);
    return self;
}
