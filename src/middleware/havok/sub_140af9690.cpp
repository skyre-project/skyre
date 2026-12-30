// name: hkbStateMachine::~hkbStateMachine  // src: COMMONLIB (vtable slot 0x0: ~hkbStateMachine() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140af9690: init-or-release helper; calls sub_140af1fb0, then sub_141177a80 or TLS-object vfunc+0x10; returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkbStateMachine.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkbStateMachine_dtor_f1fb0();  // 140af1fb0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140af9690(hkbStateMachine* self, unsigned flags) {
    unsigned char savedFlags = flags;
    ((void (*)(void*, unsigned))hkbStateMachine_dtor_f1fb0)(self, flags);
    if (!(savedFlags & 1))
        return self;
    if (savedFlags & 4) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x108);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned allocSize;
    if (memSizeAndFlags == 0xFFFF)
        allocSize = 0x108;
    else
        allocSize = memSizeAndFlags;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
