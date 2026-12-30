// name: bnet::Request::AddHeader_FixedString  // src: GUESS (confidence: medium) (builds a temp string/array, calls helpers, frees via global fn-ptr)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413d32b0: builds a temp string/array, calls helpers, frees via global fn-ptr.
#include "global_names.h"  // global names

namespace {
// Struct_1413d32b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d32b0_a1 {
    unsigned char _pad_0[0x1378];
    unsigned char headers[0x8];  // 1378  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d32b0_a1) == 0x1380, "Struct_1413d32b0_a1 layout");
}
extern "C" void FixedString_33_ctor(void* dst, long long v);  // 1412dc0e0
extern "C" unsigned long long bnet_StringLength(long long v);  // 14128eb90
extern "C" void FixedString_Assign_e6e40(void* dst, long long v, unsigned long long n);  // 1412e6e40
extern "C" void bnet_FixedVector_push_back_ea460(void* self, void* src);  // 1412ea460
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
// Fixed wide string with inline storage: retail frame holds it at [rsp+0xb0..0x2070) (0x1fc0 bytes, up to the
// stack cookie). sub_1412e6e40 converts into the inline buffer at +0x20 (wchar_t[4048]); a 0x28-byte local let
// that conversion overwrite the caller's frame.
struct Buf {
    void* p;
    long long n;
    long long c;
    long long d;
    wchar_t s[4048];
};
static_assert(sizeof(Buf) == 0x1fc0, "inline-buffer string is 0x1fc0 bytes");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413d32b0(Struct_1413d32b0_a1* self /* src: GUESS (medium) */, long long* headerKey /* src: GUESS (medium) */, long long* valueRef /* src: GUESS (medium) */) {
    unsigned long long keyString[16];
    Buf b;
    FixedString_33_ctor(keyString, *headerKey);
    long long headerValue = *valueRef;
    b.p = 0;
    b.c = 0;
    b.d = 0;
    b.s[0] = 0;
    b.n = 0;
    unsigned long long stringLength = bnet_StringLength(headerValue);
    FixedString_Assign_e6e40(&b, headerValue, stringLength + 1);
    bnet_FixedVector_push_back_ea460(&self->headers, keyString);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (b.p) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(b.p);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        b.p = 0;
        b.n = 0;
        b.c = 0;
    }
    if (keyString[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((void* (*)(unsigned long long))result)(keyString[0]);
    }
    return result;
}
