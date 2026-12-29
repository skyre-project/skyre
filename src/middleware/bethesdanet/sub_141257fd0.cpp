#include "global_names.h"
// name: BSPlatform::BSBethesdaPlatform::HandleAppConstrained  // src: EXE ('BSPlatform: BSBethesdaPlatform::HandleAppConstrained() called')
// BSPlatform::BSBethesdaPlatform::HandleAppConstrained(bool) - sub_141257fd0

namespace {
// Struct_141257fd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141257fd0_a1 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
    unsigned char _pad_40[0x18];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141257fd0_a1) == 0x60, "Struct_141257fd0_a1 layout");
}
extern "C" char DAT_141acd618[];
extern "C" char DAT_141acd8a0[];
extern "C" void BSPlatform_LogStub(char* s);  // 1412b1cf0
extern "C" void sub_141291b80(char* text, char a2);
extern "C" unsigned long long sub_141290db0(long long a1);
extern "C" unsigned long long BSPlatform_Mods_UpdateFirstPartyEntitlements(char* a1, char* src);  // 1412a60a0

namespace {
struct FnImpl {
    void* vt;
    char pad[48];
};
}

extern "C" unsigned long long sub_141257fd0(Struct_141257fd0_a1* a1, unsigned char a2) {
    FnImpl f;
    // splitlocal_fix: retail stack record rsp+0x68..0xa8 {buf (retail v9) +0x0, v10 +0x38} as ONE object (were separate locals)
    alignas(16) unsigned char slf_buf[0x8 + 0x40];
    using slf_buf_t0 = char[0x38];
    slf_buf_t0& buf = *reinterpret_cast<slf_buf_t0*>(slf_buf + 0x8 + 0x0);
    static_assert(sizeof(slf_buf_t0) <= 0x38, "splitlocal_fix: buf overruns its retail slot");
    using slf_buf_t1 = unsigned long long;
    slf_buf_t1& v10 = *reinterpret_cast<slf_buf_t1*>(slf_buf + 0x8 + 0x38);
    static_assert(sizeof(slf_buf_t1) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
    unsigned long long result;
    FnImpl* p;
    BSPlatform_LogStub(str_BSPlatformBSBethesdaPlatform);
    sub_141291b80((char*)&a1->unk58, a2);
    if (((char*)a1)[9]) {
        result = sub_141290db0(a2);
        if (!a2) {
            f.vt = std_Func_impl_no_alloc_lambda_c50f3fc9fa3024e7b3f4780f5bd55f23_void_BSPlatform_BNetResult_unsigned_int64_vftab;
            p = &f;
            if (((char*)a1)[9] != 0 && a1->unk38) {
                v10 = 0;
                v10 = ((unsigned long long (*)(void*, void*))(*(void**)std_Func_impl_no_alloc_lambda_c50f3fc9fa3024e7b3f4780f5bd55f23_void_BSPlatform_BNetResult_unsigned_int64_vftab))(&f, buf);
                result = BSPlatform_Mods_UpdateFirstPartyEntitlements((char*)a1->unk38, buf);
            }
            if (p) {
                return (*(unsigned long long (**)(void*, unsigned char))(*(char**)p + 0x20))(p, p != &f);
            }
        }
    }
    return result;
}
