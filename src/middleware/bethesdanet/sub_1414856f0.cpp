// name: bnet::SecureSocket::OnHandshakeStep_Callback  // src: GUESS (confidence: medium) (Builds a 0x238-byte temp via FixedString::FixedString_Move_141460320, forwards to OnHandshakeStep, then runs the guarded callback)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 0x238-byte temp via sub_141460320, forwards to sub_141486a50, then runs the guarded callback.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414856f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414856f0_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1414856f0_a1) == 0x10, "Struct_1414856f0_a1 layout");
}

extern "C" long long FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" void OnHandshakeStep(long long a, long long* b);  // 141486a50
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Guard {
    long long v[71];
    Guard(long long* src) {
        FixedString_FixedString_Move_60320(v, src);
        v[0x44] = src[0x44];
    }
    ~Guard() {
        if (v[0] && g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(long long))f)(v[0]);
        }
    }
};
}

extern "C" long long sub_1414856f0(Struct_1414856f0_a1* self /* src: GUESS (medium) */, long long* stepResult /* src: GUESS (medium) */) {
    long long stepData[3];
    stepData[0] = stepResult[0];
    stepData[2] = stepResult[2];
    Guard g(stepResult + 3);
    OnHandshakeStep(self->unk08, stepData);
    return 0;
}
