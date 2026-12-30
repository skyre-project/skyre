// name: DeserializeConvertBundlePreview  // src: GUESS (confidence: medium) (Parses JSON keys like catalog_item_id, sku, bundle_items into offsets of a2, with the "ConvertBundle)
// sub_141453fd0: ConvertBundlePreview JSON field deserializer
#include <stdint.h>

namespace {
struct Buf;
struct Src;
struct Ctx {
    const char* name;
    const char* a1;
    const char* a3;
    const char* a4;
};
}

extern "C" void UnescapeJsonText_bf730(const void* a1, void* a2, int aw3, int aw4);  // 1413bf730
extern "C" int bnet_JsonNode_ReadStringView(const void* a, const void* b, void* out);  // 1413e71d0
extern "C" bool ReadJsonString_ee900(const void* context, const char* name, void* out, bool optional, bool nullable);  // 1413ee900
extern "C" void UnescapeJsonText_f07a0(const void* a1, void* textOut, long long a3, long long a4);  // 1413f07a0
extern "C" bool ReadJsonString_066f0(const void* context, const char* name, void* out, bool optional, bool nullable);  // 1414066f0
extern "C" bool ReadJsonString_389a0(const void* context, const char* name, void* out, bool optional, bool nullable);  // 1414389a0
extern "C" void UnescapeJsonText_39170(const void* a1, void* a2, int aw3, int aw4);  // 141439170
extern "C" bool ReadJsonBool(const void* context, const char* name, void* out, bool optional, bool nullable);  // 141447b10
extern "C" bool ReadJsonTime(const void* context, const char* name, void* out, bool optional, bool nullable);  // 141447fc0
extern "C" bool ReadJsonUInt64(const void* context, const char* name, void* out, bool optional, bool nullable);  // 141448b90
extern "C" long long bnet_Catalog_ConvertPriceArrayBase(const char* json, void* priceList, const char* error, const char* request);  // 14144bc30
extern "C" bool bnet_Json_ReadArray_4d0e0(char** context, char* path, void (*a3)(uint64_t, uint64_t, char*, char*), int64_t* items, bool optional, bool nullable);  // 14144d0e0
extern "C" bool ReadJsonObject_4e550(char** context, char* name, void (*convert)(long long, long long, char*, char*), long long out);  // 14144e550
extern "C" bool ReadJsonString_4ec20(const void* context, const char* name, void* out, bool optional, bool nullable);  // 14144ec20
extern "C" char ConvertBundlePreviewBundleItem(const char* json, char* out, void* error, const char* request);  // 141454310
extern "C" char ConvertBundlePreviewPrice(const char* json, unsigned long long* price, char* error, const char* request);  // 1414546b0

extern "C" char sub_141453fd0(const char* jsonObject /* src: GUESS (low) */, __int64 item /* src: GUESS (low) */, const char* errorOut /* src: GUESS (low) */, const char* extra /* src: GUESS (low) */) {
    Ctx c_79;
    Ctx c_59;
    Ctx c_39;
    Ctx c_19;
    Ctx c_07;
    Ctx c_27;

    const char* fn = "ConvertBundlePreview";
    *(uint64_t*)errorOut = 0;

    c_27.name = fn;
    c_27.a1 = jsonObject;
    c_27.a3 = errorOut;
    c_27.a4 = extra;

    c_19.name = fn;
    c_19.a1 = jsonObject;
    c_19.a3 = errorOut;
    c_19.a4 = extra;

    c_39.name = fn;
    c_39.a1 = jsonObject;
    c_39.a3 = errorOut;
    c_39.a4 = extra;

    c_79.name = fn;
    c_79.a1 = jsonObject;
    c_79.a3 = errorOut;
    c_79.a4 = extra;

    c_07.name = fn;
    c_07.a1 = jsonObject;
    c_07.a3 = errorOut;
    c_07.a4 = extra;

    char res = bnet_Catalog_ConvertPriceArrayBase(jsonObject, (void*)item, errorOut, extra);
    if (*(uint64_t*)errorOut != 0)
        return res;

    c_59.name = fn;
    c_59.a1 = jsonObject;
    c_59.a3 = errorOut;
    c_59.a4 = extra;
    if (!ReadJsonUInt64(&c_59, "catalog_item_id", (unsigned long long*)(item + 0x720), 0, 0))
        return 0;

    if (!ReadJsonString_066f0(&c_79.name, "catalog_item_external_id", (void*)(item + 0x728), false, false))
        return 0;

    c_59.name = fn;
    c_59.a1 = jsonObject;
    c_59.a3 = errorOut;
    c_59.a4 = extra;
    if (!ReadJsonUInt64(&c_59, "catalog_id", (unsigned long long*)(item + 0x798), 0, 0))
        return 0;

    if (!ReadJsonString_066f0(&c_79.name, "catalog_external_id", (void*)(item + 0x7a0), false, false))
        return 0;

    if (!ReadJsonString_ee900(&c_79.name, "catalog_item_type", (void*)(item + 0x810), false, false))
        return 0;

    if (!ReadJsonString_389a0(&c_79, "name", (void*)(item + 0x870), 0, 0))
        return 0;

    if (!ReadJsonString_4ec20(&c_79.name, "description", (void*)(item + 0x8c8), false, false))
        return 0;

    if (!ReadJsonBool(&c_19, "owned", (char*)(item + 0xba8), 0, 0))
        return 0;

    c_79.name = nullptr;
    c_79.a1 = nullptr;
    if (!bnet_JsonNode_ReadStringView(jsonObject, "image", &c_79))
        UnescapeJsonText_39170(&c_79.name, (void*)(item + 0xa18), 0, 0);

    c_79.name = nullptr;
    c_79.a1 = nullptr;
    if (!bnet_JsonNode_ReadStringView(jsonObject, "sku", &c_79))
        UnescapeJsonText_bf730(&c_79, (Buf*)(item + 0xb00), 0, 0);

    c_79.name = nullptr;
    c_79.a1 = nullptr;
    if (!bnet_JsonNode_ReadStringView(jsonObject, "in_game_id", &c_79))
        UnescapeJsonText_f07a0(&c_79, (long long*)(item + 0xb48), 0, 0);

    res = ReadJsonTime(&c_07, "lto_viewer_time", (unsigned long long*)(item + 0x5610), 1, 0);
    if (*(uint64_t*)errorOut != 0)
        return res;

    if (!ReadJsonObject_4e550((char**)&c_39, "calculated_price", (void (*)(long long, long long, char*, char*))ConvertBundlePreviewPrice, item + 0xbb0))
        return 0;

    if (!ReadJsonObject_4e550((char**)&c_39, "base_price", (void (*)(long long, long long, char*, char*))ConvertBundlePreviewPrice, item + 0xcd0))
        return 0;

    return bnet_Json_ReadArray_4d0e0((char**)&c_27, "bundle_items", (void (*)(uint64_t, uint64_t, char*, char*))ConvertBundlePreviewBundleItem, (int64_t*)(item + 0xdf0), false, false);
}
