// name: bnet::Json::ReadString_Required  // src: GUESS (confidence: medium) (read a required JSON field and report typed errors)
// sub_1413ee540 -- read a required JSON field and report typed errors.
#include "global_names.h"  // global names
extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" void UnescapeJsonText_bf730(void* a1, void* a2, void* a3, void* a4);  // 1413bf730
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int a, const char* fmt, ...);  // 1412d7cb0
extern "C" unsigned int DAT_1420d5040;

namespace {
struct JsonVal {
    unsigned long long a;
    unsigned long long b;
};
}  // namespace

extern "C" bool sub_1413ee540(char** p1, void* p2, void* p3, bool optional /* src: GUESS (medium) */, bool nullable /* src: GUESS (medium) */) {
    JsonVal val = {0, 0};
    int iVar2 = bnet_JsonNode_ReadStringView(p1[1], p2, &val.a);
    if (iVar2 == 0) {
        UnescapeJsonText_bf730(&val, p3, 0, 0);
        return true;
    }
    char* uVar5;
    char* uVar3;
    const char* fmt;
    if (iVar2 == 0x22) {
        if (nullable)
            return false;
        uVar5 = p1[0];
        fmt = "%s: \"%s\" was null in JSON";
        uVar3 = p1[3];
    } else {
        if (optional)
            return false;
        uVar5 = p1[0];
        uVar3 = p1[3];
        if (iVar2 == 0x21) {
            FixedText512_Format(uVar3, "%s: \"%s\" not found in JSON", uVar5, p2);
            *(unsigned long long*)p1[2] = 0x1000000010001ULL;
            if (bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1))
                return false;
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal(1, "JSON response error in %s: \"%s\" not found", p1[0], p2);
            if (!bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                return false;
            bnet_ReportLog_bdk_internal(1, "JSON response error in %s: \"%s\" not found", p1[0], p2);
            return false;
        }
        fmt = "%s: \"%s\" was invalid in JSON";
    }
    FixedText512_Format(uVar3, fmt, uVar5, p2);
    *(unsigned long long*)p1[2] = 0x1000000010002ULL;
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
            bnet_Log_BDK_Internal(1, "JSON response error in %s", p1[3] + 0x10);
        if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
            bnet_ReportLog_bdk_internal(1, "JSON response error in %s", p1[3] + 0x10);
    }
    return false;
}
