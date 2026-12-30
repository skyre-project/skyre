// name: GThread::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.768, 1 matched callees agree; declared void * GThread::`scalar deleting destructor'(unsigned int))
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e13ca0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e13ca0_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x28];
    void* threadHandle;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e13ca0_p) == 0x50, "Struct_140e13ca0_p layout");
}

extern "C" char DAT_141a3dc80[];
extern "C" char DAT_141a3dcb8[];
extern "C" char DAT_141a2d350[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GWaitable_dtor(void* self);  // 140d74ab0
extern "C" void crt_global_delete();  // 141177a80

// Scalar deleting destructor: close handle, base dtor, conditional free.
extern "C" void* sub_140e13ca0(void* self, char flags) {
    Struct_140e13ca0_p* p = (Struct_140e13ca0_p*)self;
    p->vtbl = GThread_vftable;
    p->unk18 = GThread_vftable_GAcquireInterface;
    void* h = p->threadHandle;
    if (h)
        CloseHandle(h);
    p->threadHandle = 0;
    p->unk18 = GAcquireInterface_vftable;
    GWaitable_dtor(self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* mm = GMemory_pGlobalHeap;
            mm->vtbl->Free(mm, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x58);
    }
    return self;
}
