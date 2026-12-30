// name: bnet::SecureSocket::ReportError_Send  // src: GUESS (confidence: medium) (stores the error text in the answer when it has none and calls slot 5)
#include "global_names.h"  // global names

namespace {
// Struct_141486990_unk1098: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141486990_unk1098 {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0x8];  // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141486990_unk1098) == 0x98, "Struct_141486990_unk1098 layout");
}

namespace {
// Struct_141486990_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141486990_self {
    unsigned char _pad_0[0x8];
    long long errorCode;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x1088];
    Struct_141486990_unk1098* response;  // 1098  src: GUESS (low)
};
static_assert(sizeof(Struct_141486990_self) == 0x10A0, "Struct_141486990_self layout");
}
#pragma strict_gs_check(on)
extern "C" void FixedString_ctor_90280(void* out, long long text);  // 141390280
extern "C" void FixedString_assign_79d10(void* self, void* p);  // 141479d10
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
// Conditionally releases a held object via global hook, then dispatches vfunc +0x28.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141486990(Struct_141486990_self* self /* src: GUESS (medium) */, long long error /* src: GUESS (medium) */, long long text /* src: GUESS (medium) */) {
    void* textBuf[68];
    if (self->errorCode == 0) {
        if (self->response != 0) {
            FixedString_ctor_90280(textBuf, text);
            FixedString_assign_79d10((self->response)->unk90, textBuf);
            if (textBuf[0]) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    void (*f)(void*) = g_bnet_ModDetails_dtor_ptr;
                    if (f) f(textBuf[0]);
                }
            }
        }
    }
    return (*(long long (**)(void*, long long))(*(char**)self + 0x28))(self, error);
}
