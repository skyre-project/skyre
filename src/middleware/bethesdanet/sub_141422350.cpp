// name: bnet::MessageHandler::FailWithText  // src: GUESS (confidence: medium) (formats an error string into the target buffer at +0x50 (+0x880) and invokes virtual callback +0x28)
// sub_141422350: formats an error string into the target buffer at +0x50 (+0x880) and invokes virtual callback +0x28.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" void* FixedString_ctor_90280(void* self, long long text);  // 141390280
extern "C" void FixedString_512_Append(long long* str, long long from, unsigned long long size);  // 1413049c0

namespace {
struct SboString {
    char* begin;
    char* end;
    char* cap;
    uint64_t len;
    char buf[512];

    __forceinline SboString(long long src) {
        FixedString_ctor_90280(this, src);
    }
    __forceinline ~SboString() {
        len = 0;
        buf[0] = 0;
        char* p = begin;
        end = p;
        if (p && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p);
        }
    }
};
}

extern "C" void sub_141422350(uint64_t* state /* src: GUESS (medium) */, long long error /* src: GUESS (medium) */, long long source /* src: GUESS (medium) */) {
    if (!state[1]) {
        {
            SboString tmp(source);
            SboString* dst = (SboString*)(state[10] + 0x880);
            dst->len = 0;
            dst->buf[0] = 0;
            dst->end = dst->begin;

            char* b = tmp.begin;
            if (tmp.cap != b) {
                if (dst != &tmp) {
                    if (dst->begin) {
                        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                            g_bnet_ModDetails_dtor_ptr(dst->begin);
                        }
                        dst->begin = nullptr;
                        dst->end = nullptr;
                        dst->cap = nullptr;
                        b = tmp.begin;
                    }
                    dst->begin = b;
                    dst->end = tmp.end;
                    dst->cap = tmp.cap;
                    tmp.begin = nullptr;
                    tmp.cap = nullptr;
                }
                dst->len = tmp.len;
            } else {
                FixedString_512_Append((long long*)dst, (long long)tmp.buf, tmp.len);
            }
        }
        (*(void (**)(uint64_t*, long long))(*state + 0x28))(state, error);
    }
}
