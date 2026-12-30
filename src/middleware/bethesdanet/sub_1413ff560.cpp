// name: bnet::Mods::ConvertCuratedListBundleData  // src: GUESS (confidence: high) (ConvertCuratedListBundleData - locate "order" then "data" in JSON, dispatch or report errors)
// sub_1413ff560: ConvertCuratedListBundleData - locate "order" then "data" in JSON, dispatch or report errors.
#include "global_names.h"  // global names

namespace {
// Struct_1413ff560_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ff560_a2 {
    unsigned char _pad_0[0xAC70];
    unsigned char order[0x8];  // AC70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ff560_a2) == 0xAC78, "Struct_1413ff560_a2 layout");
}
extern "C" unsigned int DAT_1420d5040;

extern "C" bool ReadJsonUInt64(void* ctx, const char* key, void* obj, int zero, char flag);  // 141448b90
extern "C" void bnet_Mods_ConvertBundle(const char* a, char* b, char* c, char* d);  // 1413fd240
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0

namespace {
struct CtxV {
    const char* name;
    char* a1;
    char* a3;
    char* a4;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413ff560(char* json /* src: GUESS (low) */, Struct_1413ff560_a2* bundle /* src: GUESS (low) */, char* out /* src: GUESS (medium) */, char* object /* src: GUESS (low) */) {
    CtxV orderContext;
    const char* dataNode;
    *(unsigned long long*)out = 0;
    orderContext.a1 = json;
    orderContext.a4 = object;
    orderContext.a3 = out;
    orderContext.name = "ConvertCuratedListBundleData";
    if (!ReadJsonUInt64(&orderContext, "order", &bundle->order, 0, 0))
        return;
    if (!((unsigned int (*)(char*, char*, char*))FindJsonMemberDefault)(json, "data", (char*)&dataNode)) {
        bnet_Mods_ConvertBundle(dataNode, (char*)bundle, out, object);
        return;
    }
    FixedText512_Format(object, "%s: \"%s\" not found in JSON", "ConvertCuratedListBundleData", "data");
    *(unsigned long long*)out = 0x1000000010001ULL;
    if (bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1))
        return;
    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkInternal) <= 1)
        bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", "ConvertCuratedListBundleData", "data");
    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
        bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", "ConvertCuratedListBundleData", "data");
}
