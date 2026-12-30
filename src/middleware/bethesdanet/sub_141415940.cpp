// name: bnet::Notifications::DeleteListSystemResponse_141415940  // src: GUESS (confidence: medium) (null-guarded dispatch on object at a1 (count/list check), clear +0x18, call std::vector::~vector, then optional indirect callback)
// sub_141415940: null-guarded dispatch on object at a1 (count/list check), clear +0x18, call sub_1412f9c40, then optional indirect callback.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141415940_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141415940_c {
    void* entriesBegin;                        // 00  src: GUESS (medium)
    void* entriesEnd;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    long long entryCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141415940_c) == 0x20, "Struct_141415940_c layout");
}

extern "C" void* std_vector_dtor_f9c40(void* p);  // 1412f9c40
extern "C" void bnet_FixedVector_bnet_TransferEntry_Destroy_Inline(void* p);  // 141416a80
extern "C" void std_vector_bnet_TransferEntry_clear(void* p);  // 141417160
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141415940(void* p) {
    if (!p) return 0;
    void* result;
    try {
        Struct_141415940_c* c = (Struct_141415940_c*)p;
        if (c->entriesBegin == c->entriesEnd)
            bnet_FixedVector_bnet_TransferEntry_Destroy_Inline(p);
        else
            std_vector_bnet_TransferEntry_clear(p);
        c->entryCount = 0;
        result = std_vector_dtor_f9c40(p);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
        }
    } catch (...) {
        throw;
    }
    return result;
}
