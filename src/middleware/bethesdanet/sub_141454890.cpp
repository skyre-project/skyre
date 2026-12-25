// name: bnet::ConvertCategory  // src: GUESS (confidence: high) (the messages it logs all start with "ConvertCategory")
// sub_141454890: fills a store category from its JSON object: the name, alias, description and image texts, the optional
// parent and root ids, the root flag, the id and the depth; a negative number sets the error status and logs the request.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// JsonReadContext: what the member readers get; src: SHAPE (four pointers built on the stack)
struct JsonReadContext {
    const char* functionName;           // 00  // src: GUESS (confidence: high) ("ConvertCategory", used in the messages)
    const void* json;                   // 08  // src: GUESS (confidence: high) (the object the members are looked up in)
    void* status;                       // 10  // src: GUESS (confidence: medium)
    void* request;                      // 18  // src: GUESS (confidence: medium)
};
static_assert(sizeof(JsonReadContext) == 0x20, "JsonReadContext layout");

// JsonText: the raw text range of a member; src: SHAPE (two pointers zeroed before each lookup)
struct JsonText {
    const char* begin;                  // 00  // src: GUESS (confidence: medium)
    const char* end;                    // 08  // src: GUESS (confidence: medium)
};
static_assert(sizeof(JsonText) == 0x10, "JsonText layout");

// Struct_141454890_status: the result code of the conversion; src: SHAPE (one 8-byte write)
struct Struct_141454890_status {
    unsigned long long code;  // 00  // src: GUESS (confidence: medium) (0 = ok, 0x1000000010002 = bad JSON)
};
static_assert(sizeof(Struct_141454890_status) == 0x8, "Struct_141454890_status layout");

// Struct_141454890_request: the request the error message goes to; src: SHAPE
struct Struct_141454890_request {
    unsigned char _pad_0[0x10];
    char unk10[1];  // 10  // src: GUESS (confidence: medium) (the request name printed with %s)
};
static_assert(offsetof(Struct_141454890_request, unk10) == 0x10, "Struct_141454890_request layout");

// Struct_141454890_category: the category being filled; src: SHAPE (unk<offset>)
struct Struct_141454890_category {
    unsigned char description[0xA0];    // 000  // src: GUESS (confidence: high) ("description")
    unsigned char imageUrl[0x120];      // 0A0  // src: GUESS (confidence: high) ("image_url")
    unsigned char imageLabel[0x40];     // 1C0  // src: GUESS (confidence: high) ("image_label")
    unsigned char name[0x60];           // 200  // src: GUESS (confidence: high) ("name")
    unsigned char alias[0x60];          // 260  // src: GUESS (confidence: high) ("alias")
    long long parentId;                 // 2C0  // src: GUESS (confidence: high) ("parent_id")
    bool hasParentId;                   // 2C8  // src: GUESS (confidence: high) (optional flag set with it)
    unsigned char _pad_2c9[0x7];
    long long rootId;                   // 2D0  // src: GUESS (confidence: high) ("root_id")
    bool hasRootId;                     // 2D8  // src: GUESS (confidence: high)
    unsigned char _pad_2d9[0x7];
    long long id;                       // 2E0  // src: GUESS (confidence: high) ("id")
    bool isRoot;                        // 2E8  // src: GUESS (confidence: high) ("is_root")
    unsigned char _pad_2e9[0x3];
    unsigned int depth;  // 2EC  // src: GUESS (confidence: high) ("depth")
};
static_assert(sizeof(Struct_141454890_category) == 0x2F0, "Struct_141454890_category layout");
static_assert(offsetof(Struct_141454890_category, name) == 0x200, "name");
static_assert(offsetof(Struct_141454890_category, alias) == 0x260, "alias");
static_assert(offsetof(Struct_141454890_category, rootId) == 0x2D0, "rootId");
static_assert(offsetof(Struct_141454890_category, depth) == 0x2EC, "depth");
}

extern "C" bool ReadJsonString_ee900(const JsonReadContext* context, const char* member, void* out, bool optional, bool nullAllowed);  // 1413ee900
extern "C" int bnet_JsonNode_ReadStringView(const void* json, const char* name, JsonText* text);  // 1413e71d0
extern "C" void UnescapeJsonText_f07a0(const JsonText* text, void* out);  // 1413f07a0
extern "C" void bnet_UnescapeJsonText_70d90(const JsonText* text, void* out);  // 141370d90
extern "C" void UnescapeJsonText_2d110(const JsonText* text, void* out);  // 14142d110
extern "C" void UnescapeJsonText_eff90(const JsonText* text, void* out);  // 1413eff90
extern "C" bool bnet_Json_ReadNumberMember(const JsonReadContext* context, const char* name, long long* out, bool optional, bool nullAllowed);  // 141448370
extern "C" char* FixedText512_Format(void* request, const char* format, ...);  // 1413a06d0
extern "C" bool bnet_Logger_IsMuted(unsigned int channel, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(unsigned int channel);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int channel);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0

extern "C" unsigned int DAT_1420d5040;  // the bethesda.net log channel

namespace {
// Reads an optional text member and unescapes it into the target when present.
static __forceinline void ReadText(const void* json, const char* name, void (*convert)(const JsonText*, void*), void* out) {
    JsonText text;
    text.begin = nullptr;
    text.end = nullptr;
    if (bnet_JsonNode_ReadStringView(json, name, &text) == 0)
        convert(&text, out);
}

static __forceinline void ReportBadValue(Struct_141454890_status* status, Struct_141454890_request* request,
                                         const char* format, long long value) {
    status->code = 0x1000000010002ull;
    FixedText512_Format(request, format, value);
    if (bnet_Logger_IsMuted(g_bnet_ResultFromCoreError_int, 1))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_ResultFromCoreError_int) <= 1)
        bnet_Log_BDK_Internal(1, "JSON response error in %s", request->unk10);
    if (bnet_Logger_GoesToReport(1, g_bnet_ResultFromCoreError_int))
        bnet_ReportLog_bdk_internal(1, "JSON response error in %s", request->unk10);
}
}

extern "C" void sub_141454890(const void* json /* src: GUESS (high) */, Struct_141454890_category* category /* src: GUESS (high) */,
                              Struct_141454890_status* status /* src: GUESS (high) */, Struct_141454890_request* request /* src: GUESS (high) */) {
    JsonReadContext context = {"ConvertCategory", json, status, request};
    status->code = 0;
    JsonReadContext nameContext = {"ConvertCategory", json, status, request};
    if (!ReadJsonString_ee900(&nameContext, "name", category->name, false, false))
        return;

    ReadText(json, "alias", UnescapeJsonText_f07a0, category->alias);
    ReadText(json, "description", bnet_UnescapeJsonText_70d90, category->description);
    ReadText(json, "image_url", UnescapeJsonText_2d110, category->imageUrl);
    ReadText(json, "image_label", UnescapeJsonText_eff90, category->imageLabel);

    long long value;
    if (bnet_Json_ReadNumberMember(&context, "parent_id", &value, true, true)) {
        if (value < 0) {
            ReportBadValue(status, request, "ConvertCategory: \"parent_id\" had invalid value %lld", value);
            return;
        }
        category->parentId = value;
        if (!category->hasParentId)
            category->hasParentId = true;
    }
    if (bnet_Json_ReadNumberMember(&context, "root_id", &value, true, true)) {
        if (value < 0) {
            ReportBadValue(status, request, "ConvertCategory: \"root_id\" had invalid value %lld", value);
            return;
        }
        category->rootId = value;
        if (!category->hasRootId)
            category->hasRootId = true;
    }
    if (bnet_Json_ReadNumberMember(&context, "is_root", &value, true, true)) {
        if (value < 0) {
            ReportBadValue(status, request, "ConvertCategory: \"is_root\" had invalid value %lld", value);
            return;
        }
        category->isRoot = value == 1;
    }
    if (!bnet_Json_ReadNumberMember(&context, "id", &value, false, false))
        return;
    if (value < 0) {
        ReportBadValue(status, request, "ConvertCategory: \"id\" had invalid value %lld", value);
        return;
    }
    category->id = value;
    if (!bnet_Json_ReadNumberMember(&context, "depth", &value, false, false))
        return;
    if (value < 0) {
        ReportBadValue(status, request, "ConvertCategory: \"depth\" had invalid value %lld", value);
        return;
    }
    category->depth = value;
}
