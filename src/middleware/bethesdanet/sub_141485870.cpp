// name: bnet::SecureSocket::OnSent_Callback  // src: GUESS (confidence: low) (copy 0x20-byte request record, build a temp string, dispatch by v10, then optional global hook call)
// sub_141485870: copy 0x20-byte request record, build a temp string, dispatch by v10, then optional global hook call.
#include "global_names.h"  // global names

namespace {
// Struct_141485870_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485870_a2 {
    unsigned char _pad_0[0x240];
    long long unk240;  // 240
};
static_assert(sizeof(Struct_141485870_a2) == 0x248, "Struct_141485870_a2 layout");
}

namespace {
// Struct_141485870_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485870_a1 {
    unsigned char _pad_0[0x8];
    char* operation;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141485870_a1) == 0x10, "Struct_141485870_a1 layout");
}

namespace {
// Struct_141485870_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485870_v6 {
    unsigned char _pad_0[0x108];
    unsigned char inputBuffer[0x1020];       // 108  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long inputSize;                  // 1128  src: GUESS (low)
};
static_assert(sizeof(Struct_141485870_v6) == 0x1130, "Struct_141485870_v6 layout");
}
extern "C" long long* FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" void Operation_SetError_86700(char* self, long long error, char* s);  // 141486700
extern "C" void FixedVector_resize_6e500(void* p, long long v);  // 14146e500
extern "C" long long bnet_SecureSocket_HandshakeStep(char* self);  // 141483810
extern "C" long long DAT_143356368;
extern "C" long long DAT_143356370;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_141485870(Struct_141485870_a1* self /* src: GUESS (medium) */, Struct_141485870_a2* handshake /* src: GUESS (low) */) {
    struct Ctx {
        long long q0, q1, q2, q3;
    };
    struct Frame {
        long long v11[4];
        char v12;
    };
    Ctx c = *(Ctx*)handshake;
    Frame f;
    FixedString_FixedString_Move_60320(f.v11, (long long*)handshake + 4);
    volatile long long unk240 = handshake->unk240;
    Struct_141485870_v6* unk08 = (Struct_141485870_v6*)self->operation;
    long long result;
    if (c.q3) {
        char* message = &f.v12;
        if (f.v11[2] != f.v11[0])
            message = (char*)f.v11[0];
        Operation_SetError_86700((char*)unk08, c.q3, message);
    } else {
        FixedVector_resize_6e500(&unk08->inputBuffer, unk08->inputSize + c.q2);
        result = bnet_SecureSocket_HandshakeStep((char*)unk08);
    }
    if (f.v11[0] && g_bnet_ModDetails_dtor_pItem) {
        result = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return ((long long (*)(long long))g_bnet_ModDetails_dtor_ptr)(f.v11[0]);
    }
    return result;
}
