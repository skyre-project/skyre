// name: bnet::Mods::ConvertContentBase  // src: GUESS (confidence: high) (ConvertContentBase - parses one content record of a BDK mod-content JSON response into the record a2 (content_id, default_locale/supported_locales, product))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413fe9a0: ConvertContentBase - parses one content record of a BDK mod-content JSON response into the
// record a2 (content_id, default_locale/supported_locales, product, title, description, overview, content_type,
// custom_data, author_*, buids, timestamps, flag members, hardware_platforms, categories, required_dlc/mods,
// preview_image, moderation_state, status, error_info, catalog_info, stats, legacy_content_id).
// a1 = json object, a3 = error-code out (u64, zeroed here), a4 = message buffer. The parse context
// {name, json, err, msg} is built eight times on the stack like retail. Any failed member stops the parse; the
// default_locale string temporary is destroyed on every path after "content_id" parsed.
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413fe9a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fe9a0_a2 {
    unsigned char _pad_0[0x58];
    int unk58;  // 58
    unsigned char _pad_5C[0x4];
    unsigned char unk60[0x68];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unkC8[0x110];         // C8  src: SHAPE (embedded object: address only)
    unsigned char unk1D8[0x60];         // 1D8  src: SHAPE (embedded object: address only)
    unsigned char unk238[0x120];        // 238  src: SHAPE (embedded object: address only)
    unsigned char unk358[0x120];        // 358  src: SHAPE (embedded object: address only)
    unsigned char unk478[0x60];         // 478  src: SHAPE (embedded object: address only)
    unsigned char unk4D8[0x120];        // 4D8  src: SHAPE (embedded object: address only)
    unsigned char unk5F8[0x60];         // 5F8  src: SHAPE (embedded object: address only)
    unsigned char unk658[0x8];          // 658  src: SHAPE (embedded object: address only)
    unsigned char unk660[0x48];         // 660  src: SHAPE (embedded object: address only)
    unsigned char unk6A8[0x48];         // 6A8  src: SHAPE (embedded object: address only)
    unsigned char unk6F0[0x50];         // 6F0  src: SHAPE (embedded object: address only)
    unsigned char unk740[0x50];         // 740  src: SHAPE (embedded object: address only)
    unsigned char unk790[0x8];          // 790  src: SHAPE (embedded object: address only)
    unsigned char unk798[0x8];          // 798  src: SHAPE (embedded object: address only)
    unsigned long long unk7A0;          // 7A0
    char unk7A8;                        // 7A8
    unsigned char _pad_7A9[0x7];
    unsigned long long unk7B0;          // 7B0
    char unk7B8;                        // 7B8
    unsigned char _pad_7B9[0x7];
    unsigned char unk7C0[0x1];          // 7C0  src: SHAPE (embedded object: address only)
    unsigned char unk7C1[0x1];          // 7C1  src: SHAPE (embedded object: address only)
    unsigned char unk7C2[0x1];          // 7C2  src: SHAPE (embedded object: address only)
    unsigned char unk7C3[0x1];          // 7C3  src: SHAPE (embedded object: address only)
    unsigned char unk7C4[0x1];          // 7C4  src: SHAPE (embedded object: address only)
    unsigned char unk7C5[0x1];          // 7C5  src: SHAPE (embedded object: address only)
    unsigned char unk7C6[0x1];          // 7C6  src: SHAPE (embedded object: address only)
    unsigned char unk7C7[0x1];          // 7C7  src: SHAPE (embedded object: address only)
    unsigned char unk7C8[0x1];          // 7C8  src: SHAPE (embedded object: address only)
    unsigned char unk7C9[0x1];          // 7C9  src: SHAPE (embedded object: address only)
    unsigned char unk7CA[0x1];          // 7CA  src: SHAPE (embedded object: address only)
    unsigned char unk7CB[0x1];          // 7CB  src: SHAPE (embedded object: address only)
    unsigned char unk7CC[0x1];          // 7CC  src: SHAPE (embedded object: address only)
    unsigned char unk7CD[0x1];          // 7CD  src: SHAPE (embedded object: address only)
    unsigned char unk7CE[0x1];          // 7CE  src: SHAPE (embedded object: address only)
    unsigned char unk7CF[0x1];          // 7CF  src: SHAPE (embedded object: address only)
    unsigned char unk7D0[0x8];          // 7D0  src: SHAPE (embedded object: address only)
    unsigned char unk7D8[0x140];        // 7D8  src: SHAPE (embedded object: address only)
    unsigned char unk918[0x2A0];        // 918  src: SHAPE (embedded object: address only)
    unsigned char unkBB8[0x1A0];        // BB8  src: SHAPE (embedded object: address only)
    unsigned char unkD58[0x68];         // D58  src: SHAPE (embedded object: address only)
    unsigned char unkDC0[0x5A8];        // DC0  src: SHAPE (embedded object: address only)
    unsigned char unk1368[0x8];         // 1368  src: SHAPE (embedded object: address only)
    unsigned char unk1370[0x8];         // 1370  src: SHAPE (embedded object: address only)
    unsigned char unk1378[0xA0];        // 1378  src: SHAPE (embedded object: address only)
    unsigned char unk1418[0x4020];      // 1418  src: SHAPE (embedded object: address only)
    unsigned char unk5438[0x310];       // 5438  src: SHAPE (embedded object: address only)
    unsigned char unk5748[0x8];         // 5748  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413fe9a0_a2) == 0x5750, "Struct_1413fe9a0_a2 layout");
}

typedef void* FnPtr;

extern "C" char bnet_Json_ReadString_Required(const char** context, const char* memberName, void* out, char optional, char nullable);  // 1413ee540
extern "C" int bnet_JsonNode_ReadStringView(void* a, const char* b, unsigned long long* out);  // 1413e71d0
extern "C" long long UnescapeJsonText_efa30(char** json, long long out);  // 1413efa30
extern "C" int bnet_ParseLanguage(const char* s);  // 141301ba0
extern "C" char ReadJsonList_e9750(const char** context, const char* name, FnPtr fn, void* out, char optional, char nullable);  // 1413e9750
extern "C" char bnet_Json_ReadString(const char** context, const char* path, void* dest, char a4, char a5);  // 1413ede40
extern "C" char ReadJsonString_eeae0(const char** context, const char* name, void* out, char optional, char nullable);  // 1413eeae0
extern "C" char ReadJsonString_edc60(const char** context, const char* name, void* out, char optional, char nullable);  // 1413edc60
extern "C" int bnet_JsonNode_ReadFixedString(void* a1, const char* str, void* dest);  // 1413e7030
extern "C" char* FixedString_assign_fbe90(char* self, const char* text);  // 1413fbe90
extern "C" char ReadJsonString_ee900(const char** context, const char* name, void* out, char optional, char nullable);  // 1413ee900
extern "C" char FindJsonMember_488d0(const char** context, const char* member, void* out, char optional);  // 1414488d0
extern "C" void UnescapeJsonText_bf730(void* json, void* out);  // 1413bf730
extern "C" long long* std_optional_assign_e7bc0(char* self, void* other);  // 1413e7bc0
extern "C" long long std_vector_dtor_6dbf0(void* self);  // 14126dbf0
extern "C" char ReadJsonTime(const char** context, const char* name, void* out, char optional, char nullable);  // 141447fc0
extern "C" char ReadJsonBool(const char** context, const char* name, void* out, char optional, char nullable);  // 141447b10
extern "C" char ReadJsonList_e9450(const char** context, const char* name, FnPtr fn, void* out, char optional, char nullable);  // 1413e9450
extern "C" char bnet_Json_ReadArray_e82a0(const char** context, const char* path, FnPtr fn, void* items, char optional, char allowNull);  // 1413e82a0
extern "C" char bnet_Json_ReadArray_e8590(const char** context, const char* path, FnPtr fn, void* extra, char optional, char allowNull);  // 1413e8590
extern "C" char bnet_Json_ReadArray_e7cb0(const char** context, const char* path, FnPtr fn, void* items, char optional, char allowNull);  // 1413e7cb0
extern "C" char ReadJsonObject_ec770(const char** context, const char* name, FnPtr fn, void* out, char optional, char nullable);  // 1413ec770
extern "C" char bnet_Json_ConvertEnum(const char** self, const char* path, FnPtr fn, void* out, char optional);  // 1413ed0b0
extern "C" char ReadJsonEnum_ed4a0(const char** context, const char* name, FnPtr fn, void* out, char optional);  // 1413ed4a0
extern "C" bool ReadJsonString_ef3c0(const char** context, const char* name, void* out, bool optional, bool nullable);  // 1413ef3c0
extern "C" char bnet_Json_ReadArray_e8880(const char** context, const char* path, FnPtr fn, void* buffer, char optional, char allowNull);  // 1413e8880
extern "C" int FindJsonMemberDefault(const void* a, const char* b, void* c);  // 1413e6bd0
extern "C" void bnet_Mods_ConvertStats(long long json, char* a2, long long* error, long long buf);  // 1414016b0
extern "C" char ReadJsonUInt64(const char** context, const char* name, void* out, char optional, char nullable);  // 141448b90
extern "C" long long std_vector_dtor_6e430(void* self);  // 14126e430
extern "C" void bnet_ConvertLanguage(void);  // 141400380
extern "C" void ConvertHardwarePlatforms(void);  // 141400330
extern "C" void ConvertCategory_fdc60(void);  // 1413fdc60
extern "C" void ConvertRequiredDlc(void);  // 141401520
extern "C" void ConvertRequiredMods(void);  // 141401570
extern "C" void bnet_Mods_ConvertMediaItem(void);  // 141400a60
extern "C" void ModerationStateFromText(void);  // 141400fb0
extern "C" void bnet_Mods_ParseContentStatus(void);  // 141401aa0
extern "C" void bnet_Mods_ConvertMarketplaceData(void);  // 141400770
extern "C" long long DAT_143356368;
extern "C" long long DAT_143356370;

namespace {
// bnet string: data, len, end, cap, local_buf[16]
struct BnetStr {
    char* data;
    unsigned long long len;
    char* end;
    unsigned long long cap;
    char local_buf[0x230];  // retail inline capacity is callee-owned (up to ~0x200); sized generously

    __forceinline void init() {
        data = nullptr;
        len = 0;
        end = nullptr;
        cap = 0;
        local_buf[0] = 0;
    }
    __forceinline const char* c_str() {
        return (end != data) ? data : local_buf;
    }
};

__forceinline void free_data(char* p) {
    if (p && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        ((void (*)(char*))g_bnet_ModDetails_dtor_ptr)(p);
}

__forceinline void mkctx(const char** c, const char* a1, const char* a3, const char* a4) {
    c[0] = "ConvertContentBase";
    c[1] = a1;
    c[2] = a3;
    c[3] = a4;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1413fe9a0(const char* object /* src: GUESS (low) */, Struct_1413fe9a0_a2* record /* src: GUESS (medium) */, char* error /* src: GUESS (medium) */, const char* request /* src: GUESS (medium) */) {
    const char* arrayContext[4];
    const char* nameContext[4];
    const char* statusContext[4];
    const char* versionContext[4];
    const char* dateContext[4];
    const char* authorContext[4];
    const char* stringContext[4];
    const char* listContext[4];
    mkctx(arrayContext, object, error, request);
    mkctx(nameContext, object, error, request);
    mkctx(statusContext, object, error, request);
    mkctx(versionContext, object, error, request);
    mkctx(dateContext, object, error, request);
    mkctx(authorContext, object, error, request);
    mkctx(stringContext, object, error, request);
    mkctx(listContext, object, error, request);
    *(unsigned long long*)error = 0;

    char result = bnet_Json_ReadString_Required(stringContext, "content_id", record, 0, 0);
    if (!result)
        return result;

    BnetStr locale;
    locale.init();
    unsigned long long json[2];
    json[0] = 0;
    json[1] = 0;
    if (!bnet_JsonNode_ReadStringView((void*)object, "default_locale", json)) {
        UnescapeJsonText_efa30((char**)json, (long long)&locale);
        record->unk58 = bnet_ParseLanguage(locale.c_str());
    }
    if (!ReadJsonList_e9750(arrayContext, "supported_locales", (FnPtr)bnet_ConvertLanguage, &record->unk60, 0, 0)) goto done;
    if (!bnet_Json_ReadString(stringContext, "product", &record->unkC8, 0, 0)) goto done;
    if (!ReadJsonString_eeae0(stringContext, "title", &record->unk1D8, 0, 0)) goto done;
    if (!ReadJsonString_edc60(stringContext, "description", &record->unk238, 0, 0)) goto done;
    if (!ReadJsonString_edc60(stringContext, "overview", &record->unk358, 0, 0)) goto done;
    if (!ReadJsonString_eeae0(stringContext, "content_type", &record->unk478, 0, 0)) goto done;
    {
        BnetStr cd;
        cd.init();
        if (!bnet_JsonNode_ReadFixedString((void*)object, "custom_data", &cd))
            FixedString_assign_fbe90((char*)&record->unk4D8, cd.c_str());
        free_data(cd.data);
    }
    if (!ReadJsonString_ee900(stringContext, "author_displayname", &record->unk5F8, 0, 0)) goto done;
    FindJsonMember_488d0(authorContext, "author_price", &record->unk658, 1);
    if (!bnet_Json_ReadString_Required(stringContext, "author_buid", &record->unk660, 0, 0)) goto done;
    if (!bnet_Json_ReadString_Required(stringContext, "updated_buid", &record->unk6A8, 0, 0)) goto done;
    {
        BnetStr b;
        b.init();
        json[0] = 0;
        json[1] = 0;
        if (!bnet_JsonNode_ReadStringView((void*)object, "published_buid", json)) {
            UnescapeJsonText_bf730(json, &b);
            std_optional_assign_e7bc0((char*)&record->unk6F0, &b);
        }
        std_vector_dtor_6dbf0(&b);
        b.init();
        json[0] = 0;
        json[1] = 0;
        if (!bnet_JsonNode_ReadStringView((void*)object, "deleted_buid", json)) {
            UnescapeJsonText_bf730(json, &b);
            std_optional_assign_e7bc0((char*)&record->unk740, &b);
        }
        std_vector_dtor_6dbf0(&b);
    }
    if (!ReadJsonTime(versionContext, "ctime", &record->unk790, 0, 0)) goto done;
    if (!ReadJsonTime(versionContext, "utime", &record->unk798, 0, 0)) goto done;
    {
        unsigned long long t = 0;
        if (ReadJsonTime(versionContext, "ptime", &t, 1, 1)) {
            bool was0 = (record->unk7A8 == 0);
            record->unk7A0 = t;
            if (was0)
                record->unk7A8 = 1;
        }
        t = 0;
        if (ReadJsonTime(versionContext, "dtime", &t, 1, 1)) {
            bool was0 = (record->unk7B8 == 0);
            record->unk7B0 = t;
            if (was0)
                record->unk7B8 = 1;
        }
    }
    if (!ReadJsonBool(nameContext, "achievement_friendly", &record->unk7C0, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "beta", &record->unk7C1, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "deleted", &record->unk7C2, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "maintenance", &record->unk7C3, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "moderated", &record->unk7C4, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "published", &record->unk7C5, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "restricted", &record->unk7C6, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "is_author", &record->unk7CA, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "editable", &record->unk7CB, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "marketplace", &record->unk7CC, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "review_revision", &record->unk7CF, 0, 0)) goto done;
    ReadJsonBool(nameContext, "user_reported", &record->unk7D0, 1, 0);
    ReadJsonBool(nameContext, "author_verified", &record->unk7CD, 1, 0);
    if (*(unsigned long long*)error) goto done;
    ReadJsonBool(nameContext, "author_official", &record->unk7CE, 1, 0);
    if (*(unsigned long long*)error) goto done;
    if (!ReadJsonBool(nameContext, "liked", &record->unk7C7, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "subscribed", &record->unk7C8, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "bookmarked", &record->unk7C9, 0, 0)) goto done;
    if (!ReadJsonList_e9450(arrayContext, "hardware_platforms", (FnPtr)ConvertHardwarePlatforms, &record->unkD58, 0, 0)) goto done;
    if (!bnet_Json_ReadArray_e82a0(arrayContext, "categories", (FnPtr)ConvertCategory_fdc60, &record->unkBB8, 0, 0)) goto done;
    if (!bnet_Json_ReadArray_e8590(arrayContext, "required_dlc", (FnPtr)ConvertRequiredDlc, &record->unk918, 0, 0)) goto done;
    if (!bnet_Json_ReadArray_e7cb0(arrayContext, "required_mods", (FnPtr)ConvertRequiredMods, &record->unk7D8, 0, 0)) goto done;
    if (!ReadJsonObject_ec770(dateContext, "preview_image", (FnPtr)bnet_Mods_ConvertMediaItem, &record->unkDC0, 0, 0)) goto done;
    if (!bnet_Json_ConvertEnum(statusContext, "moderation_state", (FnPtr)ModerationStateFromText, &record->unk1368, 0)) goto done;
    ReadJsonEnum_ed4a0(statusContext, "status", (FnPtr)bnet_Mods_ParseContentStatus, &record->unk1370, 1);
    ReadJsonString_ef3c0(stringContext, "error_info", &record->unk1378, 1, 1);
    if (!bnet_Json_ReadArray_e8880(arrayContext, "catalog_info", (FnPtr)bnet_Mods_ConvertMarketplaceData, &record->unk1418, 0, 0)) goto done;
    if (!FindJsonMemberDefault(object, "stats", json))
        bnet_Mods_ConvertStats(json[0], (char*)&record->unk5438, (long long*)error, (long long)request);
    ReadJsonUInt64(listContext, "legacy_content_id", &record->unk5748, 1, 0);
done:
    return std_vector_dtor_6e430(&locale);
}
