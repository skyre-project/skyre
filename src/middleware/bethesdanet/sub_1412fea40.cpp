// name: bnet::Engine::SendRunningEvent  // src: GUESS (confidence: medium) (logs "BDK Running" and dispatches the BDK "Information" telemetry event with product/bdk/target JSON info)
// sub_1412fea40: logs "BDK Running" and dispatches the BDK "Information" telemetry event with product/bdk/target JSON info
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412fea40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fea40_a1 {
    unsigned char _pad_0[0xB960];
    unsigned int isRunning;  // B960  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fea40_a1) == 0xB964, "Struct_1412fea40_a1 layout");
}

extern "C" void std_shared_ptr_dtor_81f80(char* self);  // 141281f80
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" long long FixedString_FixedString_Format_8d9c0(long long self, const char* format, ...);  // 14128d9c0
extern "C" unsigned long long GetGlobal_90e90();  // 141290e90
extern "C" unsigned long long GetGlobal_90ea0();  // 141290ea0
extern "C" void* GetGlobal_90fe0();  // 141290fe0
extern "C" void* bnet_StartSessionRequest_f6510(char* self, int event, int text, int a4, char* callback);  // 1412f6510
extern "C" void bnet_Log_BDK_Engine_State(void* a1, char* format, ...);  // 1412f8130
extern "C" void bnet_ReportLog_bdk_engine_state(void* a1, const char* format, ...);  // 1412f81b0
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810

extern "C" unsigned int DAT_143351354;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" void* vtbl_141addbf8[];

namespace {

struct BnetString {
    char* data;
    uint64_t len;
    char* end;
    uint64_t cap;
    char local_buf[16];

    __forceinline BnetString() : data(nullptr), len(0), end(nullptr), cap(0) {
        local_buf[0] = 0;
    }

    __forceinline ~BnetString() {
        if (data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(data);
        }
    }

    __forceinline const char* c_str() const {
        return (end != data) ? data : local_buf;
    }
};

struct BnetCallback {
    void* vftable;
    void* ctx;
    void (*fn)(void*);
    char pad18[0x60];
    uint64_t f78;
    void* str_data;
    uint64_t str_len;
    char* str_end;
    uint64_t str_cap;
    char str_buf[0x1F8];
    uint64_t f298;
    uint64_t f2A0;
    uint64_t f2A8;
    uint64_t f2B0;
    char f2B8;
    char pad2B9[0x207];
    uint64_t f4C0;
    char f4C8;
    char pad4C9[0x1FF];
    uint64_t f6C8;
    char f6D0;
    char pad6D1[7];

    __forceinline BnetCallback() {
        ctx = nullptr;
        fn = nullptr;
        f78 = ~0ULL;
        str_data = nullptr;
        str_end = nullptr;
        str_cap = 0;
        str_buf[0] = 0;
        str_len = 0;
        f298 = 0;
        f2A0 = ~0ULL;
        f2B0 = 0;
        f2B8 = 0;
        f4C0 = 0;
        f4C8 = 0;
        f6C8 = 0;
        f6D0 = 0;
        vftable = vtbl_141addbf8;
    }

    __forceinline ~BnetCallback() {
        if (str_data) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(str_data);
            }
            str_data = nullptr;
            str_len = 0;
            str_end = nullptr;
        }
        if (fn) {
            fn(ctx);
        }
    }
};

struct RequestHolder {
    char buf[0x800];
    __forceinline ~RequestHolder() {
        std_shared_ptr_dtor_81f80(buf);
    }
};

}  // namespace

extern "C" void sub_1412fea40(Struct_1412fea40_a1* self /* src: GUESS (medium) */) {
    self->isRunning = 1;

    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkEngineState, 1)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkEngineState) <= 1) {
            bnet_Log_BDK_Engine_State((void*)1, "BDK Running");
        }
        if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkEngineState)) {
            bnet_ReportLog_bdk_engine_state((void*)1, "BDK Running");
        }
    }

    BnetString json;
    const char* prodVer = (const char*)bnet_GetLibrarySettings() + 0x120;
    const char* prodName = (const char*)bnet_GetLibrarySettings() + 0x10;
    void* targetVer = GetGlobal_90fe0();
    unsigned long long bdkVer = GetGlobal_90ea0();
    unsigned long long bdkType = GetGlobal_90e90();

    FixedString_FixedString_Format_8d9c0(
        (long long)&json,
        "\"format_version\": %d, \"product_info\": { \"name\": \"%s\", \"version\": \"%s\" }, \"bdk_info\": { \"type\": \"%s\", \"version\": \"%s\" }, \"target_info\": { \"platform\": \"%s\", \"version\": \"%s\" }",
        1,
        prodName,
        prodVer,
        bdkType,
        bdkVer,
        "Windows PC",
        targetVer);

    BnetCallback cb;
    const char* payload = json.c_str();
    RequestHolder req;
    ((void* (*)(char*, const char*, const char*, int, BnetCallback*))bnet_StartSessionRequest_f6510)(
        req.buf, "Information", payload, 1, &cb);
}
