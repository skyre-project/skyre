// name: std::swap<bnet::SystemName>  // src: GUESS (confidence: high) (builds two temp copies from a1 and a2, swaps via bnet::SystemName::operator=_Move, releases globals through the DAT_ function pointer)
// sub_14141aaf0: builds two temp copies from a1 and a2, swaps via sub_14141af80, releases globals through the DAT_ function pointer.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14141aaf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141aaf0_a1 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x60];          // 48  src: SHAPE (embedded object: address only)
    unsigned short unkA8;               // A8
};
static_assert(sizeof(Struct_14141aaf0_a1) == 0xAA, "Struct_14141aaf0_a1 layout");
}

extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void FixedString_FixedString_Move_7c470(void* dst, void* src);  // 14137c470
extern "C" void bnet_SystemName_assign_Move(void* dst, void* src);  // 14141af80
extern "C" unsigned long long DAT_1420da488;
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14141aaf0(Struct_14141aaf0_a1* left /* src: GUESS (low) */, void* right /* src: GUESS (low) */) {
    long long v5[9];
    // splitlocal_fix: retail stack record rsp+0x78..0x90 {v6 +0x0, v7 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v6[0x8 + 0x70];
    using slf_v6_t0 = long long;
    slf_v6_t0& v6 = *reinterpret_cast<slf_v6_t0*>(slf_v6 + 0x8 + 0x0);
    static_assert(sizeof(slf_v6_t0) <= 0x8, "splitlocal_fix: v6 overruns its retail slot");
    using slf_v6_t1 = long long[2];
    slf_v6_t1& v7 = *reinterpret_cast<slf_v6_t1*>(slf_v6 + 0x8 + 0x8);
    static_assert(sizeof(slf_v6_t1) <= 0x10, "splitlocal_fix: v7 overruns its retail slot");
    // slf_extend: v8 [rsp+0xd8] = record slf_v6 + 0x60 (retail); was a stand-alone local outside the record
    using slf_v6_t2 = unsigned short;
    slf_v6_t2& v8 = *reinterpret_cast<slf_v6_t2*>(slf_v6 + 0x8 + 0x60);
    static_assert(sizeof(slf_v6_t2) <= 0x2, "slf_extend: v8 overruns its retail slot");
    unsigned long long cookie = security_cookie ^ (unsigned long long)(&v5[0]);
    void* result;

    FixedString_FixedString_Move_0c6e0(v5, (long long*)left);
    FixedString_FixedString_Move_7c470(&v6, &left->unk48);
    v8 = left->unkA8;
    bnet_SystemName_assign_Move(left, right);
    bnet_SystemName_assign_Move(right, v5);
    result = g_bnet_ModDetails_dtor_ptr;
    if (v6) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(v6);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        v6 = 0;
        v7[0] = 0;
        v7[1] = 0;
    }
    if (v5[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result) {
            return ((void* (*)(long long))result)(v5[0]);
        }
    }
    crt_security_check_cookie(cookie);
    return result;
}
