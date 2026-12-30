// name: ConvertExternalAccountInfoResult  // src: GUESS (confidence: high) (Its own error-context string is "ConvertExternalAccountInfoResult"; it parses account.external_* JSO)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14142f070: ConvertExternalAccountInfoResult JSON parser
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14142f070_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14142f070_a4 {
    unsigned char _pad_0[0x10];
    unsigned char messageText[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14142f070_a4) == 0x18, "Struct_14142f070_a4 layout");
}

// Opaque_14142f070_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14142f070_a1;

namespace {
// Struct_14142f070_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14142f070_a2 {
    unsigned char _pad_0[0x60];
    unsigned char accountId[0x70];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondaryId[0x70];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char email[0x120];        // 140  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int country;                // 260  src: GUESS (medium)
    char hasCountry;                        // 264  src: GUESS (medium)
    unsigned char _pad_265[0x3];
    unsigned int ageGroup;  // 268  src: GUESS (medium)
    unsigned char _pad_26C[0x4];
    unsigned char consentSiteLink[0x8];  // 270  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14142f070_a2) == 0x278, "Struct_14142f070_a2 layout");
}

namespace {
struct Src;
}

extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" unsigned int bnet_ParseCountry(const char* country);  // 1413161b0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" int FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" void UnescapeJsonText_eff90(char** a1, unsigned long long* a2, void* a3, void* a4);  // 1413eff90
extern "C" void UnescapeJsonText_f07a0(Src* a1, long long* textOut, long long a3, long long a4);  // 1413f07a0
extern "C" char ReadJsonString_066f0(const char** context, char* name, void* out, bool optional, bool nullable);  // 1414066f0
extern "C" void UnescapeJsonText_06b80(const char* const* a1, void* a2, __int64 aw3, __int64 aw4);  // 141406b80
extern "C" void UnescapeJsonText_2d110(char** a1, void* a2, __int64 aw3, __int64 aw4);  // 14142d110
extern "C" long long UnescapeJsonText_2d670(char** a1, long long a2, __int64 aw3, __int64 aw4);  // 14142d670
extern "C" long long bnet_ParseAgeGroup(char* p);  // 14142e620

extern "C" int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Src {
    unsigned long long a;
    unsigned long long b;
};

struct TempStr {
    char* p0;
    long long p1;
    char* p2;
    long long p3;
    char buf[64];

    __forceinline TempStr() : p0(nullptr), p1(0), p2(nullptr), p3(0) {
        buf[0] = 0;
    }

    __forceinline ~TempStr() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p0);
        }
    }

    __forceinline char* c_str() {
        char* r = buf;
        if (p2 != p0)
            r = p0;
        return r;
    }
};
}  // namespace

extern "C" void sub_14142f070(Opaque_14142f070_a1* object /* src: GUESS (low) */, Struct_14142f070_a2* accountRecord /* src: GUESS (low) */, u64* out /* src: GUESS (medium) */, Struct_14142f070_a4* errorBuf /* src: GUESS (low) */) {
    Src source;
    TempStr s;
    s.p0 = "ConvertExternalAccountInfoResult";
    s.p1 = (long long)object;
    s.p2 = (char*)out;
    s.p3 = (long long)errorBuf;
    *out = 0;

    if (!ReadJsonString_066f0((const char**)&s.p0, "account.external_account_id", &accountRecord->accountId, false, false)) {
        s.p0 = nullptr;
        return;
    }

    source.a = 0;
    source.b = 0;
    if (!bnet_JsonNode_ReadStringView(object, "account.external_username", &source.a)) {
        UnescapeJsonText_f07a0(&source, (long long*)accountRecord, 0, 0);
    }

    source.a = 0;
    source.b = 0;
    if (!bnet_JsonNode_ReadStringView(object, "account.external_email", &source.a)) {
        UnescapeJsonText_2d110((char**)&source, &accountRecord->email, 0, 0);
    }

    source.a = 0;
    source.b = 0;
    if (!bnet_JsonNode_ReadStringView(object, "account.external_secondary_id", &source.a)) {
        UnescapeJsonText_06b80((const char* const*)&source, &accountRecord->secondaryId, 0, 0);
    }

    s.p0 = nullptr;
    s.p2 = nullptr;
    s.p3 = 0;
    s.buf[0] = 0;
    s.p1 = 0;
    source.a = 0;
    source.b = 0;
    if (!bnet_JsonNode_ReadStringView(object, "account.external_country", &source.a)) {
        UnescapeJsonText_f07a0(&source, (long long*)&s.p0, 0, 0);
        unsigned int c = bnet_ParseCountry(s.c_str());
        if (c) {
            bool z = accountRecord->hasCountry == 0;
            accountRecord->country = c;
            if (z)
                accountRecord->hasCountry = 1;
        } else {
            *out = 0x1000000010002ULL;
            FixedText512_Format((char*)errorBuf, "ConvertExternalAccountInfoResult: \"%s\" not a valid country", s.c_str());
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", (char*)&errorBuf->messageText);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", (char*)&errorBuf->messageText);
                }
            }
        }
    }

    if (s.p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
        g_bnet_ModDetails_dtor_ptr(s.p0);
    }

    accountRecord->ageGroup = 0;
    s.p0 = nullptr;
    s.p2 = nullptr;
    s.p3 = 0;
    s.buf[0] = 0;
    s.p1 = 0;
    source.a = 0;
    source.b = 0;
    if (!bnet_JsonNode_ReadStringView(object, "account.external_age_group", &source.a)) {
        UnescapeJsonText_eff90((char**)&source, (unsigned long long*)&s.p0, nullptr, nullptr);
        accountRecord->ageGroup = bnet_ParseAgeGroup(s.c_str());
    }

    if (s.p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
        g_bnet_ModDetails_dtor_ptr(s.p0);
    }
    s.p0 = nullptr;

    if (accountRecord->ageGroup == 3) {
        if (!FindJsonMemberDefault((char*)object, "_links", (char*)&source)) {
            s.p0 = nullptr;
            s.p1 = 0;
            if (!bnet_JsonNode_ReadStringView((void*)source.a, "vpc_site.href", (unsigned long long*)&s.p0)) {
                UnescapeJsonText_2d670(&s.p0, (long long)&accountRecord->consentSiteLink, 0, 0);
            }
            s.p0 = nullptr;
        }
    }
}
