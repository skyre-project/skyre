// name: bnet::NewCountedTask  // src: GUESS (confidence: medium) (allocates 0x230 bytes and constructs the request; class from counts its objects in 143351408)
// Allocates a 0x230-byte object, takes a ref on a1[1], and calls sub_141386490(obj, &{a1[0], a1[1]}).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141386440_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141386440_t {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141386440_t) == 0xC, "Struct_141386440_t layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_UserProcessor_ctor_86490(void* obj, void* pair);  // 141386490

struct PairTmp {
    void* a;
    void* b;
};

extern "C" void* sub_141386440(void** source /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x230);
    PairTmp v;
    v.a = 0;
    v.b = 0;
    Struct_141386440_t* t = (Struct_141386440_t*)source[1];
    if (t) {
        _InterlockedIncrement((volatile long*)&t->refCount);
    }
    v.b = source[1];
    v.a = source[0];
    return bnet_UserProcessor_ctor_86490(obj, &v);
}
