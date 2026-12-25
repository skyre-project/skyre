// name: UIElement::SetSizeAndInvalidateCache  // src: GUESS (confidence: low) (sets float at +0xa8 and int at +0x9c from args, clears cached pointer at +0xd8 on change)
// sub_1415cbf60 -- reset cached resource when any of three parameters changes (float +0xa8, int +0x9c, int +0xa4).
#include "types/Struct_1415cbf60.h"

// Opaque_1415cbf60_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415cbf60_unused2;

namespace {
// Struct_1415cbf60_unused: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cbf60_unused {
    unsigned char _pad_0[0x68];
    void* unk68;  // 68
};
static_assert(sizeof(Struct_1415cbf60_unused) == 0x70, "Struct_1415cbf60_unused layout");
}

extern "C" void sub_1415f5330(void*);
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void sub_1415cbf60(Struct_1415cbf60_unused* unused, Struct_1415cbf60* obj, Opaque_1415cbf60_unused2* unused2, int a, int b) {
    sub_1415f5330(obj);
    float fa = a;
    if (fa != obj->unkA8) {
        if (obj->unkD8) GRefCountNTSImpl_Release(obj->unkD8);
        obj->unkD8 = 0;
        obj->unkA8 = fa;
    }
    if (obj->unk9C != b) {
        if (obj->unkD8) GRefCountNTSImpl_Release(obj->unkD8);
        obj->unkD8 = 0;
        obj->unk9C = b;
    }
    if (obj->unkA4 != 0) {
        if (obj->unkD8) GRefCountNTSImpl_Release(obj->unkD8);
        obj->unkD8 = 0;
        obj->unkA4 = 0;
    }
}
