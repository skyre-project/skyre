// name: bnet::Account::NewAccountInfoRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14131e770_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131e770_b {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14131e770_b) == 0xC, "Struct_14131e770_b layout");
}
// sub_14131e770: allocate 0x23040 bytes, copy a ref-counted pair from *a1 (bumping its refcount), and forward to sub_1413addd0.
namespace {
struct RefPair {
    void* a;
    void* b;
};
}
extern "C" char* bnet_Account_AccountInfoRequest_ctor(char* self, void** session, void** arguments);  // 1413addd0
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" char* sub_14131e770(long long* sharedSession /* src: GUESS (medium) */, void** arguments /* src: GUESS (medium) */) {
    void* r = g_bnet_ModDetails_dtor_pItem(0x23040);
    RefPair v = {0, 0};
    Struct_14131e770_b* b = (Struct_14131e770_b*)sharedSession[1];
    if (b) {
        _InterlockedIncrement((volatile long*)&b->refCount);
        b = (Struct_14131e770_b*)sharedSession[1];
    }
    void* a = (void*)*sharedSession;
    v.b = b;
    v.a = a;
    return bnet_Account_AccountInfoRequest_ctor((char*)r, (void**)&v, arguments);
}
