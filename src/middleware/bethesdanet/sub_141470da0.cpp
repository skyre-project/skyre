// name: bnet::ChunkRequest::OnRequestFinished_Callback_141470da0  // src: GUESS (confidence: medium) (build a 592-byte scratch object, call OnRequestFinished, then release its held callback pointer and clear the three slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141470da0: build a 592-byte scratch object, call sub_141470f60, then release its held callback pointer and clear the three slots.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141470da0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141470da0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141470da0_a1) == 0x10, "Struct_141470da0_a1 layout");
}

namespace {
// Struct_141470da0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141470da0_v3 {
    unsigned char _pad_0[0x18];
    void* first;                        // 18  src: GUESS (low)
    void* last;                        // 20  src: GUESS (low)
    void* end;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_141470da0_v3) == 0x30, "Struct_141470da0_v3 layout");
}

extern "C" char* bnet_CallbackParams_ctor_70120(void* buf, void* other);  // 141470120
extern "C" long long sub_141470f60(void* a, void* b);
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

namespace {
struct ScratchGuard {
    char d[592];
    ~ScratchGuard() {}
};
}

extern "C" long long sub_141470da0(Struct_141470da0_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    ScratchGuard g;
    Struct_141470da0_v3* callbackParams = (Struct_141470da0_v3*)bnet_CallbackParams_ctor_70120(g.d, other);
    long long result = sub_141470f60(self->unk08, callbackParams);
    void* unk18 = callbackParams->first;
    if (unk18) {
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            void (*fn)(void*) = *(void (**)(void*))g_bnet_ModDetails_dtor_ptr;
            if (fn)
                fn(unk18);
        }
        callbackParams->first = 0;
        callbackParams->last = 0;
        callbackParams->end = 0;
        return 0;
    }
    return result;
}
