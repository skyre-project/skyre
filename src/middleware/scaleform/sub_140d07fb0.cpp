// name: GFxResource::Release  // src: SCALEFORM_SDK (called from a matched function 0.762; declared void GFxResource::Release(void))
// sub_140d07fb0 -- intrusive refcount Release (BSIntrusive-style): atomically decrement the count
// at +8; when it hits zero, detach/notify the owner at +0x10 via its vtable slot 1 (passing this),
// clear the owner pointer, then call the object's own virtual deleting dtor (slot 0, arg 1).
#include "types/GFxResourceLibBase.h"
#include "types/GFxResource.h"
#include <intrin.h>

extern "C" void sub_140d07fb0(GFxResource* self) {
    if (_InterlockedExchangeAdd((volatile long*)(int*)&self->RefCount, -1) == 1) {
        void** owner = (void**)((void**)self)[2];
        if (owner) {
            ((GFxResourceLibBase*)owner)->vtbl->RemoveResourceOnRelease((GFxResourceLibBase*)owner, self);
            ((void**)self)[2] = 0;
        }
        self->vtbl->__vecDelDtor(self, 1);
    }
}
