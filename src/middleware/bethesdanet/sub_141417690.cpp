// name: bnet::DeleteSubscriptionHolder_141417690  // src: GUESS (confidence: low) (releases the subscription and the reference of the holder and frees it)
// sub_141417690: cloned from sub_141417720 (same instruction shape; address references re-pointed by shapeclone.py)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141417690_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141417690_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141417690_a1) == 0x10, "Struct_141417690_a1 layout");
}
// sub_141417690: release refcounted pointer at a1+8 and invoke optional hook DAT_143356370(a1).
extern "C" void bnet_SubscriptionHolder_Clear(void* p);  // 141418510
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" long long sub_141417690(Struct_141417690_a1* a1) {
    long long result = 0;
    if (a1) {
        bnet_SubscriptionHolder_Clear(a1);
        volatile long* v3 = (volatile long*)a1->unk08;
        if (v3) {
            result = (unsigned)_InterlockedExchangeAdd(v3 + 2, -1);
            if ((int)result == 1) {
                void** vt = *(void***)v3;
                result = ((long long (*)(void*))vt[0])((void*)v3);
                if (_InterlockedExchangeAdd(v3 + 3, -1) == 1) {
                    vt = *(void***)v3;
                    result = ((long long (*)(void*))vt[1])((void*)v3);
                }
            }
        }
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            void* f = *(void**)g_bnet_ModDetails_dtor_ptr;
            if (f)
                return ((long long (*)(void*))f)(a1);
        }
    }
    return result;
}
