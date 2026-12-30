// name: bnet::NotificationUser::OnConnectFailed  // src: GUESS (confidence: medium) (called when the system list or a connection answer has an error; stores its text and reports the error)
// sub_141397730: if a1[1] unset, notify via a1[0x65]+0x90 and DAT_143356370, then virtual slot 0x28.
#include "global_names.h"  // global names

namespace {
// Struct_141397730_self_unk328: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141397730_self::unk328; class not known)
struct Struct_141397730_self_unk328 {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0x8];  // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141397730_self_unk328) == 0x98, "Struct_141397730_self_unk328 layout");
}

namespace {
// Struct_141397730_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141397730_self {
    unsigned char _pad_0[0x8];
    long long errorCode;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x318];
    Struct_141397730_self_unk328* response;  // 328  src: GUESS (medium)
};
static_assert(sizeof(Struct_141397730_self) == 0x330, "Struct_141397730_self layout");
}
extern "C" void FixedString_ctor_90280(void* out, void* text);  // 141390280
extern "C" void FixedString_FixedString_Copy_91af0(void* obj, void* out);  // 141391af0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141397730(Struct_141397730_self* self /* src: GUESS (medium) */, long long error /* src: GUESS (low) */, void* text /* src: GUESS (medium) */) {
    long long result = self->errorCode;
    if (result)
        return result;
    if (self->response) {
        void* textBuffer[68];
        FixedString_ctor_90280(textBuffer, text);
        FixedString_FixedString_Copy_91af0(&self->response->unk90, textBuffer);
        if (textBuffer[0]) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(textBuffer[0]);
            }
        }
    }
    return (*(long long (**)(void*, long long))(*(char**)self + 0x28))(self, error);
}
