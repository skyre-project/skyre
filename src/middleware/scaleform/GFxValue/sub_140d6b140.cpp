// name: GASArraySortFunctor::~GASArraySortFunctor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.754, 2 matched callees agree; declared GASArraySortFunctor::~GASArraySortFunctor(void))
#include "types/Struct_140d6ad70.h"
#include "types/GRefCountBaseGC_323.h"
#include "types/GASArraySortFunctor.h"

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
        GRefCountBaseGC_323* q = (GRefCountBaseGC_323*)functor->Func_LocalFrame;
        if (q) {
            int d = (*(int*)&q->RefCount);
            if (d & 0x3ffffff) {
                (*(int*)&q->RefCount) = d - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)q);
                v = (unsigned int)d - 1;
            }
        }
    }
    functor->Func_LocalFrame = 0;
    return v;
}
