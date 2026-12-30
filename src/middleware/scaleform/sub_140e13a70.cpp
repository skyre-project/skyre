// name: GMutexImpl::~GMutexImpl  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900; declared GMutexImpl::~GMutexImpl(void))
// sub_140e13a70: CloseHandle(*(HANDLE*)this); this->vtbl = &DAT_141a2d350; return it.
#include "types/GMutexImpl.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141a2d350[];

extern "C" void* sub_140e13a70(GMutexImpl* self /* src: GUESS (high) */) {
    CloseHandle((HANDLE)self->mutexHandle);
    self->unk10 = GAcquireInterface_vftable;
    return GAcquireInterface_vftable;
}
