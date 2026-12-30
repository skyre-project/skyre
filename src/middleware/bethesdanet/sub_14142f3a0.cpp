// name: bnet::Account::ConvertInfoResult  // src: GUESS (confidence: high) (parses JSON account info response into account info result struct)
// sub_14142f3a0: parses JSON account info response into account info result struct
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14142f3a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14142f3a0_a2 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x60];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unkA8[0x120];         // A8  src: SHAPE (embedded object: address only)
    unsigned char unk1C8[0x48];         // 1C8  src: SHAPE (embedded object: address only)
    unsigned char unk210[0x60];         // 210  src: SHAPE (embedded object: address only)
    unsigned char unk270[0x60];         // 270  src: SHAPE (embedded object: address only)
    unsigned char unk2D0[0x120];        // 2D0  src: SHAPE (embedded object: address only)
    unsigned int unk3F0;                // 3F0
    unsigned int unk3F4;                // 3F4
    unsigned int unk3F8;                // 3F8
    unsigned char _pad_3FC[0x4];
    unsigned char unk400[0x8];          // 400  src: SHAPE (embedded object: address only)
    unsigned char unk408[0x8];          // 408  src: SHAPE (embedded object: address only)
    unsigned char unk410[0x1];          // 410  src: SHAPE (embedded object: address only)
    unsigned char unk411[0x1];          // 411  src: SHAPE (embedded object: address only)
    unsigned char unk412[0x1];          // 412  src: SHAPE (embedded object: address only)
    unsigned char unk413[0x1];          // 413  src: SHAPE (embedded object: address only)
    unsigned char unk414[0x4];          // 414  src: SHAPE (embedded object: address only)
    unsigned int unk418;                // 418
};
static_assert(sizeof(Struct_14142f3a0_a2) == 0x41C, "Struct_14142f3a0_a2 layout");
}

namespace {
// Struct_14142f3a0_auth_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14142f3a0_auth_node {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;  // 30
};
static_assert(sizeof(Struct_14142f3a0_auth_node) == 0x38, "Struct_14142f3a0_auth_node layout");
}

extern "C" char bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" char bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_StrICmp();  // 14128eb20
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" unsigned int bnet_ParseCountry(const char* s);  // 1413161b0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" char ReadJsonString_ee180(void** context, char* name, void* out, char optional, char nullable);  // 1413ee180
extern "C" unsigned long long bnet_Json_ReadString_Required(unsigned long long* context, unsigned long long memberName, unsigned long long out, char optional, char nullable);  // 1413ee540
extern "C" char ReadJsonString_ee900(const char** context, char* name, void* out, bool optional, bool nullable);  // 1413ee900
extern "C" char ReadJsonString_2cb70(const char** context, char* name, void* out, char optional, char nullable);  // 14142cb70
extern "C" long long bnet_ParseAgeGroup(char* p);  // 14142e620
extern "C" char ReadJsonBool(void** context, const char* name, char* out, char optional, char nullable);  // 141447b10
extern "C" char ReadJsonDate(void** context, char* name, unsigned long long* out, bool optional);  // 141448540

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

typedef int(__fastcall* fn_e6bd0)(void*, const char*, void*);
typedef int(__fastcall* fn_stricmp)(const char*, const char*);

struct BNetStr {
    char* ptr;
    uint64_t len;
    char* cap_or_end;
    const char* extra;
    char inline_buf[32];

    __forceinline BNetStr() : ptr(nullptr), len(0), cap_or_end(nullptr), extra(nullptr) {
        inline_buf[0] = 0;
    }

    __forceinline ~BNetStr() {
        if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(ptr);
        }
    }

    __forceinline char* c_str() {
        char* res = inline_buf;
        if (cap_or_end != ptr)
            res = ptr;
        return res;
    }
};

struct Ctx {
    const char* name;
    void* node;
    uint64_t* err_code;
    char* err_msg;
};

}  // namespace

extern "C" void sub_14142f3a0(char* root /* src: GUESS (medium) */, Struct_14142f3a0_a2* info /* src: GUESS (medium) */, uint64_t* error /* src: GUESS (medium) */, char* buf /* src: GUESS (medium) */) {
    *error = 0;

    Ctx ctx1 = {"ConvertInfoResult", root, error, buf};
    Ctx ctx2 = {"ConvertInfoResult", root, error, buf};
    Ctx ctx3 = {"ConvertInfoResult", root, error, buf};

    Struct_14142f3a0_auth_node* auth_node = nullptr;
    char* beth_node = nullptr;

    fn_e6bd0 call_e6bd0 = (fn_e6bd0)(void*)&FindJsonMemberDefault;
    fn_stricmp call_stricmp = (fn_stricmp)(void*)&bnet_StrICmp;

    if (call_e6bd0(root, "authentications", &auth_node) == 0 &&
        auth_node->unk30 > 0 &&
        call_e6bd0(auth_node, "bethesda", &beth_node) == 0) {
        Ctx beth_ctx = {"ConvertInfoResult", beth_node, error, buf};
        if (!(char)bnet_Json_ReadString_Required((unsigned long long*)&beth_ctx, (unsigned long long)"service_account_id", (unsigned long long)info, 0, 0))
            return;
        if (!ReadJsonString_ee900((const char**)&beth_ctx, "service_username", &info->unk48, false, false))
            return;
        if (!ReadJsonString_2cb70((const char**)&beth_ctx, "service_email", &info->unkA8, 0, 0))
            return;
    }

    if (!(char)bnet_Json_ReadString_Required((unsigned long long*)&ctx1, (unsigned long long)"id", (unsigned long long)&info->unk1C8, 0, 0))
        return;
    if (!ReadJsonString_ee900((const char**)&ctx1, "username", &info->unk210, false, false))
        return;
    if (!ReadJsonString_ee900((const char**)&ctx1, "login_username", &info->unk270, false, false))
        return;
    if (!ReadJsonString_2cb70((const char**)&ctx1, "email_address", &info->unk2D0, 0, 0))
        return;

    {
        BNetStr s_country;
        if (!ReadJsonString_ee180((void**)&ctx1, "country", &s_country, 0, 0)) {
            *error = 0x1000000010001ULL;
            FixedText512_Format(buf, "ConvertInfoResult: \"country\" not found");
            return;
        }
        info->unk3F8 = bnet_ParseCountry(s_country.c_str());
    }

    {
        BNetStr s_state;
        if (!ReadJsonString_ee180((void**)&ctx1, "account_state", &s_state, 0, 0)) {
            *error = 0x1000000010001ULL;
            FixedText512_Format(buf, "ConvertInfoResult: \"account_state\" not found");
            return;
        }
        char* str = s_state.c_str();
        int state_val;
        if (call_stricmp(str, "IDENTIFIED") == 0) {
            state_val = 0;
        } else if (call_stricmp(str, "ANONYMOUS") == 0) {
            state_val = 1;
        } else if (call_stricmp(str, "MERGED") == 0) {
            state_val = 2;
        } else {
            state_val = (call_stricmp(str, "LINKED_ANONYMOUS") != 0) + 3;
        }
        info->unk3F0 = state_val;
    }

    if (!ReadJsonBool((void**)&ctx2, "mfa_enabled", (char*)&info->unk411, 0, 0))
        return;
    if (!ReadJsonBool((void**)&ctx2, "generated_username", (char*)&info->unk412, 0, 0))
        return;
    if (!ReadJsonBool((void**)&ctx2, "verified", (char*)&info->unk413, 0, 0))
        return;
    if (!ReadJsonBool((void**)&ctx2, "limited", (char*)&info->unk414, 0, 0))
        return;

    char* status_node = nullptr;
    if (call_e6bd0(root, "status", &status_node) != 0) {
        *error = 0x1000000010001ULL;
        FixedText512_Format(buf, "ConvertAccountInfoResult: \"status\" not found");
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                bnet_Log_BDK_Internal((void*)1, "JSON response error in ConvertInfoResult: \"status\" not found");
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                bnet_ReportLog_bdk_internal((void*)1, "JSON response error in ConvertInfoResult: \"status\" not found");
            }
        }
        return;
    }

    if (!ReadJsonBool((void**)&ctx2, "status.missing_legal_documents", (char*)&info->unk410, 0, 0))
        return;

    {
        BNetStr s_type;
        if (!ReadJsonString_ee180((void**)&ctx1, "status.account_type", &s_type, 0, 0)) {
            *error = 0x1000000010001ULL;
            FixedText512_Format(buf, "ConvertInfoResult: \"account_type\" not found");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in ConvertInfoResult: \"account_type\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in ConvertInfoResult: \"account_type\" not found");
                }
            }
            return;
        }
        char* str = s_type.c_str();
        int type_val;
        if (call_stricmp(str, "full") == 0) {
            type_val = 0;
        } else {
            type_val = (call_stricmp(str, "limited") != 0) + 1;
        }
        info->unk3F4 = type_val;
    }

    if (!ReadJsonDate((void**)&ctx3, "created", (unsigned long long*)&info->unk400, false))
        return;
    if (!ReadJsonDate((void**)&ctx3, "updated", (unsigned long long*)&info->unk408, false))
        return;

    {
        BNetStr s_age;
        if (!ReadJsonString_ee180((void**)&ctx1, "age_group", &s_age, 0, 0)) {
            *error = 0x1000000010001ULL;
            FixedText512_Format(buf, "ConvertInfoResult: \"age_group\" not found");
            return;
        }
        info->unk418 = bnet_ParseAgeGroup(s_age.c_str());
    }
}
