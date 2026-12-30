// name: hkaDefaultAnimationControl::~hkaDefaultAnimationControl  // src: COMMONLIB (vtable slot 0x0: ~hkaDefaultAnimationControl() override)
// sub_140bf6890: flag-driven dispatch on a TLS-held object; returns its first argument.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkaDefaultAnimationControl_dtor_f5e50(void* self);  // 140bf5e50
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140bf6890(__int64 self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkReferencedObject* const self_ = (hkReferencedObject*)self;
    hkaDefaultAnimationControl_dtor_f5e50((void*)self);
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(__int64, unsigned int))crt_global_delete)(self, 0xC0);
        return self;
    }
    unsigned short storedSize = self_->memSizeAndFlags;
    unsigned int blockSize;
    if (storedSize == 0xFFFF)
        blockSize = 0xC0;
    else
        blockSize = storedSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((void*)self, blockSize);
    return self;
}
