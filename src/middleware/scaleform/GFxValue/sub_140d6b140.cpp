// name: GASArraySortFunctor::~GASArraySortFunctor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.754, 2 matched callees agree; declared GASArraySortFunctor::~GASArraySortFunctor(void))
#include "types/Struct_140d6ad70.h"
#include "types/GASArraySortFunctor.h"

namespace {
// Struct_140d6b140_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6b140_q {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d6b140_q) == 0x18, "Struct_140d6b140_q layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

// Releases the two refcounted slots of functor (flags at +0x20), clears them, returns low byte of eax.
extern "C" char sub_140d6b140(GASArraySortFunctor* functor /* src: GUESS (low) */) {
    unsigned int f = functor->Func_Flags;
    unsigned int v = f;
    if (!(f & 2)) {
        Struct_140d6ad70* p = (Struct_140d6ad70*)functor->Func_Function;
        if (p) {
            int c = p->refCount;
            if (c & 0x3ffffff) {
                p->refCount = c - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
                v = functor->Func_Flags;
            }
        }
    }
    functor->Func_Function = 0;
    if (!(v & 1)) {
        Struct_140d6b140_q* q = (Struct_140d6b140_q*)functor->Func_LocalFrame;
        if (q) {
            int d = q->refCount;
            if (d & 0x3ffffff) {
                q->refCount = d - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)q);
                v = (unsigned int)d - 1;
            }
        }
    }
    functor->Func_LocalFrame = 0;
    return v;
}
