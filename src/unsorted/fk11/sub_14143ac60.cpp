// name: ParseConvertItem  // src: GUESS (confidence: medium) (parses a "ConvertItem" JSON object field by field status, entitlementID, name, franchiseID, platform)
// sub_14143ac60: BNet ConvertItem JSON field parser
#include <stdint.h>
#include "bnet_entitlements.h"

using bnet::Entitlements::Item;

extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" bool bnet_Json_ReadString_Required(char** context, void* memberName, void* out, bool optional, bool nullable);  // 1413ee540
extern "C" void UnescapeJsonText_06b80(const char* const* a1, void* a2, __int64 aw3, __int64 aw4);  // 141406b80
extern "C" char ReadJsonString_0d8e0(void** context, char* name, void* out, char optional, char nullable);  // 14140d8e0
extern "C" bool bnet_Json_ReadArray_38050(const char** context, const char* path, void (*a3)(uint64_t, void*, const char*, const char*), long long* items, bool a5, bool a6);  // 141438050
extern "C" bool ReadJsonEnum_38460(const char** context, char* name, long long (*convert)(char*, char*), int* out, bool optional);  // 141438460
extern "C" char ReadJsonString_38650(const char** context, const char* name, char* out, char optional, char nullable);  // 141438650
extern "C" char ReadJsonString_389a0(char** context, char* name, void* out, char optional, char nullable);  // 1414389a0
extern "C" char ReadJsonString_38d60(char** context, char* name, void* out, char optional, char nullable);  // 141438d60
extern "C" char* ConvertItemState(char* reader, char* result, const char* firstName, const char* secondName);  // 14143a0c0
extern "C" bool bnet_Entitlements_ConvertPlatformId(__int64 a1, __int64 source, __int64* out, __int64 a4);  // 14143b160
extern "C" void* bnet_Construct_bnet_ParseFilter(void* self, const char* a2);  // 14143b1f0
extern "C" char ReadJsonBool(void** context, const char* name, char* out, char optional, char nullable);  // 141447b10
extern "C" char bnet_Json_ReadNumberMember(void** context, const char* str, long long* a3, char optional, char nullable);  // 141448370
extern "C" char ReadJsonDate(void** context, char* name, unsigned long long* out, bool optional);  // 141448540

namespace {
struct ParseCtx {
    const char* name;
    void* doc;
    void* err;
    void* ctx;
};

struct TimeWindowCtx {
    ParseCtx base;
    void* err;
    void* ctx;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_14143ac60(void* jsonObject /* src: GUESS (low) */, Item* item /* src: GUESS (low) */, uint64_t* errorOut /* src: GUESS (low) */, void* extra /* src: GUESS (low) */) {
    ParseCtx ctxStrings = {"ConvertItem", jsonObject, errorOut, extra};
    ParseCtx ctxBools = {"ConvertItem", jsonObject, errorOut, extra};
    ParseCtx ctxDates = {"ConvertItem", jsonObject, errorOut, extra};
    ParseCtx ctxNumbers = {"ConvertItem", jsonObject, errorOut, extra};
    ParseCtx ctxArrays = {"ConvertItem", jsonObject, errorOut, extra};
    ParseCtx ctxNumericMembers = {"ConvertItem", jsonObject, errorOut, extra};

    if (!ReadJsonEnum_38460(
            (const char**)&ctxNumericMembers,
            "status",
            reinterpret_cast<long long (*)(char*, char*)>(&bnet_Construct_bnet_ParseFilter),
            reinterpret_cast<int*>((char*)&item->status),
            false))
        return false;

    ctxNumericMembers.name = "ConvertItem";
    ctxNumericMembers.doc = jsonObject;
    ctxNumericMembers.err = errorOut;
    ctxNumericMembers.ctx = extra;
    if (!bnet_Json_ReadNumberMember((void**)&ctxNumericMembers, "entitlementID", reinterpret_cast<long long*>(item), 0, 0))
        return false;

    ctxNumericMembers.name = "ConvertItem";
    ctxNumericMembers.doc = jsonObject;
    ctxNumericMembers.err = errorOut;
    ctxNumericMembers.ctx = extra;
    if (!bnet_Json_ReadNumberMember((void**)&ctxNumericMembers, "entitlementMappingID", reinterpret_cast<long long*>((char*)&item->entitlementMappingId), 0, 0))
        return false;

    TimeWindowCtx tw;
    tw.base = ctxBools;
    tw.err = errorOut;
    tw.ctx = extra;
    ConvertItemState(reinterpret_cast<char*>(&tw), reinterpret_cast<char*>(&ctxNumericMembers), "entitlementNotYetValid", "entitlementExpired");
    if (!reinterpret_cast<uint8_t*>(&ctxNumericMembers)[4])
        return false;
    *(uint32_t*)&item->entitlementValidity = *reinterpret_cast<uint32_t*>(&ctxNumericMembers);

    ConvertItemState(reinterpret_cast<char*>(&tw), reinterpret_cast<char*>(&ctxNumericMembers), "mappingNotYetValid", "mappingExpired");
    if (!reinterpret_cast<uint8_t*>(&ctxNumericMembers)[4])
        return false;
    *(uint32_t*)&item->mappingValidity = *reinterpret_cast<uint32_t*>(&ctxNumericMembers);

    if (!ReadJsonString_389a0(reinterpret_cast<char**>(&ctxStrings), "name", &item->name, 0, 0))
        return false;

    if (!ReadJsonString_38d60(reinterpret_cast<char**>(&ctxStrings), "description", &item->description, 0, 0))
        return false;

    ctxNumericMembers.name = nullptr;
    ctxNumericMembers.doc = nullptr;
    if (bnet_JsonNode_ReadStringView(jsonObject, "businessID", reinterpret_cast<unsigned long long*>(&ctxNumericMembers)) == 0)
        UnescapeJsonText_06b80(reinterpret_cast<const char* const*>(&ctxNumericMembers), &item->businessId, 0, 0);

    ctxNumericMembers.name = "ConvertItem";
    ctxNumericMembers.doc = jsonObject;
    ctxNumericMembers.err = errorOut;
    ctxNumericMembers.ctx = extra;
    if (!bnet_Json_ReadNumberMember((void**)&ctxNumericMembers, "franchiseID", reinterpret_cast<long long*>((char*)&item->franchiseId), 0, 0))
        return false;

    ctxNumericMembers.name = "ConvertItem";
    ctxNumericMembers.doc = jsonObject;
    ctxNumericMembers.err = errorOut;
    ctxNumericMembers.ctx = extra;
    if (!bnet_Json_ReadNumberMember((void**)&ctxNumericMembers, "productID", reinterpret_cast<long long*>((char*)&item->productId), 0, 0))
        return false;

    ctxNumericMembers.name = "ConvertItem";
    ctxNumericMembers.doc = jsonObject;
    ctxNumericMembers.err = errorOut;
    ctxNumericMembers.ctx = extra;
    if (!bnet_Json_ReadNumberMember((void**)&ctxNumericMembers, "categoryID", reinterpret_cast<long long*>((char*)&item->categoryId), 0, 0))
        return false;

    ctxNumericMembers.name = "ConvertItem";
    ctxNumericMembers.doc = jsonObject;
    ctxNumericMembers.err = errorOut;
    ctxNumericMembers.ctx = extra;
    if (!bnet_Json_ReadNumberMember((void**)&ctxNumericMembers, "publisherID", reinterpret_cast<long long*>((char*)&item->publisherId), 0, 0))
        return false;

    ReadJsonString_38650(reinterpret_cast<const char**>(&ctxStrings), "inGameID", (char*)&item->inGameId, 1, 1);

    if (!bnet_Json_ReadString_Required(reinterpret_cast<char**>(&ctxStrings), "buid", &item->buid, false, false))
        return false;

    if (!ReadJsonString_0d8e0(reinterpret_cast<void**>(&ctxStrings), "creationDate", &item->creationDateText, 0, 0))
        return false;

    if (!ReadJsonDate(reinterpret_cast<void**>(&ctxDates), "creationDate", reinterpret_cast<unsigned long long*>((char*)&item->creationTime), false))
        return false;

    if (!ReadJsonBool(reinterpret_cast<void**>(&ctxBools), "consumable", (char*)&item->isConsumable, 0, 0))
        return false;

    if (!ReadJsonBool(reinterpret_cast<void**>(&ctxBools), "stackable", (char*)&item->isStackable, 0, 0))
        return false;

    ReadJsonBool(reinterpret_cast<void**>(&ctxBools), "consumed", (char*)&item->isConsumed, 1, 0);
    bnet_Json_ReadNumberMember(reinterpret_cast<void**>(&ctxNumbers), "quantity", reinterpret_cast<long long*>((char*)&item->quantity), 1, 0);
    ReadJsonString_38650(reinterpret_cast<const char**>(&ctxStrings), "annotation", (char*)&item->annotation, 1, 1);

    bool res = bnet_Json_ReadArray_38050(
        reinterpret_cast<const char**>(&ctxArrays),
        "platformIDs",
        reinterpret_cast<void (*)(uint64_t, void*, const char*, const char*)>(&bnet_Entitlements_ConvertPlatformId),
        reinterpret_cast<long long*>((char*)&item->platformIds),
        true,
        false);
    *errorOut = 0;
    return res;
}
