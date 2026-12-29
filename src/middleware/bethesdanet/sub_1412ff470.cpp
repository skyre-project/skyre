// name: std::_Tree::_Erase_1412ff470  // src: GUESS (confidence: high) (frees all nodes of a subtree, the right side by calling itself)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ff470_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ff470_v6 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_1412ff470_v6) == 0x10, "Struct_1412ff470_v6 layout");
}

namespace {
// Struct_1412ff470_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ff470_i {
    unsigned char _pad_0[0x19];
    unsigned char unk19[0x7];  // 19  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412ff470_i) == 0x20, "Struct_1412ff470_i layout");
}
// sub_1412ff470: recursive tree walk; releases each node's shared_ptr control block, then calls optional hook DAT_143356370.
extern "C" __int64 sub_1412ff470(__int64 a1, __int64* a2);
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_1412ff470(__int64 a1, __int64* root /* src: GUESS (low) */) {
    __int64* v2 = root;
    Struct_1412ff470_i* i = (Struct_1412ff470_i*)root;
    __int64 result = 0;
    while (!*(char*)&i->unk19) {
        result = sub_1412ff470(a1, (__int64*)((__int64*)i)[2]);
        i = (Struct_1412ff470_i*)*(__int64*)i;
        volatile Struct_1412ff470_v6* v6 = (Struct_1412ff470_v6*)v2[6];
        if (v6) {
            volatile long* rc = (volatile long*)&v6->unk08;
            result = (unsigned int)_InterlockedExchangeAdd(rc, 0xFFFFFFFF);
            if ((int)result == 1) {
                (*(void (**)(void*))(*(char**)v6))((void*)v6);
                volatile long* wc = (volatile long*)&v6->unk0C;
                result = (unsigned int)_InterlockedExchangeAdd(wc, 0xFFFFFFFF);
                if ((int)result == 1)
                    result = (*(__int64 (**)(void*))(*(char**)v6 + 8))((void*)v6);
            }
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fn = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                result = ((__int64 (*)(void*))fn)(v2);
        }
        v2 = (__int64*)i;
    }
    return result;
}
