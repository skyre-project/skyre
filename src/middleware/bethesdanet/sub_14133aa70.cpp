#include "global_names.h"
// name: bnet_std::Functional::CopyableCallable::Call_14133aa70  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_14133aa70: fetch a record via sub_141281040, forward its fields to sub_14133d630, then run its optional hook and clear slot +8.

namespace {
// Struct_14133aa70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133aa70_a1 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14133aa70_a1) == 0x10, "Struct_14133aa70_a1 layout");
}

namespace {
// Struct_14133aa70_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133aa70_p {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14133aa70_p) == 0x10, "Struct_14133aa70_p layout");
}

namespace {
// Struct_14133aa70_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133aa70_q {
    unsigned char _pad_0[0xB];
    unsigned char tag;  // 0B  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133aa70_q) == 0xC, "Struct_14133aa70_q layout");
}
extern "C" void* bnet_CallbackParams_ctor_81040(void* buf, void* other);  // 141281040
extern "C" void BSPlatform_OnUserContentListed_Filtered(unsigned char tag, unsigned int z, void* p0, void* p1, void* p2, void* p3, void* p4);  // 14133d630
extern "C" char DAT_141af02b8[];

extern "C" void* sub_14133aa70(Struct_14133aa70_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    try {
        char buf[1120];
        void** v3 = (void**)bnet_CallbackParams_ctor_81040(buf, other);
        Struct_14133aa70_p* p = (Struct_14133aa70_p*)self->unk08;
        Struct_14133aa70_q* q = (Struct_14133aa70_q*)p->unk08;
        unsigned char tag = q->tag;
        BSPlatform_OnUserContentListed_Filtered(tag, 0, v3[0], v3[1], v3[3], v3 + 4, str_GetVerifiedCreatorContentAsync);
        void* result = v3[2];
        if (result)
            result = ((void* (*)(void*))result)(v3[1]);
        v3[1] = 0;
        return result;
    } catch (...) {
        throw;
    }
}
