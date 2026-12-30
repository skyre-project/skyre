// name: GASAsBroadcaster::BroadcastMessage::LocalInvokeCallback::Invoke  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.796, 2 matched callees agree; a local class of GASAsBroadcaster::BroadcastMessage)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db97c0: builds a 0x80-byte call frame, dispatches vslot 0x50 on *a4, releases two refcounted slots, then calls sub_140d0be30.
#include "types/GASAsBroadcaster.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140db97c0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db97c0_p {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db97c0_p) == 0x14, "Struct_140db97c0_p layout");
}

extern "C" char DAT_141a23588[];
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30

namespace {
struct Frame {
    int v14[8];                         // 0x20 (byte 0 = flag)
    void* vt;                           // 0x40
    void* p48;                          // 0x48
    void* a3;                           // 0x50
    void* lo;                           // 0x58
    void* hi;                           // 0x60
    unsigned char v17;                  // 0x68
    void* a2;                           // 0x70
    int v19;                            // 0x78
    int v20;                            // 0x7c
};
}

extern "C" void sub_140db97c0(GASAsBroadcaster* self, void* environment, void* pthis, void** method) {
    Frame f;
    f.v19 = self->pRCC;
    f.v20 = self->unk0C;
    f.a3 = pthis;
    f.p48 = &f.v14;
    *(unsigned char*)f.v14 = 0;
    f.vt = GASFnCall_vftable;
    f.a2 = environment;
    f.v17 = 0;
    f.lo = 0;
    f.hi = 0;
    (*(void (**)(void*, void*, void*, void*, char))(*(char**)method[0] + 0x50))(method[0], &f.vt, method[1], nullptr, *(unsigned char*)f.v14);
    unsigned char resultFlags = f.v17;
    f.vt = GASFnCall_vftable;
    if ((resultFlags & 2) == 0) {
        Struct_140db97c0_p* p = (Struct_140db97c0_p*)f.lo;
        if (p) {
            int r = p->refCount;
            if ((r & 0x3ffffff) != 0) {
                p->refCount = r - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
                resultFlags = f.v17;
            }
        }
    }
    f.lo = 0;
    if ((resultFlags & 1) == 0) {
        Struct_140db97c0_p* p = (Struct_140db97c0_p*)f.hi;
        if (p) {
            int r = p->refCount;
            if ((r & 0x3ffffff) != 0) {
                p->refCount = r - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
            }
        }
    }
    GASValue_dtor((char*)&f.v14);
}
