// name: ConvertBundleBase::FromJson  // src: GUESS (confidence: medium) (deserializes many named JSON fields into bundle struct offsets, returns status; "ConvertBundleBase" )
// sub_1413fd330: ConvertBundleBase JSON deserializer
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413fd330_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413fd330_a2 {
    unsigned char _pad_0[0x58];
    int defaultLanguage;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x744];
    char* publishTime;                       // 7A0  src: GUESS (medium)
    char hasPublishTime;                        // 7A8  src: GUESS (medium)
    unsigned char _pad_7A9[0x7];
    char* deleteTime;                       // 7B0  src: GUESS (medium)
    char hasDeleteTime;                        // 7B8  src: GUESS (medium)
    unsigned char _pad_7B9[0x7];
};
static_assert(sizeof(Struct_1413fd330_a2) == 0x7C0, "Struct_1413fd330_a2 layout");
}

struct Buf;
struct JsonCtx;
struct OutVec;
struct ParseContext;
struct TargetVec;
struct StatusResult;

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" long long std_vector_dtor_6dbf0(long long* self);  // 14126dbf0
extern "C" long long std_vector_dtor_6e430(long long* self);  // 14126e430
extern "C" int bnet_ParseLanguage(const char* s);  // 141301ba0
extern "C" void UnescapeJsonText_bf730(char* a1, Buf* a2, __int64 aw3, __int64 aw4);  // 1413bf730
extern "C" int FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" int bnet_JsonNode_ReadFixedString(void* a1, void* str, unsigned long long* dest);  // 1413e7030
extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" long long* std_optional_assign_e7bc0(char* self, char* other);  // 1413e7bc0
extern "C" bool bnet_Json_ReadArray_e7cb0(char** context, char* path, void (*a3)(void*, void*, char*, char*), uint64_t* items, bool optional, bool allowNull);  // 1413e7cb0
extern "C" bool bnet_Json_ReadStringArray_e7fa0(JsonCtx* context, const char* path, OutVec* extra, bool optional, bool allowNull);  // 1413e7fa0
extern "C" bool bnet_Json_ReadArray_e82a0(ParseContext* context, const char* path, void (*a3)(void*, unsigned long long, uint64_t*, char*), TargetVec* items, bool optional, bool allowNull);  // 1413e82a0
extern "C" bool bnet_Json_ReadArray_e8590(char** context, char* path, void (*a3)(unsigned long long, unsigned long long, char*, char*), long long* extra, bool optional, bool allowNull);  // 1413e8590
extern "C" bool bnet_Json_ReadArray_e8880(const char** context, char* path, void (*a3)(uint64_t, long long, const char*, const char*), long long* buffer, bool optional, bool allowNull);  // 1413e8880
extern "C" unsigned char ReadJsonList_e9450(char** context, const char* name, void (*convert)(unsigned long long, long long, void*, void*), long long* out, char optional, char nullable);  // 1413e9450
extern "C" bool ReadJsonList_e9750(const char** context, const char* name, void (*convert)(unsigned __int64, __int64, const char*, const char*), __int64* out, bool optional, bool nullable);  // 1413e9750
extern "C" bool ReadJsonObject_ec770(const char** context, const char* name, void (*convert)(int*, long long, const char*, const char*), long long out, char optional, char nullable);  // 1413ec770
extern "C" bool bnet_Json_ConvertEnum(char* self, const char* path, char* (*function)(const char**, char*), long long* out, unsigned char optional);  // 1413ed0b0
extern "C" unsigned char ReadJsonEnum_ed4a0(char* context, const char* name, char* (*convert)(const char**, char*), unsigned long long* out, unsigned char optional);  // 1413ed4a0
extern "C" char ReadJsonString_edc60(void** context, char* name, void* out, char optional, char nullable);  // 1413edc60
extern "C" char bnet_Json_ReadString(char** context, char* path, char* dest, char a4, char a5);  // 1413ede40
extern "C" bool bnet_Json_ReadString_Required(char** context, void* memberName, void* out, bool optional, bool nullable);  // 1413ee540
extern "C" char ReadJsonString_ee900(const char** context, char* name, void* out, bool optional, bool nullable);  // 1413ee900
extern "C" char ReadJsonString_eeae0(void** context, char* name, void* out, char optional, char nullable);  // 1413eeae0
extern "C" bool ReadJsonString_ef3c0(const char** context, char* name, void* out, bool optional, bool nullable);  // 1413ef3c0
extern "C" long long UnescapeJsonText_efa30(char** a1, long long a2, __int64 aw3, __int64 aw4);  // 1413efa30
extern "C" char* FixedString_assign_fbe90(char* self, char* text);  // 1413fbe90
extern "C" char ConvertCategory_fdc60(const char* json, long long category, char* error, const char* request);  // 1413fdc60
extern "C" bool ConvertHardwarePlatforms(void* json, void* platforms, void* error, void* request);  // 141400330
extern "C" char bnet_ConvertLanguage(const char* json, unsigned int* out, char* error, char* request);  // 141400380
extern "C" void bnet_Mods_ConvertMarketplaceData(void* self, void* marketplaceData, void** error, void* request);  // 141400770
extern "C" char bnet_Mods_ConvertMediaItem(char* self, char* a2, unsigned long long* out, unsigned long long* request);  // 141400a60
extern "C" char* ModerationStateFromText(char* result, const char* name);  // 141400fb0
extern "C" char ConvertRequiredDlc(const char* json, long long out, const char* error, const char* request);  // 141401520
extern "C" char ConvertRequiredMods(const char* json, long long* contentId, unsigned long long* error, const char* request);  // 141401570
extern "C" void bnet_Mods_ConvertStats(long long json, char* a2, long long* error, long long buf);  // 1414016b0
extern "C" StatusResult* bnet_Mods_ParseContentStatus(StatusResult* out, const char* str);  // 141401aa0
extern "C" char ReadJsonBool(void** context, const char* name, char* out, char optional, char nullable);  // 141447b10
extern "C" char ReadJsonTime(void** context, const char* name, unsigned long long* out, char optional, char nullable);  // 141447fc0
extern "C" char FindJsonMember_488d0(const char** context, char* member, long long out, char optional);  // 1414488d0

namespace {

struct SsoStr {
    char* p0;
    char* p1;
    char* p2;
    long long p3;
    char sso[0x10];

    __forceinline SsoStr() : p0(nullptr), p2(nullptr), p3(0) {
        sso[0] = 0;
        p1 = nullptr;
    }
    __forceinline ~SsoStr() {
        std_vector_dtor_6e430((long long*)this);
    }
};

struct SsoCustom {
    char* p0;
    char* p1;
    char* p2;
    long long p3;
    char sso[0x10];

    __forceinline SsoCustom() : p0(nullptr), p2(nullptr), p3(0) {
        sso[0] = 0;
        p1 = nullptr;
    }
    __forceinline ~SsoCustom() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(p0);
    }
};

struct TempBuf {
    long long p0;
    long long p1;
    long long p2;
    long long p3;
    char sso[0x20];

    __forceinline TempBuf() : p0(0), p2(0), p3(0) {
        sso[0] = 0;
        p1 = 0;
    }
    __forceinline ~TempBuf() {
        std_vector_dtor_6dbf0(&p0);
    }
};

struct StrView {
    char* ptr;
    long long len;
};

}  // namespace

extern "C" char sub_1413fd330(const char* jsonObject /* src: GUESS (low) */, __int64 item /* src: GUESS (low) */, const char* errorState /* src: GUESS (low) */, const char* statsOut /* src: GUESS (low) */) {
    const char* ctx_arr[4] = {"ConvertBundleBase", jsonObject, errorState, statsOut};
    const char* ctx_bool[4] = {"ConvertBundleBase", jsonObject, errorState, statsOut};
    const char* ctx_enum[4] = {"ConvertBundleBase", jsonObject, errorState, statsOut};
    const char* ctx_time[4] = {"ConvertBundleBase", jsonObject, errorState, statsOut};
    const char* ctx_img[4] = {"ConvertBundleBase", jsonObject, errorState, statsOut};
    const char* ctx_num[4] = {"ConvertBundleBase", jsonObject, errorState, statsOut};
    const char* ctx_str[4] = {"ConvertBundleBase", jsonObject, errorState, statsOut};
    const char* ctx_items[4] = {"ConvertBundleBase", jsonObject, errorState, statsOut};

    *(uint64_t*)errorState = 0;

    if (!bnet_Json_ReadString_Required((char**)ctx_str, "content_id", (void*)item, false, false))
        return 0;

    SsoStr defLocale;
    StrView sv;
    sv.ptr = nullptr;
    sv.len = 0;
    if (!bnet_JsonNode_ReadStringView((void*)jsonObject, "default_locale", (unsigned long long*)&sv)) {
        UnescapeJsonText_efa30(&sv.ptr, (long long)&defLocale, 0, 0);
        const char* s = defLocale.sso;
        if (defLocale.p2 != defLocale.p0)
            s = defLocale.p0;
        ((Struct_1413fd330_a2*)item)->defaultLanguage = bnet_ParseLanguage(s);
    }

    if (!ReadJsonList_e9750(
            ctx_arr,
            "supported_locales",
            (void (*)(unsigned __int64, __int64, const char*, const char*))bnet_ConvertLanguage,
            (__int64*)(item + 0x60),
            false,
            false))
        return 0;

    if (!bnet_Json_ReadString((char**)ctx_str, "product", (char*)(item + 0xC8), 0, 0))
        return 0;
    if (!ReadJsonString_eeae0((void**)ctx_str, "title", (void*)(item + 0x1D8), 0, 0))
        return 0;
    if (!ReadJsonString_edc60((void**)ctx_str, "description", (void*)(item + 0x238), 0, 0))
        return 0;
    if (!ReadJsonString_edc60((void**)ctx_str, "overview", (void*)(item + 0x358), 0, 0))
        return 0;
    if (!ReadJsonString_eeae0((void**)ctx_str, "content_type", (void*)(item + 0x478), 0, 0))
        return 0;

    {
        SsoCustom customData;
        if (!bnet_JsonNode_ReadFixedString((void*)jsonObject, "custom_data", (unsigned long long*)&customData)) {
            char* s = customData.sso;
            if (customData.p2 != customData.p0)
                s = customData.p0;
            FixedString_assign_fbe90((char*)(item + 0x4D8), s);
        }
    }

    if (!ReadJsonString_ee900(ctx_str, "author_displayname", (void*)(item + 0x5F8), false, false))
        return 0;

    FindJsonMember_488d0(ctx_num, "author_price", item + 0x658, 1);

    if (!bnet_Json_ReadString_Required((char**)ctx_str, "author_buid", (void*)(item + 0x660), false, false))
        return 0;
    if (!bnet_Json_ReadString_Required((char**)ctx_str, "updated_buid", (void*)(item + 0x6A8), false, false))
        return 0;

    {
        TempBuf pubBuid;
        sv.ptr = nullptr;
        sv.len = 0;
        if (!bnet_JsonNode_ReadStringView((void*)jsonObject, "published_buid", (unsigned long long*)&sv)) {
            UnescapeJsonText_bf730((char*)&sv, (Buf*)&pubBuid, 0, 0);
            std_optional_assign_e7bc0((char*)(item + 0x6F0), (char*)&pubBuid);
        }
    }

    {
        TempBuf delBuid;
        sv.ptr = nullptr;
        sv.len = 0;
        if (!bnet_JsonNode_ReadStringView((void*)jsonObject, "deleted_buid", (unsigned long long*)&sv)) {
            UnescapeJsonText_bf730((char*)&sv, (Buf*)&delBuid, 0, 0);
            std_optional_assign_e7bc0((char*)(item + 0x740), (char*)&delBuid);
        }
    }

    if (!ReadJsonTime((void**)ctx_time, "ctime", (unsigned long long*)(item + 0x790), 0, 0))
        return 0;
    if (!ReadJsonTime((void**)ctx_time, "utime", (unsigned long long*)(item + 0x798), 0, 0))
        return 0;

    sv.ptr = nullptr;
    if (ReadJsonTime((void**)ctx_time, "ptime", (unsigned long long*)&sv.ptr, 1, 1)) {
        bool z = ((Struct_1413fd330_a2*)item)->hasPublishTime == 0;
        ((Struct_1413fd330_a2*)item)->publishTime = sv.ptr;
        if (z)
            ((Struct_1413fd330_a2*)item)->hasPublishTime = 1;
    }

    sv.ptr = nullptr;
    if (ReadJsonTime((void**)ctx_time, "dtime", (unsigned long long*)&sv.ptr, 1, 1)) {
        bool z = ((Struct_1413fd330_a2*)item)->hasDeleteTime == 0;
        ((Struct_1413fd330_a2*)item)->deleteTime = sv.ptr;
        if (z)
            ((Struct_1413fd330_a2*)item)->hasDeleteTime = 1;
    }

    if (!ReadJsonBool((void**)ctx_bool, "achievement_friendly", (char*)(item + 0x7C0), 0, 0))
        return 0;
    if (!ReadJsonBool((void**)ctx_bool, "deleted", (char*)(item + 0x7C1), 0, 0))
        return 0;
    if (!ReadJsonBool((void**)ctx_bool, "moderated", (char*)(item + 0x7C2), 0, 0))
        return 0;
    if (!ReadJsonBool((void**)ctx_bool, "published", (char*)(item + 0x7C3), 0, 0))
        return 0;
    if (!ReadJsonBool((void**)ctx_bool, "is_author", (char*)(item + 0x7C5), 0, 0))
        return 0;
    if (!ReadJsonBool((void**)ctx_bool, "editable", (char*)(item + 0x7C6), 0, 0))
        return 0;
    if (!ReadJsonBool((void**)ctx_bool, "marketplace", (char*)(item + 0x7C7), 0, 0))
        return 0;
    if (!ReadJsonBool((void**)ctx_bool, "review_revision", (char*)(item + 0x7CA), 0, 0))
        return 0;
    if (!ReadJsonBool((void**)ctx_bool, "bookmarked", (char*)(item + 0x7C4), 0, 0))
        return 0;

    ReadJsonBool((void**)ctx_bool, "user_reported", (char*)(item + 0x7CB), 1, 0);
    ReadJsonBool((void**)ctx_bool, "author_verified", (char*)(item + 0x7C8), 1, 0);
    if (*(uint64_t*)errorState)
        return 0;

    ReadJsonBool((void**)ctx_bool, "author_official", (char*)(item + 0x7C9), 1, 0);
    if (*(uint64_t*)errorState)
        return 0;

    if (!ReadJsonList_e9450(
            (char**)ctx_arr,
            "hardware_platforms",
            (void (*)(unsigned long long, long long, void*, void*))ConvertHardwarePlatforms,
            (long long*)(item + 0xD50),
            0,
            0))
        return 0;

    if (!bnet_Json_ReadArray_e82a0(
            (ParseContext*)ctx_arr,
            "categories",
            (void (*)(void*, unsigned long long, uint64_t*, char*))ConvertCategory_fdc60,
            (TargetVec*)(item + 0xBB0),
            false,
            false))
        return 0;

    if (!bnet_Json_ReadArray_e8590(
            (char**)ctx_arr,
            "required_dlc",
            (void (*)(unsigned long long, unsigned long long, char*, char*))ConvertRequiredDlc,
            (long long*)(item + 0x910),
            false,
            false))
        return 0;

    if (!bnet_Json_ReadArray_e7cb0(
            (char**)ctx_arr,
            "required_mods",
            (void (*)(void*, void*, char*, char*))ConvertRequiredMods,
            (uint64_t*)(item + 0x7D0),
            false,
            false))
        return 0;

    if (!ReadJsonObject_ec770(
            ctx_img,
            "preview_image",
            (void (*)(int*, long long, const char*, const char*))bnet_Mods_ConvertMediaItem,
            item + 0xDB8,
            0,
            0))
        return 0;

    if (!bnet_Json_ConvertEnum(
            (char*)ctx_enum,
            "moderation_state",
            (char* (*)(const char**, char*))ModerationStateFromText,
            (long long*)(item + 0x1360),
            0))
        return 0;

    ReadJsonEnum_ed4a0(
        (char*)ctx_enum,
        "status",
        (char* (*)(const char**, char*))bnet_Mods_ParseContentStatus,
        (unsigned long long*)(item + 0x1368),
        1);

    ReadJsonString_ef3c0(ctx_str, "error_info", (void*)(item + 0x1370), true, true);

    if (!bnet_Json_ReadArray_e8880(
            ctx_arr,
            "catalog_info",
            (void (*)(uint64_t, long long, const char*, const char*))bnet_Mods_ConvertMarketplaceData,
            (long long*)(item + 0x1410),
            false,
            false))
        return 0;

    if (!FindJsonMemberDefault((char*)jsonObject, "stats", (char*)&sv.ptr))
        bnet_Mods_ConvertStats((long long)sv.ptr, (char*)(item + 0x5430), (long long*)errorState, (long long)statsOut);

    if (*(uint64_t*)errorState)
        return 0;

    if (!bnet_Json_ReadStringArray_e7fa0((JsonCtx*)ctx_items, "bundle_items", (OutVec*)(item + 0x5740), false, false))
        return 0;

    return FindJsonMember_488d0(ctx_num, "bundle_discount", item + 0x59A0, 0);
}
