// name: bnet::SecureSocket::ReportError_Decrypt  // src: GUESS (confidence: medium) (lazy-resolve a[1] via FixedString::FixedString/FixedString::operator= + optional callback, then virtual dispatch slot +0x28)
// sub_141486650: lazy-resolve a[1] via sub_141390280/sub_141479d10 + optional callback, then virtual dispatch slot +0x28.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141486650_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141486650_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x58];
    char* stream;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_141486650_self) == 0x70, "Struct_141486650_self layout");
}

extern "C" void FixedString_ctor_90280(void* out, void* text);  // 141390280
extern "C" void FixedString_assign_79d10(void* obj, void* out);  // 141479d10
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" long long sub_141486650(void* socketTask /* src: GUESS (medium) */, long long error /* src: GUESS (low) */, void* text /* src: GUESS (medium) */) {
    unsigned long long v[68];
    Struct_141486650_self* self = (Struct_141486650_self*)socketTask;
    if (self->unk08 == 0) {
        FixedString_ctor_90280(v, text);
        FixedString_assign_79d10(self->stream + 0xd8, v);
        if (v[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(v[0]);
            }
        }
    }
    return (*(long long (**)(void*, long long))(*(char**)self + 0x28))(socketTask, error);
}
