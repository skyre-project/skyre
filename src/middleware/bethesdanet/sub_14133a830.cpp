// name: bnet_std::Functional::CopyableCallable::Call_14133a830  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_14133a830: dispatch record from a1->+8 chain through sub_141281040/sub_14133d630, then invoke optional callback at +0x10 and clear +0x8.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_14133a830_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a830_a1 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14133a830_a1) == 0x10, "Struct_14133a830_a1 layout");
}

namespace {
// Struct_14133a830_rcx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a830_rcx {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14133a830_rcx) == 0x10, "Struct_14133a830_rcx layout");
}

namespace {
// Struct_14133a830_rdx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a830_rdx {
    unsigned char _pad_0[0xB];
    unsigned char unk0B;  // 0B
};
static_assert(sizeof(Struct_14133a830_rdx) == 0xC, "Struct_14133a830_rdx layout");
}

namespace {
// Struct_14133a830_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a830_v3 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* destroyFn;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14133a830_v3) == 0x28, "Struct_14133a830_v3 layout");
}

extern "C" void* bnet_CallbackParams_ctor_81040(void* buf, void* other);  // 141281040
extern "C" void BSPlatform_OnUserContentListed_Filtered(unsigned char b, int zero, void* r8, void* r9, void* s5, void* s6, void* s7);  // 14133d630
extern "C" char DAT_141af02f8[];

namespace {
struct Guard {
    char buf[0x460];
    ~Guard() {}
};
}

extern "C" void* sub_14133a830(Struct_14133a830_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    Guard g;
    Struct_14133a830_v3* v3 = (Struct_14133a830_v3*)bnet_CallbackParams_ctor_81040(g.buf, other);
    Struct_14133a830_rcx* rcx = (Struct_14133a830_rcx*)self->unk08;
    Struct_14133a830_rdx* rdx = (Struct_14133a830_rdx*)rcx->unk08;
    unsigned char b = rdx->unk0B;
    BSPlatform_OnUserContentListed_Filtered(b, 0, v3->unk00, v3->unk08, v3->unk18, &v3->unk20, str_GetSubscribedContentListAsync);
    void* result = v3->destroyFn;
    if (result)
        result = ((void* (*)(void*))result)(v3->unk08);
    v3->unk08 = nullptr;
    return result;
}
