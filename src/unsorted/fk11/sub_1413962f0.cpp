// name: DispatchQueuedRequest  // src: GUESS (confidence: low) (copies a request, forwards payload to handler at a1+8 if size is set, else atomically marks handler )
// sub_1413962f0: dispatches a queued request/buffer to the handler at [rcx+8] or marks it closed
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413962f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413962f0_a1 {
    unsigned char _pad_0[0x8];
    void* notificationUser;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413962f0_a1) == 0x10, "Struct_1413962f0_a1 layout");
}

extern "C" long long FixedString_FixedString_Move_86720(void* dst, void* source);  // 141386720
extern "C" long long bnet_NotificationUser_OnConnectFailed(void* self, long long a2, void* text);  // 141397730

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct InnerBuf {
    void* ptr0;
    uint64_t pad1;
    void* ptr2;
    uint64_t pad3;
    char inlineBuf[0x200];

    __forceinline InnerBuf(const InnerBuf& other) {
        FixedString_FixedString_Move_86720(this, (void*)&other);
    }

    __forceinline ~InnerBuf() {
        if (ptr0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(ptr0);
        }
    }
};

struct RequestCopy {
    uint64_t f0;
    uint64_t f8;
    long long f10;
    InnerBuf buf;
    uint64_t f238;

    __forceinline RequestCopy(const RequestCopy& other)
        : f0(other.f0), f10(other.f10), buf(other.buf), f238(other.f238) {}
};

}  // namespace

extern "C" void sub_1413962f0(Struct_1413962f0_a1* owner /* src: GUESS (low) */, const RequestCopy* snapshot /* src: GUESS (low) */) {
    RequestCopy local(*snapshot);
    void* target = owner->notificationUser;
    if (local.f10) {
        void* data = local.buf.inlineBuf;
        if (local.buf.ptr2 != local.buf.ptr0) {
            data = local.buf.ptr0;
        }
        bnet_NotificationUser_OnConnectFailed(target, local.f10, data);
    } else {
        if (!_InterlockedExchange8((volatile char*)target + 0x11, 1)) {
            (*(void (**)(void*))(*(char**)target + 0x20))(target);
        }
    }
}
