// name: GASObject::Watchpoint::~Watchpoint  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.781, 2 matched callees agree; declared GASObject::Watchpoint::~Watchpoint(void))
// sub_140d11940: release-and-clear of two refcounted slots at +0x0/+0x8 (flags at +0x10), after sub_140d0be30(+0x18)
#include "types/GASObject__Watchpoint.h"

namespace {
// Struct_140d11940_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d11940_self {
    unsigned char _pad_0[0x18];
    unsigned char userData[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d11940_self) == 0x20, "Struct_140d11940_self layout");
}

namespace {
// Struct_140d11940_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d11940_p {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d11940_p) == 0x18, "Struct_140d11940_p layout");
}

namespace {
// Struct_140d11940_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d11940_q {
    unsigned char _pad_0[0x10];
    int callbackFlags;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d11940_q) == 0x18, "Struct_140d11940_q layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140d11940(GASObject__Watchpoint* self) {
    GASValue_dtor((char*)((Struct_140d11940_self*)self)->userData);
    int callbackFlags = self->Callback_Flags;
    if ((callbackFlags & 2) == 0) {
        Struct_140d11940_p* p = (Struct_140d11940_p*)self->Callback_Function;
        if (p) {
            int r = p->refCount;
            if (r & 0x3ffffff) {
                p->refCount = r - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
                callbackFlags = self->Callback_Flags;
            }
        }
    }
    self->Callback_Function = 0;
    if ((callbackFlags & 1) == 0) {
        Struct_140d11940_q* q = (Struct_140d11940_q*)self->Callback_LocalFrame;
        if (q) {
            callbackFlags = q->callbackFlags;
            if (callbackFlags & 0x3ffffff) {
                q->callbackFlags = callbackFlags - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)q);
            }
        }
    }
    self->Callback_LocalFrame = 0;
    return callbackFlags;
}
