// name: bnet::Entitlements::ConvertBaseMapping  // src: GUESS (confidence: high) (parses JSON base entitlement mapping fields ("ConvertBaseMapping"))
// sub_14143a220: parses JSON base entitlement mapping fields ("ConvertBaseMapping")
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14143a220_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143a220_a2 {
    unsigned char _pad_0[0x8];
    unsigned char publisher[0x68];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entitlement[0x4E8];         // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char buid[0x48];         // 558  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entitlementMappingId[0x8];          // 5A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char creationDateText[0x48];         // 5A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char creationDate[0x8];          // 5F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char modifyDateText[0x48];         // 5F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char modifyDate[0x8];          // 640  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char annotation[0x8];          // 648  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14143a220_a2) == 0x650, "Struct_14143a220_a2 layout");
}

extern "C" int DAT_1420d5040;

extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_Entitlements_ParseStatus(void* self, const char* name);  // 141326480
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" unsigned long long bnet_Json_ReadString_Required(unsigned long long* context, unsigned long long memberName, unsigned long long out, char optional, char nullable);  // 1413ee540
extern "C" char ReadJsonString_0d8e0(void** context, char* name, void* out, char optional, char nullable);  // 14140d8e0
extern "C" void UnescapeJsonText_0e3e0(void* source, void* dest);  // 14140e3e0
extern "C" bool ReadJsonObject_38350(char** context, char* name, void (*convert)(long long, long long, char*, char*), long long out);  // 141438350
extern "C" long long ReadJsonEnum_38460(const char** context, char* name, long long (*convert)(char*, char*), int* out, bool optional);  // 141438460
extern "C" char ReadJsonString_38650(const char** context, const char* name, char* out, char optional, char nullable);  // 141438650
extern "C" void ConvertEntitlement_3a780(void* json, void* entitlement, uint64_t* error, char* request);  // 14143a780
extern "C" char bnet_Entitlements_ConvertPublisherID(const char* a1, int* outId, const char* a3, const char* a4);  // 14143b1d0
extern "C" char bnet_Json_ReadNumberMember(void** context, const char* str, long long* a3, char optional, char nullable);  // 141448370
extern "C" char ReadJsonDate(void** context, char* name, unsigned long long* out, bool optional);  // 141448540

namespace {
struct JsonParseCtx {
    const char* fn;
    const char* a1;
    uint64_t* a3;
    char* a4;
};
}

extern "C" bool sub_14143a220(const char* json /* src: GUESS (low) */, Struct_14143a220_a2* out /* src: GUESS (medium) */, uint64_t* error /* src: GUESS (low) */, char* request /* src: GUESS (low) */) {
    JsonParseCtx ctx0;
    JsonParseCtx ctx1;
    JsonParseCtx ctx2;
    JsonParseCtx ctx3;
    void* entitlementNode;

    const char* fnName = "ConvertBaseMapping";

    ctx0.a4 = request;
    ctx3.a4 = request;
    ctx1.a4 = request;
    ctx2.a4 = request;

    ctx0.a1 = json;
    ctx0.a3 = error;
    ctx3.a1 = json;
    ctx3.a3 = error;
    ctx1.a1 = json;
    ctx1.a3 = error;
    ctx2.a1 = json;
    ctx2.a3 = error;

    ctx0.fn = fnName;
    ctx3.fn = fnName;
    ctx1.fn = fnName;
    ctx2.fn = fnName;

    if (!(uint8_t)ReadJsonEnum_38460(
            &ctx0.fn,
            "status",
            reinterpret_cast<long long (*)(char*, char*)>(bnet_Entitlements_ParseStatus),
            reinterpret_cast<int*>(out),
            false) ||
        !ReadJsonObject_38350(
            ((char**)(&ctx3.fn)),
            "publisher",
            reinterpret_cast<void (*)(long long, long long, char*, char*)>(bnet_Entitlements_ConvertPublisherID),
            reinterpret_cast<long long>((char*)&out->publisher)) ||
        !ReadJsonString_0d8e0(
            ((void**)(&ctx1.fn)),
            "creationDate",
            &out->creationDateText,
            0,
            0) ||
        !ReadJsonDate(
            ((void**)(&ctx2.fn)),
            "creationDate",
            reinterpret_cast<unsigned long long*>((char*)&out->creationDate),
            false)) {
        return false;
    }

    ctx0.fn = nullptr;
    ctx0.a1 = nullptr;
    if (!bnet_JsonNode_ReadStringView(
            const_cast<char*>(json),
            "modifyDate",
            reinterpret_cast<unsigned long long*>(&ctx0.fn))) {
        UnescapeJsonText_0e3e0(&ctx0.fn, &out->modifyDateText);
    }

    ReadJsonDate(
        ((void**)(&ctx2.fn)),
        "modifyDate",
        reinterpret_cast<unsigned long long*>((char*)&out->modifyDate),
        true);

    if (!(uint8_t)bnet_Json_ReadString_Required(
            reinterpret_cast<unsigned long long*>(&ctx1.fn),
            reinterpret_cast<unsigned long long>("buid"),
            reinterpret_cast<unsigned long long>((char*)&out->buid),
            0,
            0)) {
        return false;
    }

    ctx3.fn = fnName;
    ctx3.a1 = json;
    ctx3.a3 = error;
    ctx3.a4 = request;

    if (!bnet_Json_ReadNumberMember(
            ((void**)(&ctx3.fn)),
            "entitlementMappingID",
            reinterpret_cast<long long*>((char*)&out->entitlementMappingId),
            0,
            0)) {
        return false;
    }

    ReadJsonString_38650(&ctx1.fn, "annotation", (char*)&out->annotation, 1, 1);

    if (reinterpret_cast<int (*)(char*, char*, char*)>(FindJsonMemberDefault)(
            const_cast<char*>(json),
            "entitlement",
            reinterpret_cast<char*>(&entitlementNode)) == 0) {
        ConvertEntitlement_3a780(entitlementNode, &out->entitlement, error, request);
        *error = 0;
        return true;
    } else {
        FixedText512_Format(request, "%s: \"%s\" not found in JSON", fnName, "entitlement");
        *error = 0x0001000000010001ULL;
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(static_cast<uint32_t>(g_bnet_LogCategory_BdkInternal))))) <= 1) {
                bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", fnName, "entitlement");
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in %s: \"%s\" not found", fnName, "entitlement");
            }
        }
        *error = 0;
        return true;
    }
}
