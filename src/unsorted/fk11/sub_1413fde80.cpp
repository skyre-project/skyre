// name: ConvertCollectionBase  // src: GUESS (confidence: high) (function tag string "ConvertCollectionBase" and parsing of collection JSON fields into offsets of a2)
// sub_1413fde80: ConvertCollectionBase JSON fields into collection base struct
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413fde80_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413fde80_a2 {
    unsigned char _pad_0[0x518];
    int language;  // 518  src: GUESS (medium)
    unsigned char _pad_51C[0x1AC];
    unsigned long long publishTime;          // 6C8  src: GUESS (medium)
    unsigned char hasPublishTime;               // 6D0  src: GUESS (medium)
    unsigned char _pad_6D1[0x7];
    unsigned long long deleteTime;          // 6D8  src: GUESS (medium)
    unsigned char hasDeleteTime;               // 6E0  src: GUESS (medium)
    unsigned char _pad_6E1[0x7];
};
static_assert(sizeof(Struct_1413fde80_a2) == 0x6E8, "Struct_1413fde80_a2 layout");
}

namespace {
struct Buf {
    char* data;
    uint64_t size;
    char* cap_end;
    uint64_t unk18;
    char sso[0x420];
};

struct ParseContext {
    const char* func_name;
    const char* json;
    const char** err_out;
    const char* ctx;
};

struct TargetVec;

struct JsonSub {
    char* p;
    uint64_t n;
};

struct CustomDataGuard {
    Buf b;
    __forceinline CustomDataGuard() {
        b.data = nullptr;
        b.cap_end = nullptr;
        b.unk18 = 0;
        b.sso[0] = 0;
        b.size = 0;
    }
    __forceinline ~CustomDataGuard();
};
}  // namespace

extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" long long std_vector_dtor_6dbf0(long long* self);  // 14126dbf0
extern "C" int bnet_ParseLanguage(const char* s);  // 141301ba0
extern "C" __int64 std_vector_dtor_7cf60(__int64* ownedSlot);  // 14137cf60
extern "C" void UnescapeJsonText_bf730(char* a1, Buf* a2, __int64 aw3, __int64 aw4);  // 1413bf730
extern "C" int bnet_JsonNode_ReadFixedString(void* a1, void* str, unsigned long long* dest);  // 1413e7030
extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" long long* std_optional_assign_e7bc0(char* self, char* other);  // 1413e7bc0
extern "C" bool bnet_Json_ReadArray_e82a0(ParseContext* context, const char* path, void (*a3)(void*, unsigned long long, uint64_t*, char*), TargetVec* items, bool optional, bool allowNull);  // 1413e82a0
extern "C" unsigned char ReadJsonList_e9450(char** context, const char* name, void (*convert)(unsigned long long, long long, void*, void*), long long* out, char optional, char nullable);  // 1413e9450
extern "C" bool bnet_Json_ReadArray_eb270(char** context, char* path, void (*a3)(void*, char*, char*, char*), char** allocator, bool optional, bool allowNull);  // 1413eb270
extern "C" bool ReadJsonObject_ec770(const char** context, const char* name, void (*convert)(int*, long long, const char*, const char*), long long out, char optional, char nullable);  // 1413ec770
extern "C" bool bnet_Json_ConvertEnum(char* self, const char* path, char* (*function)(const char**, char*), long long* out, unsigned char optional);  // 1413ed0b0
extern "C" char ReadJsonString_edc60(void** context, char* name, void* out, char optional, char nullable);  // 1413edc60
extern "C" char bnet_Json_ReadString(char** context, char* path, char* dest, char a4, char a5);  // 1413ede40
extern "C" bool bnet_Json_ReadString_Required(char** context, void* memberName, void* out, bool optional, bool nullable);  // 1413ee540
extern "C" char ReadJsonString_ee900(const char** context, char* name, void* out, bool optional, bool nullable);  // 1413ee900
extern "C" char ReadJsonString_eeae0(void** context, char* name, void* out, char optional, char nullable);  // 1413eeae0
extern "C" long long UnescapeJsonText_efa30(char** a1, long long a2, __int64 aw3, __int64 aw4);  // 1413efa30
extern "C" char* FixedString_assign_fbe90(char* self, char* text);  // 1413fbe90
extern "C" char ConvertCategory_fdc60(const char* json, long long category, char* error, const char* request);  // 1413fdc60
extern "C" void bnet_Mods_ConvertContentVersion(void* a1, void* version, void* error, void* request);  // 1413ff420
extern "C" bool ConvertHardwarePlatforms(void* json, void* platforms, void* error, void* request);  // 141400330
extern "C" char bnet_Mods_ConvertMediaItem(char* self, char* a2, unsigned long long* out, unsigned long long* request);  // 141400a60
extern "C" char* ModerationStateFromText(char* result, const char* name);  // 141400fb0
extern "C" char ReadJsonBool(void** context, const char* name, char* out, char optional, char nullable);  // 141447b10
extern "C" char ReadJsonTime(void** context, const char* name, unsigned long long* out, char optional, char nullable);  // 141447fc0

namespace {
__forceinline CustomDataGuard::~CustomDataGuard() {
    if (b.data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
        g_bnet_ModDetails_dtor_ptr(b.data);
    }
}

struct LangBufGuard {
    Buf b;
    __forceinline LangBufGuard() {
        b.data = nullptr;
        b.cap_end = nullptr;
        b.unk18 = 0;
        b.sso[0] = 0;
        b.size = 0;
    }
    __forceinline ~LangBufGuard() {
        std_vector_dtor_7cf60((__int64*)&b);
    }
};

struct TempStrGuard {
    uint64_t d0;
    uint64_t d1;
    uint64_t d2;
    uint64_t d3;
    char d4[0x30];
    __forceinline TempStrGuard() {
        d0 = 0;
        d2 = 0;
        d3 = 0;
        d4[0] = 0;
        d1 = 0;
    }
    __forceinline ~TempStrGuard() {
        std_vector_dtor_6dbf0((long long*)&d0);
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1413fde80(const char* jsonObject /* src: GUESS (low) */, char* record /* src: GUESS (low) */, const char** errorOut /* src: GUESS (low) */, const char* scratch /* src: GUESS (low) */) {
    ParseContext ctxLists = {"ConvertCollectionBase", jsonObject, errorOut, scratch};
    ParseContext ctxFlags = {"ConvertCollectionBase", jsonObject, errorOut, scratch};
    ParseContext ctxEnum = {"ConvertCollectionBase", jsonObject, errorOut, scratch};
    ParseContext ctxTimes = {"ConvertCollectionBase", jsonObject, errorOut, scratch};
    ParseContext ctxImage = {"ConvertCollectionBase", jsonObject, errorOut, scratch};
    ParseContext ctxStrings = {"ConvertCollectionBase", jsonObject, errorOut, scratch};

    *errorOut = nullptr;

    if (!bnet_Json_ReadString_Required((char**)&ctxStrings, "collection_id", record, false, false))
        return;
    if (!ReadJsonString_eeae0((void**)&ctxStrings, "title", record + 0x158, 0, 0))
        return;
    if (!ReadJsonString_edc60((void**)&ctxStrings, "description", record + 0x1B8, 0, 0))
        return;
    if (!bnet_Json_ReadString((char**)&ctxStrings, "product", record + 0x48, 0, 0))
        return;
    if (!ReadJsonString_edc60((void**)&ctxStrings, "overview", record + 0x2D8, 0, 0))
        return;

    {
        CustomDataGuard cd;
        if (!bnet_JsonNode_ReadFixedString((void*)jsonObject, "custom_data", (unsigned long long*)&cd.b)) {
            char* s = cd.b.sso;
            if (cd.b.cap_end != cd.b.data)
                s = cd.b.data;
            FixedString_assign_fbe90(record + 0x3F8, s);
        }
    }

    LangBufGuard lang;
    JsonSub sub = {nullptr, 0};
    if (!bnet_JsonNode_ReadStringView((void*)jsonObject, "language", (unsigned long long*)&sub)) {
        UnescapeJsonText_efa30(&sub.p, (long long)&lang.b, 0, 0);
        char* s = lang.b.sso;
        if (lang.b.cap_end != lang.b.data)
            s = lang.b.data;
        ((Struct_1413fde80_a2*)record)->language = bnet_ParseLanguage(s);
    }

    if (!ReadJsonBool((void**)&ctxFlags, "deleted", record + 0x51C, 0, 0))
        return;
    if (!ReadJsonBool((void**)&ctxFlags, "moderated", record + 0x51D, 0, 0))
        return;
    if (!ReadJsonBool((void**)&ctxFlags, "subscribed", record + 0x51E, 0, 0))
        return;
    if (!ReadJsonBool((void**)&ctxFlags, "bookmarked", record + 0x51F, 0, 0))
        return;
    if (!ReadJsonBool((void**)&ctxFlags, "beta", record + 0x520, 0, 0))
        return;
    if (!ReadJsonBool((void**)&ctxFlags, "maintenance", record + 0x521, 0, 0))
        return;
    if (!ReadJsonBool((void**)&ctxFlags, "published", record + 0x522, 0, 0))
        return;
    if (!ReadJsonBool((void**)&ctxFlags, "is_author", record + 0x523, 0, 0))
        return;
    if (!ReadJsonBool((void**)&ctxFlags, "editable", record + 0x524, 0, 0))
        return;

    ReadJsonBool((void**)&ctxFlags, "author_verified", record + 0x525, 1, 0);
    ReadJsonBool((void**)&ctxFlags, "author_official", record + 0x526, 1, 0);

    if (!bnet_Json_ReadString_Required((char**)&ctxStrings, "author_buid", record + 0x528, false, false))
        return;
    if (!ReadJsonString_ee900((const char**)&ctxStrings, "author_displayname", record + 0x570, false, false))
        return;
    if (!bnet_Json_ReadString_Required((char**)&ctxStrings, "updated_buid", record + 0x5D0, false, false))
        return;

    {
        TempStrGuard ts;
        sub.p = nullptr;
        sub.n = 0;
        if (!bnet_JsonNode_ReadStringView((void*)jsonObject, "published_buid", (unsigned long long*)&sub)) {
            UnescapeJsonText_bf730((char*)&sub, (Buf*)&ts, 0, 0);
            std_optional_assign_e7bc0(record + 0x618, (char*)&ts);
        }
    }

    {
        TempStrGuard ts;
        sub.p = nullptr;
        sub.n = 0;
        if (!bnet_JsonNode_ReadStringView((void*)jsonObject, "deleted_buid", (unsigned long long*)&sub)) {
            UnescapeJsonText_bf730((char*)&sub, (Buf*)&ts, 0, 0);
            std_optional_assign_e7bc0(record + 0x668, (char*)&ts);
        }
    }

    if (!ReadJsonTime((void**)&ctxTimes, "ctime", (unsigned long long*)(record + 0x6B8), 0, 0))
        return;
    if (!ReadJsonTime((void**)&ctxTimes, "utime", (unsigned long long*)(record + 0x6C0), 0, 0))
        return;

    unsigned long long tval = 0;
    if (ReadJsonTime((void**)&ctxTimes, "ptime", &tval, 1, 1)) {
        bool was_zero = ((Struct_1413fde80_a2*)record)->hasPublishTime == 0;
        ((Struct_1413fde80_a2*)record)->publishTime = tval;
        if (was_zero)
            ((Struct_1413fde80_a2*)record)->hasPublishTime = 1;
    }

    tval = 0;
    if (ReadJsonTime((void**)&ctxTimes, "dtime", &tval, 1, 1)) {
        bool was_zero = ((Struct_1413fde80_a2*)record)->hasDeleteTime == 0;
        ((Struct_1413fde80_a2*)record)->deleteTime = tval;
        if (was_zero)
            ((Struct_1413fde80_a2*)record)->hasDeleteTime = 1;
    }

    bnet_Json_ReadArray_e82a0(
        &ctxLists,
        "categories",
        (void (*)(void*, unsigned long long, uint64_t*, char*))ConvertCategory_fdc60,
        (TargetVec*)(record + 0x6E8),
        true,
        false);

    if (!ReadJsonList_e9450(
            (char**)&ctxLists,
            "hardware_platforms",
            (void (*)(unsigned long long, long long, void*, void*))ConvertHardwarePlatforms,
            (long long*)(record + 0x888),
            0,
            0))
        return;

    if (!ReadJsonObject_ec770(
            (const char**)&ctxImage,
            "preview_image",
            (void (*)(int*, long long, const char*, const char*))bnet_Mods_ConvertMediaItem,
            (long long)(record + 0x8F0),
            0,
            0))
        return;

    bnet_Json_ReadArray_eb270(
        (char**)&ctxLists,
        "content_versions",
        (void (*)(void*, char*, char*, char*))bnet_Mods_ConvertContentVersion,
        (char**)(record + 0xE98),
        false,
        false);

    bnet_Json_ReadArray_eb270(
        (char**)&ctxLists,
        "draft_content_versions",
        (void (*)(void*, char*, char*, char*))bnet_Mods_ConvertContentVersion,
        (char**)(record + 0xEB0),
        false,
        false);

    bnet_Json_ConvertEnum(
        (char*)&ctxEnum,
        "moderation_state",
        (char* (*)(const char**, char*))ModerationStateFromText,
        (long long*)(record + 0xEC8),
        0);
}
