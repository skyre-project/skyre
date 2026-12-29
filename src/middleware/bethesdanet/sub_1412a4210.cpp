// name: BSBNetAccountManager::Logout  // src: EXE (log string "BSPlatform: BSBNetAccountManager::Logout() called")
// Logs the call, runs the (empty) hook on (*this)+0x58, then fires a bnet logout request (sub_141323400 on the
// global bnet context DAT_1433516e0) with an empty Callback<void_t, HttpResponseInfo> and drops the future.
// Returns 0.
#include <stdint.h>
#include "global_names.h"

extern "C" void BSPlatform_LogStub(const char* fmt, ...);  // 1412b1cf0
extern "C" void EmptyFunction_919f0(void* p);  // 1412919f0
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void* sub_141323400(void* out, void* ctx, void* cb);

extern "C" void* vtbl_141ad4928;
extern "C" void* DAT_1433516e0;

namespace {

struct FutureResult {
    uint64_t pad0;
    uint64_t handle;
    void* cleanup[3];

    __forceinline ~FutureResult() { std_shared_ptr_dtor_84e80(cleanup); }
};

// bnet::Callback<bnet_std::void_t, bnet::HttpResponseInfo> (0x4c8 bytes on the stack)
struct HttpCallback {
    void* vtbl;
    void* fn_data;
    void (*fn_dtor)(void*);
    char pad_18[0x60];
    uint64_t f_78;
    uint64_t f_80;
    uint64_t f_88;
    uint64_t f_90;
    uint64_t f_98;
    uint64_t f_a0;
    uint8_t f_a8;
    char pad_a9[0x207];
    uint64_t f_2b0;
    uint8_t f_2b8;
    char pad_2b9[0x1ff];
    uint64_t f_4b8;
    uint8_t f_4c0;
    char pad_4c1[7];

    __forceinline ~HttpCallback() {
        if (fn_dtor)
            fn_dtor(fn_data);
    }
};

}  // namespace

extern "C" unsigned int sub_1412a4210(void** self) {
    BSPlatform_LogStub("BSPlatform: BSBNetAccountManager::Logout() called");
    EmptyFunction_919f0((char*)*self + 0x58);
    {
        HttpCallback cb;
        cb.fn_data = nullptr;
        cb.fn_dtor = nullptr;
        cb.f_78 = ~0ULL;
        cb.f_88 = 0;
        cb.f_90 = ~0ULL;
        cb.f_a0 = 0;
        cb.f_a8 = 0;
        cb.f_2b0 = 0;
        cb.f_2b8 = 0;
        cb.f_4b8 = 0;
        cb.f_4c0 = 0;
        cb.vtbl = &vtbl_141ad4928;

        FutureResult fut;
        sub_141323400(&fut, g_BSPlatform_BNetUser, &cb);
    }
    return 0;
}
