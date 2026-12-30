// name: GWaitConditionImpl::GWaitConditionImpl  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.846, 1 matched callees agree; declared GWaitConditionImpl::GWaitConditionImpl(void))
// sub_140e139d0: init helper (spin=0) then zero qwords at +0x28/+0x38/+0x30; returns this
#include "types/GWaitConditionImpl.h"
#include <windows.h>
#include <stdint.h>

extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10

extern "C" GWaitConditionImpl* sub_140e139d0(GWaitConditionImpl* self /* src: GUESS (high) */) {
    GLock_ctor(self, 0);
    self->freeEvents = 0;
    self->unk38 = 0;
    self->queueHead = 0;
    return self;
}
