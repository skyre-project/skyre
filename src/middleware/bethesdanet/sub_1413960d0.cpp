// name: bnet::NotificationUser::OnDisconnected_Callback  // src: GUESS (confidence: low) (copies the callback's parameters and calls sub_141397730 with them)
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413960d0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413960d0_v4 {
    unsigned char _pad_0[0x11];
    unsigned char isCancelled[0x7];  // 11  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413960d0_v4) == 0x18, "Struct_1413960d0_v4 layout");
}

namespace {
// Struct_1413960d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413960d0_a1 {
    unsigned char _pad_0[0x8];
    char* user;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413960d0_a1) == 0x10, "Struct_1413960d0_a1 layout");
}

extern "C" long long FixedString_FixedString_Move_86720(long long dst, long long source);  // 141386720
extern "C" long long bnet_NotificationUser_OnConnectFailed(void* self, long long a2, void* text);  // 141397730

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Payload {
    uint64_t f0;
    uint64_t f8;
    uint64_t f10;
    uint64_t buf[68];
    uint64_t f238;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413960d0(Struct_1413960d0_a1* self /* src: GUESS (medium) */, uint64_t* disconnectInfo /* src: GUESS (medium) */) {
    Payload local;
    local.f0 = disconnectInfo[0];
    local.f10 = disconnectInfo[2];
    FixedString_FixedString_Move_86720((long long)local.buf, (long long)(disconnectInfo + 3));
    local.f238 = disconnectInfo[0x47];

    Struct_1413960d0_v4* unk08 = (Struct_1413960d0_v4*)self->user;
    if (local.f10) {
        void* textPointer = &local.buf[4];
        if (local.buf[2] != local.buf[0]) {
            textPointer = (void*)local.buf[0];
        }
        bnet_NotificationUser_OnConnectFailed(unk08, local.f10, textPointer);
    } else {
        if (_InterlockedExchange8((volatile char*)&unk08->isCancelled, 1) == 0) {
            (*(void (**)(void*))(*(uint64_t*)unk08 + 0x20))(unk08);
        }
    }

    if (local.buf[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
        g_bnet_ModDetails_dtor_ptr((void*)local.buf[0]);
    }
}
