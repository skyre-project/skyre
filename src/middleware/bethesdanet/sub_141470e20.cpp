// name: bnet::ChunkRequest::OnRequestFinished_Callback_141470e20  // src: GUESS (confidence: medium) (build scratch object, dispatch via OnRequestFinished, then release v3[3] through global hook and zero its slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141470e20: build scratch object, dispatch via sub_141470f60, then release v3[3] through global hook and zero its slots.
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141470e20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141470e20_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141470e20_a1) == 0x10, "Struct_141470e20_a1 layout");
}

namespace {
// Struct_141470e20_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141470e20_v3 {
    unsigned char _pad_0[0x18];
    void* first;                        // 18  src: GUESS (low)
    void* last;                        // 20  src: GUESS (low)
    void* end;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_141470e20_v3) == 0x30, "Struct_141470e20_v3 layout");
}

extern "C" void* bnet_CallbackParams_ctor_70120(void* buf, void* other);  // 141470120
extern "C" long long sub_141470f60(void* a, void* b);
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Scratch {
    char d[0x250];
    ~Scratch() {}
};
}

extern "C" long long sub_141470e20(Struct_141470e20_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    Scratch s;
    Struct_141470e20_v3* callbackParams = (Struct_141470e20_v3*)bnet_CallbackParams_ctor_70120(&s, other);
    long long result = sub_141470f60(self->unk08, callbackParams);
    void* unk18 = callbackParams->first;
    if (unk18) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fn = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                ((void (*)(void*))fn)(unk18);
        }
        callbackParams->first = 0;
        callbackParams->last = 0;
        callbackParams->end = 0;
        return 0;
    }
    return result;
}
