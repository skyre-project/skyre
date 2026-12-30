// name: GThread::~GThread  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.892, 1 matched callees agree; declared GThread::~GThread(void))
// sub_140e13aa0: object dtor - reset vtables, CloseHandle(+0x48) if set, tail-call base dtor sub_140d74ab0.
#include "types/GThread.h"
#include "global_names.h"

namespace {
// Struct_140e13aa0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e13aa0_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x28];
    void* threadHandle;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e13aa0_p) == 0x50, "Struct_140e13aa0_p layout");
}
extern "C" char DAT_141a3dc80[];
extern "C" char DAT_141a3dcb8[];
extern "C" char DAT_141a2d350[];
extern "C" void GWaitable_dtor(void*);  // 140d74ab0
extern "C" __declspec(dllimport) int CloseHandle(void*);

extern "C" void sub_140e13aa0(GThread* self) {
    Struct_140e13aa0_p* p = (Struct_140e13aa0_p*)self;
    p->vtbl = GThread_vftable;
    p->unk18 = GThread_vftable_GAcquireInterface;
    void* h = p->threadHandle;
    if (h)
        CloseHandle(h);
    p->threadHandle = 0;
    p->unk18 = GAcquireInterface_vftable;
    GWaitable_dtor(self);
}
