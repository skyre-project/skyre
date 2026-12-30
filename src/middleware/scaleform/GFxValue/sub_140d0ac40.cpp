// name: GASString::ToLower  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.791; declared GASString GASString::ToLower(void)const)
#include "types/GASString.h"
#include "types/Struct_140d0ac40.h"

namespace {
// Struct_140d0ac40_rcx_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0ac40_rcx_b {
    unsigned char _pad_0[0x40];
    char* emptyStringNode;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140d0ac40_rcx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0ac40_rcx {
    unsigned char _pad_0[0x8];
    char* lowercaseNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0ac40_rcx) == 0x10, "Struct_140d0ac40_rcx layout");
}

namespace {
// Struct_140d0ac40_rax: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0ac40_rax {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d0ac40_rax) == 0x18, "Struct_140d0ac40_rax layout");
}
extern "C" void GASStringNode_ResolveLowercase_Impl(long long* self);  // 140d0a930

extern "C" Struct_140d0ac40* sub_140d0ac40(GASString* self, Struct_140d0ac40* out /* src: GUESS (medium) */) {
    GASStringNode_ResolveLowercase_Impl((long long*)self);
    Struct_140d0ac40_rcx* rcx = (Struct_140d0ac40_rcx*)self->pNode;
    Struct_140d0ac40_rax* rax = (Struct_140d0ac40_rax*)rcx->lowercaseNode;
    if (!rax) {
        rcx = (Struct_140d0ac40_rcx*)((long long)rcx & -0x800LL);
        rax = (Struct_140d0ac40_rax*)((Struct_140d0ac40_rcx_b*)(*(long long*)rcx))->emptyStringNode;
    }
    ++rax->refCount;
    out->unk00 = rax;
    return out;
}
