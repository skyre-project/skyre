// name: CatalogItem::ParseFromJson  // src: GUESS (confidence: medium) (Parses JSON keys like catalog_item_id, categories, fulfillments into a catalog item struct; error ta)
// sub_141454ec0: converts a JSON catalog item object into the native catalog item structure.
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141454ec0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141454ec0_a2 {
    unsigned char _pad_0[0x720];
    unsigned long long catalogItemId;          // 720  src: GUESS (medium)
    unsigned long long catalogId;          // 728  src: GUESS (medium)
};
static_assert(sizeof(Struct_141454ec0_a2) == 0x730, "Struct_141454ec0_a2 layout");
}

namespace {
struct Buf;
struct Src;
struct Elem910;
struct OutVector;

struct Ctx {
    const char* tag;
    const char* src;
    char* err;
    const char* ctx;
};
}

extern "C" void UnescapeJsonText_bf730(char* a1, Buf* a2, __int64 aw3, __int64 aw4);  // 1413bf730
extern "C" int FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" void UnescapeJsonText_f07a0(Src* a1, long long* textOut, long long a3, long long a4);  // 1413f07a0
extern "C" char ReadJsonString_066f0(const char** context, char* name, void* out, bool optional, bool nullable);  // 1414066f0
extern "C" void UnescapeJsonText_39170(const char** a1, void* a2, __int64 aw3, __int64 aw4);  // 141439170
extern "C" char ReadJsonBool(void** context, const char* name, char* out, char optional, char nullable);  // 141447b10
extern "C" char ReadJsonUInt64(void** context, char* name, unsigned long long* out, char optional, char nullable);  // 141448b90
extern "C" bool bnet_Json_ReadArray_493f0(char** context, char* path, void (*a3)(uint64_t, Elem910*, char*, char*), OutVector* allocator, bool a5, bool a6);  // 1414493f0
extern "C" void ConvertAssociatedMedia(const char* json, long long* media, char* error, const char* request);  // 14144b0f0
extern "C" void ConvertCategory_4b270(const char* json, long long* category, char* error, const char* request);  // 14144b270
extern "C" long long bnet_Catalog_ConvertPriceArrayBase(const char* json, void* priceList, const char* error, const char* request);  // 14144bc30
extern "C" void bnet_Catalog_ConvertVelocityLimitData(const char* a1, uintptr_t out, uint64_t* a3, char* buf);  // 14144bc80
extern "C" bool bnet_Json_ReadArray_4d6c0(char** context, const char* path, void (*a3)(uint64_t, uint64_t, char*, char*), uint64_t* allocator, bool optional, bool nullable);  // 14144d6c0
extern "C" bool bnet_Json_ReadArray_4d9a0(char** context, char* path, void (*a3)(unsigned long long, __int64, char*, char*), __int64* buffer, bool optional, bool nullable);  // 14144d9a0
extern "C" unsigned char ReadJsonEnum_4e850(char* context, const char* name, long long (*convert)(char*, char*), int* out, unsigned char optional);  // 14144e850
extern "C" char ReadJsonMember(const char** context, char* name, void* out, char optional, char nullable);  // 14144ee00
extern "C" char ReadJsonString_4efe0(const char** context, char* name, void* out, char optional, char nullable);  // 14144efe0
extern "C" void sub_1414552a0(const char* object, void* out, char* error, const char* a4, int a5);
extern "C" void* bnet_Catalog_ParseItemStatus(char* self, const char* status);  // 1414776f0
extern "C" void bnet_Catalog_ConvertItem(void* a1, char* a2, void* a3, void* a4);  // 1414786a0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141454ec0(const char* jsonObject /* src: GUESS (low) */, uintptr_t item /* src: GUESS (low) */, char* errorOut /* src: GUESS (low) */, const char* context /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    Ctx ctxMain;
    Ctx ctxCollections;
    Ctx ctxNumbers;
    Ctx ctxBools;
    Ctx ctxStrings;
    Ctx ctxEnums;
    unsigned long long tmp;

    *(uint64_t*)errorOut = 0;

    ctxStrings.tag = "ConvertItem";
    ctxStrings.src = jsonObject;
    ctxStrings.err = errorOut;
    ctxStrings.ctx = context;

    ctxNumbers.tag = "ConvertItem";
    ctxNumbers.src = jsonObject;
    ctxNumbers.err = errorOut;
    ctxNumbers.ctx = context;

    ctxBools.tag = "ConvertItem";
    ctxBools.src = jsonObject;
    ctxBools.err = errorOut;
    ctxBools.ctx = context;

    ctxMain.tag = "ConvertItem";
    ctxMain.src = jsonObject;
    ctxMain.err = errorOut;
    ctxMain.ctx = context;

    ctxCollections.tag = "ConvertItem";
    ctxCollections.src = jsonObject;
    ctxCollections.err = errorOut;
    ctxCollections.ctx = context;

    ctxEnums.tag = "ConvertItem";
    ctxEnums.src = jsonObject;
    ctxEnums.err = errorOut;
    ctxEnums.ctx = context;

    (void)ctxStrings;

    bnet_Catalog_ConvertPriceArrayBase(jsonObject, (void*)item, errorOut, context);
    if (*(uint64_t*)errorOut != 0)
        return;

    tmp = 0;
    if (!ReadJsonUInt64((void**)&ctxNumbers, "catalog_item_id", &tmp, 0, 0))
        return;
    ((Struct_141454ec0_a2*)item)->catalogItemId = tmp;

    tmp = 0;
    if (!ReadJsonUInt64((void**)&ctxNumbers, "catalog_id", &tmp, 0, 0))
        return;
    ((Struct_141454ec0_a2*)item)->catalogId = tmp;

    if (!ReadJsonEnum_4e850((char*)&ctxEnums, "status", (long long (*)(char*, char*))&bnet_Catalog_ParseItemStatus, (int*)(item + 0x8C0), 0))
        return;

    if (!ReadJsonString_066f0(&ctxMain.tag, "catalog_item_external_id", (void*)(item + 0x730), false, false))
        return;
    if (!ReadJsonString_4efe0(&ctxMain.tag, "name", (void*)(item + 0x8C8), 0, 0))
        return;
    if (!ReadJsonMember(&ctxMain.tag, "description", (void*)(item + 0x930), 0, 0))
        return;

    ctxMain.tag = nullptr;
    ctxMain.src = nullptr;
    if (!bnet_JsonNode_ReadStringView((void*)jsonObject, "in_game_id", (unsigned long long*)&ctxMain.tag))
        UnescapeJsonText_f07a0((Src*)&ctxMain.tag, (long long*)(item + 0x7A0), 0, 0);

    ctxMain.tag = nullptr;
    ctxMain.src = nullptr;
    if (!bnet_JsonNode_ReadStringView((void*)jsonObject, "sku", (unsigned long long*)&ctxMain.tag))
        UnescapeJsonText_bf730((char*)&ctxMain.tag, (Buf*)(item + 0xAE0), 0, 0);

    ctxMain.tag = nullptr;
    ctxMain.src = nullptr;
    if (!bnet_JsonNode_ReadStringView((void*)jsonObject, "image", (unsigned long long*)&ctxMain.tag))
        UnescapeJsonText_39170(&ctxMain.tag, (void*)(item + 0xBA8), 0, 0);

    ctxMain.tag = nullptr;
    ctxMain.src = nullptr;
    if (!bnet_JsonNode_ReadStringView((void*)jsonObject, "catalog_item_type", (unsigned long long*)&ctxMain.tag))
        UnescapeJsonText_f07a0((Src*)&ctxMain.tag, (long long*)(item + 0x860), 0, 0);

    ctxMain.tag = nullptr;
    ctxMain.src = nullptr;
    if (!bnet_JsonNode_ReadStringView((void*)jsonObject, "owned_if_entitlement", (unsigned long long*)&ctxMain.tag))
        UnescapeJsonText_f07a0((Src*)&ctxMain.tag, (long long*)(item + 0x800), 0, 0);

    ReadJsonBool((void**)&ctxBools, "bundle_only", (char*)(item + 0x1590), 1, 0);
    ReadJsonBool((void**)&ctxBools, "server_restricted", (char*)(item + 0x1591), 0, 0);

    bnet_Json_ReadArray_4d6c0(
        (char**)&ctxCollections,
        "categories",
        (void (*)(uint64_t, uint64_t, char*, char*))&ConvertCategory_4b270,
        (uint64_t*)(item + 0xB28),
        true,
        false);
    if (*(uint64_t*)errorOut != 0)
        return;

    bnet_Json_ReadArray_4d9a0(
        (char**)&ctxCollections,
        "fulfillments",
        (void (*)(unsigned long long, __int64, char*, char*))&bnet_Catalog_ConvertItem,
        (__int64*)(item + 0xC90),
        true,
        false);
    if (*(uint64_t*)errorOut != 0)
        return;

    bnet_Json_ReadArray_493f0(
        (char**)&ctxCollections,
        "associated_media",
        (void (*)(uint64_t, Elem910*, char*, char*))&ConvertAssociatedMedia,
        (OutVector*)(item + 0xF48),
        true,
        false);
    if (*(uint64_t*)errorOut != 0)
        return;

    if (!FindJsonMemberDefault((char*)jsonObject, "localized_data", (char*)&tmp))
        sub_1414552a0((const char*)tmp, (void*)(item + 0xF60), errorOut, context, flags);

    if (*(uint64_t*)errorOut == 0 && !FindJsonMemberDefault((char*)jsonObject, "velocity_limit", (char*)&tmp) && *(int*)tmp != 6) {
        bnet_Catalog_ConvertVelocityLimitData((const char*)tmp, item + 0x1568, (uint64_t*)errorOut, (char*)context);
    }
}
