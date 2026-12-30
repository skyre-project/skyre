// name: hkpTypedBroadPhaseDispatcher::removePairs  // src: HAVOK_SDK (called from a matched function 0.722; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpTypedBroadPhaseDispatcher::removePairs(hkpTypedBroadPhaseHandlePair *,int)const)
// sub_140c042b0 -- dispatch n 16-byte pair records {a, b}: for each (last to first count) call the handler
// table[(signed char)a->+4 * 8 + (signed char)b->+4]->vfunc[2](handler, pair).
#include "types/hkpTypedBroadPhaseDispatcher.h"
#include "field_vcall_ref_extra_handle.h"

namespace {
// Struct_140c042b0_pair: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c042b0_pair {
    unsigned char _pad_0[0x4];
    signed char broadPhaseType;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140c042b0_pair_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c042b0_pair_b {
    unsigned char _pad_0[0x4];
    signed char broadPhaseType;  // 04  src: GUESS (medium)
};
}

extern "C" void sub_140c042b0(hkpTypedBroadPhaseDispatcher* tbl, char** pair, int n) {
    for (int i = n - 1; i >= 0; i--) {
        long long ia = ((Struct_140c042b0_pair*)pair[0])->broadPhaseType;
        long long ib = ((Struct_140c042b0_pair_b*)pair[1])->broadPhaseType;
        char* h = ((char**)tbl)[ib + ia * 8];
        ((void (*)(void*, void*))VT_(h, 0x10))(h, pair);
        pair += 2;
    }
}
