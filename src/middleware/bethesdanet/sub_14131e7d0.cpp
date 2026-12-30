// name: bnet::Account::NewIsAccountLinkableRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14131e7d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131e7d0_a1 {
    void* session;                        // 00  src: GUESS (low)
    void* controlBlock;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14131e7d0_a1) == 0x10, "Struct_14131e7d0_a1 layout");
}

namespace {
// Struct_14131e7d0_r9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131e7d0_r9 {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14131e7d0_r9) == 0xC, "Struct_14131e7d0_r9 layout");
}
extern "C" void* IsAccountLinkableRequest_ctor(void* self, void* pair, unsigned int v, void* callback);  // 1413bab90
extern "C" char DAT_143356368[];

namespace {
struct Pair {
    void* a;
    void* b;
};
}

// Allocate a 0x23040 object, snapshot (a1[0], refcounted a1[1]) into a pair, and forward to sub_1413bab90.
extern "C" void* sub_14131e7d0(Struct_14131e7d0_a1* self /* src: GUESS (medium) */, unsigned int* flagRef /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* obj = ((void* (*)(unsigned int))(*(void**)g_bnet_ModDetails_dtor_pItem))(0x23040);
    Pair p = {0, 0};
    Struct_14131e7d0_r9* r9 = (Struct_14131e7d0_r9*)self->controlBlock;
    if (r9) {
        _InterlockedIncrement((volatile long*)&r9->useCount);
        r9 = (Struct_14131e7d0_r9*)self->controlBlock;
    }
    p.a = self->session;
    p.b = r9;
    return IsAccountLinkableRequest_ctor(obj, &p, *flagRef, callback);
}
