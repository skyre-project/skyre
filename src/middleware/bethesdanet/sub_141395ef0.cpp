// name: bnet::NotificationUser::OnConnected_Callback  // src: GUESS (confidence: medium) (copy request into local, fill scratch via FixedString::FixedString_Move_141386720, dispatch bnet::NotificationUser::OnConnected, conditional callback via DAT_143356370)
// sub_141395ef0: copy request into local, fill scratch via sub_141386720, dispatch sub_141393710, conditional callback via DAT_143356370
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141395ef0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141395ef0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141395ef0_a1) == 0x10, "Struct_141395ef0_a1 layout");
}

extern "C" void FixedString_FixedString_Move_86720(void* dst, void* src);  // 141386720
extern "C" void sub_141393710(void* self, void* key);
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct ScratchGuard {
    unsigned long long v[69];
    ~ScratchGuard() {}
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141395ef0(Struct_141395ef0_a1* self /* src: GUESS (medium) */, unsigned long long* connectResult /* src: GUESS (medium) */) {
    unsigned long long resultCopy[3];
    resultCopy[0] = connectResult[0];
    resultCopy[2] = connectResult[2];
    ScratchGuard g;
    FixedString_FixedString_Move_86720(g.v, connectResult + 3);
    g.v[0x44] = connectResult[0x47];
    sub_141393710(&self->unk08, resultCopy);
    if (g.v[0] && g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f)
            ((void (*)(unsigned long long))f)(g.v[0]);
    }
}
