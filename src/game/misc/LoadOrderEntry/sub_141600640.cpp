// name: LoadOrderEntry::SetPriority  // src: GUESS (confidence: low) (int argument stored as float at +0xa8, cached object invalidated on change, related fields reset)
// sub_141600640 -- set float at +0xa8 from int; invalidate cached object when values change
#include "types/Struct_1415cbf60.h"

// Opaque_141600640_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141600640_a;

// Opaque_141600640_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141600640_b;

extern "C" void sub_1415f5330(void*);
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270

static __forceinline void Invalidate(char* o) {
    if (*(void**)(o + 0xd8)) GRefCountNTSImpl_Release(*(void**)(o + 0xd8));
    *(void**)(o + 0xd8) = 0;
}

extern "C" void sub_141600640(Opaque_141600640_a* a, Struct_1415cbf60* o, Opaque_141600640_b* b, int v) {
    sub_1415f5330(o);
    float f = v;
    if (f != o->unkA8) {
        Invalidate((char*)o);
        o->unkA8 = f;
    }
    if (o->unk9C != 0) {
        Invalidate((char*)o);
        o->unk9C = 0;
    }
    if (o->unkA4 != 0) {
        Invalidate((char*)o);
        o->unkA4 = 0;
    }
}
