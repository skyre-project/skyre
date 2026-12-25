// name: ConvertCollectionBase  // src: GUESS (confidence: high) (function tag string "ConvertCollectionBase" and parsing of collection JSON fields into offsets of a2)
// sub_1413fde80: ConvertCollectionBase JSON fields into collection base struct
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413fde80_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413fde80_a2 {
    unsigned char _pad_0[0x518];
    int unk518;  // 518
    unsigned char _pad_51C[0x1AC];
    unsigned long long unk6C8;          // 6C8
    unsigned char unk6D0;               // 6D0
    unsigned char _pad_6D1[0x7];
    unsigned long long unk6D8;          // 6D8
    unsigned char unk6E0;               // 6E0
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

extern "C" long long std_vector_dtor_6dbf0(long long* a1);  // 14126dbf0
extern "C" int bnet_ParseLanguage(const char* s);  // 141301ba0
extern "C" __int64 std_vector_dtor_7cf60(__int64* a1);  // 14137cf60
extern "C" void UnescapeJsonText_bf730(char* a1, Buf* a2, __int64 aw3, __int64 aw4);  // 1413bf730
extern "C" int bnet_JsonNode_ReadFixedString(void* a1, void* a2, unsigned long long* a3);  // 1413e7030
extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" long long* std_optional_assign_e7bc0(char* a1, char* a2);  // 1413e7bc0
extern "C" bool bnet_Json_ReadArray_e82a0(ParseContext* a1, const char* a2, void (*a3)(void*, unsigned long long, uint64_t*, char*), TargetVec* a4, bool a5, bool a6);  // 1413e82a0
extern "C" unsigned char ReadJsonList_e9450(char** a1, const char* a2, void (*a3)(unsigned long long, long long, void*, void*), long long* a4, char a5, char a6);  // 1413e9450
extern "C" bool bnet_Json_ReadArray_eb270(char** a1, char* a2, void (*a3)(void*, char*, char*, char*), char** a4, bool a5, bool a6);  // 1413eb270
extern "C" bool ReadJsonObject_ec770(const char** a1, const char* a2, void (*a3)(int*, long long, const char*, const char*), long long a4, char a5, char a6);  // 1413ec770
extern "C" bool bnet_Json_ConvertEnum(char* a1, const char* a2, char* (*a3)(const char**, char*), long long* a4, unsigned char a5);  // 1413ed0b0
extern "C" char ReadJsonString_edc60(void** a1, char* a2, void* a3, char a4, char a5);  // 1413edc60
extern "C" char bnet_Json_ReadString(char** a1, char* a2, char* a3, char a4, char a5);  // 1413ede40
extern "C" bool bnet_Json_ReadString_Required(char** p1, void* p2, void* p3, bool p4, bool p5);  // 1413ee540
extern "C" char ReadJsonString_ee900(const char** a1, char* a2, void* a3, bool a4, bool a5);  // 1413ee900
extern "C" char ReadJsonString_eeae0(void** a1, char* a2, void* a3, char a4, char a5);  // 1413eeae0
extern "C" long long UnescapeJsonText_efa30(char** a1, long long a2, __int64 aw3, __int64 aw4);  // 1413efa30
extern "C" char* FixedString_assign_fbe90(char* a1, char* a2);  // 1413fbe90
extern "C" char ConvertCategory_fdc60(const char* a1, long long a2, char* a3, const char* a4);  // 1413fdc60
extern "C" void bnet_Mods_ConvertContentVersion(void* a1, void* a2, void* a3, void* a4);  // 1413ff420
extern "C" bool ConvertHardwarePlatforms(void* a1, void* a2, void* a3, void* a4);  // 141400330
extern "C" char bnet_Mods_ConvertMediaItem(char* a1, char* a2, unsigned long long* a3, unsigned long long* a4);  // 141400a60
extern "C" char* ModerationStateFromText(char* a1, const char* a2);  // 141400fb0
extern "C" char ReadJsonBool(void** a1, const char* a2, char* a3, char a4, char a5);  // 141447b10
extern "C" char ReadJsonTime(void** a1, const char* a2, unsigned long long* a3, char a4, char a5);  // 141447fc0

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

extern "C" void sub_1413fde80(const char* a1, char* a2, const char** a3, const char* a4) {
    ParseContext c19 = {"ConvertCollectionBase", a1, a3, a4};
    ParseContext c16 = {"ConvertCollectionBase", a1, a3, a4};
    ParseContext c21 = {"ConvertCollectionBase", a1, a3, a4};
    ParseContext c18 = {"ConvertCollectionBase", a1, a3, a4};
    ParseContext c20 = {"ConvertCollectionBase", a1, a3, a4};
    ParseContext c17 = {"ConvertCollectionBase", a1, a3, a4};

    *a3 = nullptr;

    if (!bnet_Json_ReadString_Required((char**)&c17, "collection_id", a2, false, false))
        return;
    if (!ReadJsonString_eeae0((void**)&c17, "title", a2 + 0x158, 0, 0))
        return;
    if (!ReadJsonString_edc60((void**)&c17, "description", a2 + 0x1B8, 0, 0))
        return;
    if (!bnet_Json_ReadString((char**)&c17, "product", a2 + 0x48, 0, 0))
        return;
    if (!ReadJsonString_edc60((void**)&c17, "overview", a2 + 0x2D8, 0, 0))
        return;

    {
        CustomDataGuard cd;
        if (!bnet_JsonNode_ReadFixedString((void*)a1, "custom_data", (unsigned long long*)&cd.b)) {
            char* s = cd.b.sso;
            if (cd.b.cap_end != cd.b.data)
                s = cd.b.data;
            FixedString_assign_fbe90(a2 + 0x3F8, s);
        }
    }

    LangBufGuard lang;
    JsonSub sub = {nullptr, 0};
    if (!bnet_JsonNode_ReadStringView((void*)a1, "language", (unsigned long long*)&sub)) {
        UnescapeJsonText_efa30(&sub.p, (long long)&lang.b, 0, 0);
        char* s = lang.b.sso;
        if (lang.b.cap_end != lang.b.data)
            s = lang.b.data;
        ((Struct_1413fde80_a2*)a2)->unk518 = bnet_ParseLanguage(s);
    }

    if (!ReadJsonBool((void**)&c16, "deleted", a2 + 0x51C, 0, 0))
        return;
    if (!ReadJsonBool((void**)&c16, "moderated", a2 + 0x51D, 0, 0))
        return;
    if (!ReadJsonBool((void**)&c16, "subscribed", a2 + 0x51E, 0, 0))
        return;
    if (!ReadJsonBool((void**)&c16, "bookmarked", a2 + 0x51F, 0, 0))
        return;
    if (!ReadJsonBool((void**)&c16, "beta", a2 + 0x520, 0, 0))
        return;
    if (!ReadJsonBool((void**)&c16, "maintenance", a2 + 0x521, 0, 0))
        return;
    if (!ReadJsonBool((void**)&c16, "published", a2 + 0x522, 0, 0))
        return;
    if (!ReadJsonBool((void**)&c16, "is_author", a2 + 0x523, 0, 0))
        return;
    if (!ReadJsonBool((void**)&c16, "editable", a2 + 0x524, 0, 0))
        return;

    ReadJsonBool((void**)&c16, "author_verified", a2 + 0x525, 1, 0);
    ReadJsonBool((void**)&c16, "author_official", a2 + 0x526, 1, 0);

    if (!bnet_Json_ReadString_Required((char**)&c17, "author_buid", a2 + 0x528, false, false))
        return;
    if (!ReadJsonString_ee900((const char**)&c17, "author_displayname", a2 + 0x570, false, false))
        return;
    if (!bnet_Json_ReadString_Required((char**)&c17, "updated_buid", a2 + 0x5D0, false, false))
        return;

    {
        TempStrGuard ts;
        sub.p = nullptr;
        sub.n = 0;
        if (!bnet_JsonNode_ReadStringView((void*)a1, "published_buid", (unsigned long long*)&sub)) {
            UnescapeJsonText_bf730((char*)&sub, (Buf*)&ts, 0, 0);
            std_optional_assign_e7bc0(a2 + 0x618, (char*)&ts);
        }
    }

    {
        TempStrGuard ts;
        sub.p = nullptr;
        sub.n = 0;
        if (!bnet_JsonNode_ReadStringView((void*)a1, "deleted_buid", (unsigned long long*)&sub)) {
            UnescapeJsonText_bf730((char*)&sub, (Buf*)&ts, 0, 0);
            std_optional_assign_e7bc0(a2 + 0x668, (char*)&ts);
        }
    }

    if (!ReadJsonTime((void**)&c18, "ctime", (unsigned long long*)(a2 + 0x6B8), 0, 0))
        return;
    if (!ReadJsonTime((void**)&c18, "utime", (unsigned long long*)(a2 + 0x6C0), 0, 0))
        return;

    unsigned long long tval = 0;
    if (ReadJsonTime((void**)&c18, "ptime", &tval, 1, 1)) {
        bool was_zero = ((Struct_1413fde80_a2*)a2)->unk6D0 == 0;
        ((Struct_1413fde80_a2*)a2)->unk6C8 = tval;
        if (was_zero)
            ((Struct_1413fde80_a2*)a2)->unk6D0 = 1;
    }

    tval = 0;
    if (ReadJsonTime((void**)&c18, "dtime", &tval, 1, 1)) {
        bool was_zero = ((Struct_1413fde80_a2*)a2)->unk6E0 == 0;
        ((Struct_1413fde80_a2*)a2)->unk6D8 = tval;
        if (was_zero)
            ((Struct_1413fde80_a2*)a2)->unk6E0 = 1;
    }

    bnet_Json_ReadArray_e82a0(
        &c19,
        "categories",
        (void (*)(void*, unsigned long long, uint64_t*, char*))ConvertCategory_fdc60,
        (TargetVec*)(a2 + 0x6E8),
        true,
        false);

    if (!ReadJsonList_e9450(
            (char**)&c19,
            "hardware_platforms",
            (void (*)(unsigned long long, long long, void*, void*))ConvertHardwarePlatforms,
            (long long*)(a2 + 0x888),
            0,
            0))
        return;

    if (!ReadJsonObject_ec770(
            (const char**)&c20,
            "preview_image",
            (void (*)(int*, long long, const char*, const char*))bnet_Mods_ConvertMediaItem,
            (long long)(a2 + 0x8F0),
            0,
            0))
        return;

    bnet_Json_ReadArray_eb270(
        (char**)&c19,
        "content_versions",
        (void (*)(void*, char*, char*, char*))bnet_Mods_ConvertContentVersion,
        (char**)(a2 + 0xE98),
        false,
        false);

    bnet_Json_ReadArray_eb270(
        (char**)&c19,
        "draft_content_versions",
        (void (*)(void*, char*, char*, char*))bnet_Mods_ConvertContentVersion,
        (char**)(a2 + 0xEB0),
        false,
        false);

    bnet_Json_ConvertEnum(
        (char*)&c21,
        "moderation_state",
        (char* (*)(const char**, char*))ModerationStateFromText,
        (long long*)(a2 + 0xEC8),
        0);
}
