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
    int defaultLocale;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    unsigned char supportedLocales[0x68];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char product[0x110];         // C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char title[0x60];         // 1D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char description[0x120];        // 238  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char overview[0x120];        // 358  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentType[0x60];         // 478  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char customData[0x120];        // 4D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char authorDisplayName[0x60];         // 5F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char authorPrice[0x8];          // 658  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char authorBuid[0x48];         // 660  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char updatedBuid[0x48];         // 6A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char publishedBuid[0x50];         // 6F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char deletedBuid[0x50];         // 740  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char createTime[0x8];          // 790  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char updateTime[0x8];          // 798  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long publishTime;          // 7A0  src: GUESS (medium)
    char hasPublishTime;                        // 7A8  src: GUESS (medium)
    unsigned char _pad_7A9[0x7];
    unsigned long long deleteTime;          // 7B0  src: GUESS (medium)
    char hasDeleteTime;                        // 7B8  src: GUESS (medium)
    unsigned char _pad_7B9[0x7];
    unsigned char isAchievementFriendly[0x1];          // 7C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isBeta[0x1];          // 7C1  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isDeleted[0x1];          // 7C2  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isMaintenance[0x1];          // 7C3  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isModerated[0x1];          // 7C4  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isPublished[0x1];          // 7C5  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isRestricted[0x1];          // 7C6  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isLiked[0x1];          // 7C7  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isSubscribed[0x1];          // 7C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isBookmarked[0x1];          // 7C9  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isAuthor[0x1];          // 7CA  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isEditable[0x1];          // 7CB  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isMarketplace[0x1];          // 7CC  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isAuthorVerified[0x1];          // 7CD  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isAuthorOfficial[0x1];          // 7CE  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isReviewRevision[0x1];          // 7CF  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isUserReported[0x8];          // 7D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char requiredMods[0x140];        // 7D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char requiredDlc[0x2A0];        // 918  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char categories[0x1A0];        // BB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hardwarePlatforms[0x68];         // D58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char previewImage[0x5A8];        // DC0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char moderationState[0x8];         // 1368  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char status[0x8];         // 1370  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char errorInfo[0xA0];        // 1378  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char catalogInfo[0x4020];      // 1418  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char stats[0x310];       // 5438  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char legacyContentId[0x8];         // 5748  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
        record->defaultLocale = bnet_ParseLanguage(locale.c_str());
    }
    if (!ReadJsonList_e9750(arrayContext, "supported_locales", (FnPtr)bnet_ConvertLanguage, &record->supportedLocales, 0, 0)) goto done;
    if (!bnet_Json_ReadString(stringContext, "product", &record->product, 0, 0)) goto done;
    if (!ReadJsonString_eeae0(stringContext, "title", &record->title, 0, 0)) goto done;
    if (!ReadJsonString_edc60(stringContext, "description", &record->description, 0, 0)) goto done;
    if (!ReadJsonString_edc60(stringContext, "overview", &record->overview, 0, 0)) goto done;
    if (!ReadJsonString_eeae0(stringContext, "content_type", &record->contentType, 0, 0)) goto done;
    {
        BnetStr cd;
        cd.init();
        if (!bnet_JsonNode_ReadFixedString((void*)object, "custom_data", &cd))
            FixedString_assign_fbe90((char*)&record->customData, cd.c_str());
        free_data(cd.data);
    }
    if (!ReadJsonString_ee900(stringContext, "author_displayname", &record->authorDisplayName, 0, 0)) goto done;
    FindJsonMember_488d0(authorContext, "author_price", &record->authorPrice, 1);
    if (!bnet_Json_ReadString_Required(stringContext, "author_buid", &record->authorBuid, 0, 0)) goto done;
    if (!bnet_Json_ReadString_Required(stringContext, "updated_buid", &record->updatedBuid, 0, 0)) goto done;
    {
        BnetStr b;
        b.init();
        json[0] = 0;
        json[1] = 0;
        if (!bnet_JsonNode_ReadStringView((void*)object, "published_buid", json)) {
            UnescapeJsonText_bf730(json, &b);
            std_optional_assign_e7bc0((char*)&record->publishedBuid, &b);
        }
        std_vector_dtor_6dbf0(&b);
        b.init();
        json[0] = 0;
        json[1] = 0;
        if (!bnet_JsonNode_ReadStringView((void*)object, "deleted_buid", json)) {
            UnescapeJsonText_bf730(json, &b);
            std_optional_assign_e7bc0((char*)&record->deletedBuid, &b);
        }
        std_vector_dtor_6dbf0(&b);
    }
    if (!ReadJsonTime(versionContext, "ctime", &record->createTime, 0, 0)) goto done;
    if (!ReadJsonTime(versionContext, "utime", &record->updateTime, 0, 0)) goto done;
    {
        unsigned long long t = 0;
        if (ReadJsonTime(versionContext, "ptime", &t, 1, 1)) {
            bool was0 = (record->hasPublishTime == 0);
            record->publishTime = t;
            if (was0)
                record->hasPublishTime = 1;
        }
        t = 0;
        if (ReadJsonTime(versionContext, "dtime", &t, 1, 1)) {
            bool was0 = (record->hasDeleteTime == 0);
            record->deleteTime = t;
            if (was0)
                record->hasDeleteTime = 1;
        }
    }
    if (!ReadJsonBool(nameContext, "achievement_friendly", &record->isAchievementFriendly, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "beta", &record->isBeta, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "deleted", &record->isDeleted, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "maintenance", &record->isMaintenance, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "moderated", &record->isModerated, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "published", &record->isPublished, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "restricted", &record->isRestricted, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "is_author", &record->isAuthor, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "editable", &record->isEditable, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "marketplace", &record->isMarketplace, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "review_revision", &record->isReviewRevision, 0, 0)) goto done;
    ReadJsonBool(nameContext, "user_reported", &record->isUserReported, 1, 0);
    ReadJsonBool(nameContext, "author_verified", &record->isAuthorVerified, 1, 0);
    if (*(unsigned long long*)error) goto done;
    ReadJsonBool(nameContext, "author_official", &record->isAuthorOfficial, 1, 0);
    if (*(unsigned long long*)error) goto done;
    if (!ReadJsonBool(nameContext, "liked", &record->isLiked, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "subscribed", &record->isSubscribed, 0, 0)) goto done;
    if (!ReadJsonBool(nameContext, "bookmarked", &record->isBookmarked, 0, 0)) goto done;
    if (!ReadJsonList_e9450(arrayContext, "hardware_platforms", (FnPtr)ConvertHardwarePlatforms, &record->hardwarePlatforms, 0, 0)) goto done;
    if (!bnet_Json_ReadArray_e82a0(arrayContext, "categories", (FnPtr)ConvertCategory_fdc60, &record->categories, 0, 0)) goto done;
    if (!bnet_Json_ReadArray_e8590(arrayContext, "required_dlc", (FnPtr)ConvertRequiredDlc, &record->requiredDlc, 0, 0)) goto done;
    if (!bnet_Json_ReadArray_e7cb0(arrayContext, "required_mods", (FnPtr)ConvertRequiredMods, &record->requiredMods, 0, 0)) goto done;
    if (!ReadJsonObject_ec770(dateContext, "preview_image", (FnPtr)bnet_Mods_ConvertMediaItem, &record->previewImage, 0, 0)) goto done;
    if (!bnet_Json_ConvertEnum(statusContext, "moderation_state", (FnPtr)ModerationStateFromText, &record->moderationState, 0)) goto done;
    ReadJsonEnum_ed4a0(statusContext, "status", (FnPtr)bnet_Mods_ParseContentStatus, &record->status, 1);
    ReadJsonString_ef3c0(stringContext, "error_info", &record->errorInfo, 1, 1);
    if (!bnet_Json_ReadArray_e8880(arrayContext, "catalog_info", (FnPtr)bnet_Mods_ConvertMarketplaceData, &record->catalogInfo, 0, 0)) goto done;
    if (!FindJsonMemberDefault(object, "stats", json))
        bnet_Mods_ConvertStats(json[0], (char*)&record->stats, (long long*)error, (long long)request);
    ReadJsonUInt64(listContext, "legacy_content_id", &record->legacyContentId, 1, 0);
done:
    return std_vector_dtor_6e430(&locale);
}
