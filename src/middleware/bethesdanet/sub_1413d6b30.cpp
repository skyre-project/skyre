// name: bnet::Request::CheckRequest  // src: GUESS (confidence: medium) (Validates state at +0x3B0 and non-empty string from bnet::Request::GetUrlText, calling vfunc +0x80 on error)
// Validates state at +0x3B0 and non-empty string from sub_1413d69e0, calling vfunc +0x80 on error.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413d6b30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d6b30_a1 {
    unsigned char _pad_0[0x3B0];
    unsigned int redirectCount;  // 3B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1413d6b30_a1) == 0x3B4, "Struct_1413d6b30_a1 layout");
}

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Str {
    void* data;
    unsigned long long unk8;
    unsigned long long unk10;
    unsigned long long len;
    char buf[0x220 - 0x20];

    __forceinline ~Str() {
        if (data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(data);
        }
    }
};

extern "C" Str* bnet_Request_GetUrlText(char* self, Str* a2);  // 1413d69e0

}  // namespace
extern "C" void sub_1413d6b30(Struct_1413d6b30_a1* self /* src: GUESS (medium) */) {
    if (self->redirectCount > 3) {
        (*(void (**)(char*, unsigned long long))(*(char**)self + 0x80))((char*)self, 0x1000000000001ULL);
        return;
    }
    unsigned long long len;
    {
        Str tmp;
        len = bnet_Request_GetUrlText((char*)self, &tmp)->len;
    }
    if (!len) {
        (*(void (**)(char*, unsigned long long))(*(char**)self + 0x80))((char*)self, 0x2000000000000ULL);
    }
}
