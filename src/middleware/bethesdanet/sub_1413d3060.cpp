// name: bnet::Request::AddHeader_Text  // src: GUESS (confidence: medium) (builds a temporary key object from *a2 (ring/string builder, 0x2040-byte frame), builds a second temporary from *a3 (length = bnet::StringLength + 1))
// sub_1413d3060: builds a temporary key object from *a2 (ring/string builder, 0x2040-byte frame),
// builds a second temporary from *a3 (length = sub_14128eb90 + 1), hands the key to the
// container at a1+0x1378, then releases both temporaries through the global free-callback pair
// (DAT_143356368 = enabled flag, DAT_143356370 = release callback). Returns the callback.
#include "global_names.h"  // global names

namespace {
// Struct_1413d3060_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d3060_a1 {
    unsigned char _pad_0[0x1378];
    unsigned char headers[0x8];  // 1378  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d3060_a1) == 0x1380, "Struct_1413d3060_a1 layout");
}
typedef void (*FnP)(unsigned long long);
extern "C" FnP DAT_143356370;
extern "C" unsigned long long DAT_143356368;
extern "C" void FixedString_33_ctor(void* p, unsigned long long v);  // 1412dc0e0
extern "C" unsigned long long bnet_StringLength(unsigned long long x);  // 14128eb90
extern "C" void FixedString_Assign_e6e40(void* p, unsigned long long x, unsigned long long n);  // 1412e6e40
extern "C" void bnet_FixedVector_push_back_ea460(void* p, void* q);  // 1412ea460

namespace {
struct Frame {
    unsigned long long v9[16];
    unsigned long long v10, v11, v12, v13;
    unsigned short v14;
    char scratch[0x1F98];
};
struct KeyGuard {
    Frame* f;
    ~KeyGuard() {
        if (f->v9[0] && g_bnet_ModDetails_dtor_pItem) {
            FnP cb = g_bnet_ModDetails_dtor_ptr;
            if (cb)
                cb(f->v9[0]);
        }
    }
};
}

extern "C" FnP sub_1413d3060(Struct_1413d3060_a1* request /* src: GUESS (low) */, unsigned long long* headerKey /* src: GUESS (medium) */, unsigned long long* pArg /* src: GUESS (low) */) {
    Frame f;
    FixedString_33_ctor(f.v9, *headerKey);
    KeyGuard g = {&f};
    unsigned long long rbx = *pArg;
    f.v10 = 0;
    f.v12 = 0;
    f.v13 = 0;
    f.v14 = 0;
    f.v11 = 0;
    unsigned long long n = bnet_StringLength(rbx);
    FixedString_Assign_e6e40(&f.v10, rbx, n + 1);
    bnet_FixedVector_push_back_ea460(&request->headers, f.v9);
    FnP result = g_bnet_ModDetails_dtor_ptr;
    if (f.v10) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(f.v10);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        f.v10 = 0;
        f.v11 = 0;
        f.v12 = 0;
    }
    return result;
}
