// name: ConvertSessionValidateResult  // src: GUESS (confidence: high) (fnName string used in JSON error messages; parses id, scope, lang, expiry fields into session struct)
// sub_14142feb0: ConvertSessionValidateResult JSON response parser
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14142feb0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14142feb0_a4 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    char text;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14142feb0_a4) == 0x18, "Struct_14142feb0_a4 layout");
}

namespace {
// Struct_14142feb0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14142feb0_a2 {
    unsigned char _pad_0[0x48];
    unsigned char masterAccountId[0x48];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char userName[0x60];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char applicationId[0x60];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long expireTime;          // 150  src: GUESS (medium)
    unsigned long long expiryTime;          // 158  src: GUESS (low)
    unsigned long long refreshTime;          // 160  src: GUESS (medium)
    int language;                         // 168  src: GUESS (medium)
    int accountScope;                         // 16C  src: GUESS (medium)
    unsigned char externalAccount[0x8];          // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14142feb0_a2) == 0x178, "Struct_14142feb0_a2 layout");
}

namespace {
struct Buf;
}

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" uint64_t bnet_StringLength(const char* str);  // 14128eb90
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" int bnet_ParseLanguage(const char* s);  // 141301ba0
extern "C" void UnescapeJsonText_bf730(char* a1, Buf* a2, __int64 aw3, __int64 aw4);  // 1413bf730
extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" char ReadJsonString_ee180(void** context, char* name, void* out, char optional, char nullable);  // 1413ee180
extern "C" bool bnet_Json_ReadString_Required(char** context, void* memberName, void* out, bool optional, bool nullable);  // 1413ee540
extern "C" char ReadJsonString_ee900(const char** context, char* name, void* out, bool optional, bool nullable);  // 1413ee900
extern "C" void UnescapeJsonText_eff90(char** a1, unsigned long long* a2, void* a3, void* a4);  // 1413eff90
extern "C" bool ReadJsonObject_2c680(char** context, const char* name, void (*convert)(long long, long long, const char*, const char*), long long out);  // 14142c680
extern "C" void bnet_Account_ConvertExternalAccountInfo(void* a1, char* a2, unsigned long long* out, void* a4);  // 14142ef70
extern "C" int bnet_SessionType_AccountScopeStringToEnum(const char* String1);  // 1414305f0
extern "C" char ReadJsonTime(void** context, const char* name, unsigned long long* out, char optional, char nullable);  // 141447fc0
extern "C" char ReadJsonTimeFromNow(char** context, const char* name, long long* out, char optional);  // 141448790

extern "C" unsigned int DAT_1420d5040;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct JsonPair {
    uint64_t a;
    uint64_t b;
};

struct BnetStr {
    char* ptr;
    uint64_t len;
    char* end;
    uint64_t cap;
    char sso[32];

    __forceinline BnetStr() {
        ptr = nullptr;
        end = nullptr;
        cap = 0;
        sso[0] = 0;
        len = 0;
    }

    __forceinline ~BnetStr() {
        if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(ptr);
        }
    }

    __forceinline const char* c_str() const {
        const char* res = sso;
        if (end != ptr)
            res = ptr;
        return res;
    }
};

}  // namespace

extern "C" void sub_14142feb0(char* jsonObject /* src: GUESS (low) */, Struct_14142feb0_a2* session /* src: GUESS (low) */, u64* errorCode /* src: GUESS (low) */, Struct_14142feb0_a4* errorBuf /* src: GUESS (low) */) {
    const char* fnName = "ConvertSessionValidateResult";
    const char* ctx1[4] = {fnName, jsonObject, (const char*)errorCode, (char*)errorBuf};
    const char* ctx2[4] = {fnName, jsonObject, (const char*)errorCode, (char*)errorBuf};
    const char* ctx3[4] = {fnName, jsonObject, (const char*)errorCode, (char*)errorBuf};
    const char* ctx4[4] = {fnName, jsonObject, (const char*)errorCode, (char*)errorBuf};

    *errorCode = 0;

    if (!bnet_Json_ReadString_Required((char**)ctx1, "id", session, false, false))
        return;
    if (!ReadJsonString_ee900(ctx1, "username", &session->userName, false, false))
        return;
    if (!ReadJsonString_ee900(ctx1, "application_id", &session->applicationId, false, false))
        return;

    JsonPair node = {0, 0};
    if (bnet_JsonNode_ReadStringView(jsonObject, "master_account_id", &node.a) == 0) {
        UnescapeJsonText_bf730((char*)&node, (Buf*)&session->masterAccountId, 0, 0);
    }

    {
        BnetStr scopeStr;
        if (!ReadJsonString_ee180((void**)ctx1, "scope", &scopeStr, 0, 0))
            return;
        session->accountScope = bnet_SessionType_AccountScopeStringToEnum(scopeStr.c_str());
    }

    {
        BnetStr langStr;
        node.a = 0;
        node.b = 0;
        if (bnet_JsonNode_ReadStringView(jsonObject, "lang", &node.a) == 0) {
            UnescapeJsonText_eff90((char**)&node, (unsigned long long*)&langStr, nullptr, nullptr);
            session->language = bnet_ParseLanguage(langStr.c_str());
        } else {
            session->language = 0x11;
        }
    }

    if (!ReadJsonObject_2c680(
            (char**)ctx2,
            "external_account",
            (void (*)(long long, long long, const char*, const char*))bnet_Account_ConvertExternalAccountInfo,
            (long long)&session->externalAccount))
        return;

    if (!ReadJsonTimeFromNow((char**)ctx4, "time_to_expire", (long long*)&session->expireTime, 0))
        return;
    if (!ReadJsonTimeFromNow((char**)ctx4, "time_to_refresh", (long long*)&session->refreshTime, 0))
        return;
    if (!ReadJsonTime((void**)ctx3, "exp", &session->expiryTime, 0, 0))
        return;

    if ((int64_t)session->expireTime < (int64_t)session->refreshTime) {
        errorBuf->length = 0;
        errorBuf->text = 0;
        const char* msg = "Expiration point was set before the refresh point";
        uint64_t len = bnet_StringLength(msg);
        FixedString_Append_8baf0((char*)errorBuf, msg, len);
        *errorCode = 0x1000000010002ULL;

        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                bnet_Log_BDK_Internal(
                    (void*)1,
                    "JSON response error in ConvertSessionValidateResult: Expiration point was set before the refresh point");
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                bnet_ReportLog_bdk_internal(
                    (void*)1,
                    "JSON response error in ConvertSessionValidateResult: Expiration point was set before the refresh point");
            }
        }
    }
}
