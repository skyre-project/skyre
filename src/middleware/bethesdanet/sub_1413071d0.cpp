// name: std::_Tree::_Freenode  // src: GUESS (confidence: medium) (Release refcounted ptr at a2+0x30 (strong/weak), then call optional global hook with a2)
#include <intrin.h>
// Release refcounted ptr at a2+0x30 (strong/weak), then call optional global hook with a2.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413071d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413071d0_a2 {
    unsigned char _pad_0[0x30];
    void* controlBlock;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1413071d0_a2) == 0x38, "Struct_1413071d0_a2 layout");
}

extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct RcObj {
    void** vt;
    volatile long strong;
    volatile long weak;
};

struct RcHold {
    RcObj* p;
    __forceinline RcHold(RcObj* q) : p(q) {}
    __forceinline ~RcHold() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->strong, -1) == 1) {
                ((void (*)(RcObj*))p->vt[0])(p);
                if (_InterlockedExchangeAdd(&p->weak, -1) == 1)
                    ((void (*)(RcObj*))p->vt[1])(p);
            }
        }
    }
};
}

extern "C" long long sub_1413071d0(void* unusedArg /* src: GUESS (low) */, Struct_1413071d0_a2* node /* src: GUESS (low) */) {
    (void)unusedArg;
    {
        RcHold h((RcObj*)node->controlBlock);
    }
    if (g_bnet_ModDetails_dtor_pItem) {
        void* fn = g_bnet_ModDetails_dtor_ptr;
        if (fn)
            return ((long long (*)(void*))fn)(node);
    }
    return 0;
}
