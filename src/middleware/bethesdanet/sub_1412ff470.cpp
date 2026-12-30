// name: std::_Tree::_Erase_1412ff470  // src: GUESS (confidence: high) (frees all nodes of a subtree, the right side by calling itself)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ff470_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ff470_v6 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ff470_v6) == 0x10, "Struct_1412ff470_v6 layout");
}

namespace {
// Struct_1412ff470_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ff470_i {
    unsigned char _pad_0[0x19];
    unsigned char isNil[0x7];  // 19  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ff470_i) == 0x20, "Struct_1412ff470_i layout");
}
// sub_1412ff470: recursive tree walk; releases each node's shared_ptr control block, then calls optional hook DAT_143356370.
extern "C" __int64 sub_1412ff470(__int64 a1, __int64* a2);
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1412ff470(__int64 a1, __int64* root /* src: GUESS (low) */) {
    __int64* parent = root;
    Struct_1412ff470_i* i = (Struct_1412ff470_i*)root;
    __int64 result = 0;
    while (!*(char*)&i->isNil) {
        result = sub_1412ff470(a1, (__int64*)((__int64*)i)[2]);
        i = (Struct_1412ff470_i*)*(__int64*)i;
        volatile Struct_1412ff470_v6* control = (Struct_1412ff470_v6*)parent[6];
        if (control) {
            volatile long* rc = (volatile long*)&control->useCount;
            result = (unsigned int)_InterlockedExchangeAdd(rc, 0xFFFFFFFF);
            if ((int)result == 1) {
                (*(void (**)(void*))(*(char**)control))((void*)control);
                volatile long* wc = (volatile long*)&control->weakCount;
                result = (unsigned int)_InterlockedExchangeAdd(wc, 0xFFFFFFFF);
                if ((int)result == 1)
                    result = (*(__int64 (**)(void*))(*(char**)control + 8))((void*)control);
            }
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fn = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                result = ((__int64 (*)(void*))fn)(parent);
        }
        parent = (__int64*)i;
    }
    return result;
}
