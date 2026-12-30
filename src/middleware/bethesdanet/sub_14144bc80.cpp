// name: bnet::Catalog::ConvertVelocityLimitData  // src: GUESS (confidence: high) (ConvertVelocityLimitData JSON parser)
// sub_14144bc80: ConvertVelocityLimitData JSON parser
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14144bc80_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144bc80_a2 {
    long long converted;                    // 00  src: GUESS (low)
    unsigned int limit;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long seed;           // 10  src: GUESS (low)
    unsigned char hasSeedTime;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
    unsigned int userRemaining;                 // 20  src: GUESS (medium)
    unsigned char hasUserRemaining;                // 24  src: GUESS (medium)
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_14144bc80_a2) == 0x28, "Struct_14144bc80_a2 layout");
}

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_StrICmp();  // 14128eb20
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" char ReadJsonString_ee180(void** context, char* name, void* out, char optional, char nullable);  // 1413ee180
extern "C" char ReadJsonTime(void** context, const char* name, unsigned long long* out, char optional, char nullable);  // 141447fc0
extern "C" char bnet_Json_ReadNumberMember(void** context, const char* str, long long* a3, char optional, char nullable);  // 141448370
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" unsigned int DAT_1420d5040;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

static __forceinline int call_stricmp(const char* a, const char* b) {
    return ((int(__fastcall*)(const char*, const char*))bnet_StrICmp)(a, b);
}

struct BNetString {
    char* ptr;
    char* unk8;
    char* end;
    unsigned long long cap;
    char sso[32];

    __forceinline BNetString() {
        ptr = nullptr;
        end = nullptr;
        cap = 0;
        sso[0] = 0;
        unk8 = nullptr;
    }

    __forceinline ~BNetString() {
        if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(ptr);
    }

    __forceinline const char* c_str() const {
        return (end != ptr) ? ptr : sso;
    }
};

static __forceinline void log_err_const(const char* msg) {
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
            bnet_Log_BDK_Internal((void*)1, msg);
        if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
            bnet_ReportLog_bdk_internal((void*)1, msg);
    }
}

static __forceinline void log_err_arg(const char* a4) {
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
            bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", a4 + 0x10);
        if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
            bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", a4 + 0x10);
    }
}

}  // namespace

extern "C" void sub_14144bc80(const char* json /* src: GUESS (low) */, Struct_14144bc80_a2* out /* src: GUESS (medium) */, uint64_t* error /* src: GUESS (low) */, char* buf /* src: GUESS (medium) */) {
    void* ctx1[4];
    void* ctx2[4];
    void* ctx3[4];
    long long val;

    ctx1[0] = "ConvertVelocityLimitData";
    ctx1[1] = (void*)json;
    ctx1[2] = error;
    ctx1[3] = buf;

    ctx2[0] = "ConvertVelocityLimitData";
    ctx2[1] = (void*)json;
    ctx2[2] = error;
    ctx2[3] = buf;

    ctx3[0] = "ConvertVelocityLimitData";
    ctx3[1] = (void*)json;
    ctx3[2] = error;
    ctx3[3] = buf;

    int mult;
    {
        BNetString str;
        if (!ReadJsonString_ee180(ctx2, "duration_type", &str, 0, 0)) {
            *error = 0x1000000010001ULL;
            FixedText512_Format(buf, "ConvertVelocityLimitData: \"duration_type\" not found");
            log_err_const("JSON response error in ConvertVelocityLimitData: \"duration_type\" not found");
            return;
        }

        if (!call_stricmp(str.c_str(), "HOURS")) {
            mult = 1;
        } else if (!call_stricmp(str.c_str(), "DAYS")) {
            mult = 24;
        } else if (!call_stricmp(str.c_str(), "WEEKS")) {
            mult = 168;
        } else {
            *error = 0x1000000010002ULL;
            FixedText512_Format(buf, "ConvertVelocityLimitData: \"duration_type\" had invalid value %s", str.c_str());
            log_err_arg(buf);
            return;
        }
    }

    if (!bnet_Json_ReadNumberMember(ctx1, "duration", &val, 0, 0)) {
        *error = 0x1000000010001ULL;
        FixedText512_Format(buf, "ConvertVelocityLimitData: \"duration\" not found");
        log_err_const("JSON response error in ConvertVelocityLimitData: \"duration\" not found");
        return;
    }

    if (val < 0) {
        *error = 0x1000000010002ULL;
        FixedText512_Format(buf, "ConvertVelocityLimitData: \"duration\" had invalid value %lld", val);
        log_err_arg(buf);
        return;
    }

    long long converted = (long long)((int)val * mult) * 0x861C46800LL;
    out->converted = converted;
    if (converted < 0) {
        *error = 0x1000000010000ULL;
        FixedText512_Format(buf, "ConvertVelocityLimitData: \"duration\" conversion to duration had invalid value %lld", out->converted);
        log_err_arg(buf);
        return;
    }

    if (!bnet_Json_ReadNumberMember(ctx1, "limit", &val, 0, 0)) {
        *error = 0x1000000010001ULL;
        FixedText512_Format(buf, "ConvertVelocityLimitData: \"limit\" not found");
        log_err_const("JSON response error in ConvertVelocityLimitData: \"limit\" not found");
        return;
    }

    if (val < 0) {
        *error = 0x1000000010002ULL;
        FixedText512_Format(buf, "ConvertVelocityLimitData: \"limit\" had invalid value %lld", val);
        log_err_arg(buf);
        return;
    }

    out->limit = val;

    if (bnet_Json_ReadNumberMember(ctx1, "user_remaining", &val, 1, 0)) {
        bool was_zero = out->hasUserRemaining == 0;
        out->userRemaining = val;
        if (was_zero)
            out->hasUserRemaining = 1;
    }

    unsigned long long seed = 0;
    if (ReadJsonTime(ctx3, "seed_time", &seed, 1, 1)) {
        bool was_zero = out->hasSeedTime == 0;
        out->seed = seed;
        if (was_zero)
            out->hasSeedTime = 1;
    }
}
