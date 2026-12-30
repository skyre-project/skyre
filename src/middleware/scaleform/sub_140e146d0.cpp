// name: GWaitConditionImpl::Notify  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.682; declared void GWaitConditionImpl::Notify(void))
// Pops the head node from the list at +0x30 under the critical section, signalling its event.
#include "types/GWaitConditionImpl.h"
#include <windows.h>

namespace {
// Struct_140e146d0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e146d0_v3 {
    unsigned char _pad_0[0x10];
    void* prev;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e146d0_v3) == 0x18, "Struct_140e146d0_v3 layout");
}

namespace {
// Struct_140e146d0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e146d0_v2 {
    unsigned long long event;           // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
    void* prev;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e146d0_v2) == 0x18, "Struct_140e146d0_v2 layout");
}

extern "C" void sub_140e146d0(GWaitConditionImpl* self) {
    EnterCriticalSection((LPCRITICAL_SECTION)self);
    Struct_140e146d0_v2* unk30 = (Struct_140e146d0_v2*)self->queueHead;
    if (unk30) {
        Struct_140e146d0_v3* unk08 = (Struct_140e146d0_v3*)unk30->next;
        if (unk08) {
            self->queueHead = unk08;
            unk08->prev = 0;
        } else {
            self->queueHead = 0;
            self->unk38 = 0;
        }
        SetEvent((HANDLE)unk30->event);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)self);
}
