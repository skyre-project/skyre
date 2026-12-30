// name: GMutexImpl::GetAcquireInterface  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750, 1 matched callees agree; declared GAcquireInterface * GMutexImpl::GetAcquireInterface(GMutex *))
// sub_140e14300: if count@+0xC is nonzero and WaitForSingleObject(handle,0) succeeds, increment count and call sub_140e14e50; returns self+0x10, else a2+0x18 (0 if a2 null).
#include "types/GMutexImpl.h"
#include <windows.h>

namespace {
// Struct_140e14300_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e14300_a2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e14300_a2) == 0x20, "Struct_140e14300_a2 layout");
}

extern "C" void GMutexImpl_Unlock(GMutexImpl* self, void* mutex);  // 140e14e50

extern "C" void* sub_140e14300(GMutexImpl* self, Struct_140e14300_a2* mutex /* src: GUESS (medium) */) {
    if (!self->lockCount || WaitForSingleObject((HANDLE)self->mutexHandle, 0)) {
        char* r = (char*)&mutex->unk18;
        if (!mutex)
            return 0;
        return r;
    }
    ++self->lockCount;
    GMutexImpl_Unlock(self, mutex);
    return &self->unk10;
}
