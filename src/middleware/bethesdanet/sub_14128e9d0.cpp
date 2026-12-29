// name: bnet::ReportAssert  // src: GUESS (confidence: high) (log a (file, line, func, msg) tuple at level 5: forward to the installed sink (DAT_143351420, vslot 1) if present)
// sub_14128e9d0 -- log a (file, line, func, msg) tuple at level 5: forward to the installed sink
// (DAT_143351420, vslot 1) if present, else fall back to the two built-in channels gated by level.
#include "mem_tag_scope_field64.h"
#include "global_names.h"
extern "C" void** DAT_143351420;
extern "C" unsigned DAT_1420d501c;
extern "C" char bnet_Logger_IsMuted(unsigned, int);  // 14128c360
extern "C" char bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(unsigned);  // 14128c340
extern "C" char bnet_Logger_GoesToReport(int, unsigned);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkAssertLogT(int, const char*, void*, unsigned, void*, void*);  // 14128e770
extern "C" void bnet_ReportLog_bdk_assert(int, const char*, void*, unsigned, void*, void*);  // 14128e7b0

extern "C" char sub_14128e9d0(void* a, void* b, void* c, unsigned d) {
    if (g_bnet_AssertCallback) {
        unsigned l28 = d;
        void* l20 = c;
        void* l18 = b;
        void* l10 = a;
        return ((char (*)(void*, void*, void*, void*, void*))(*(void***)g_bnet_AssertCallback)[1])(
            g_bnet_AssertCallback, &l10, &l18, &l20, &l28);
    }
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkAssert, 5)) {
        if (bnet_Logger_IsStarted()) {
            if (bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkAssert) < 6)
                bnet_Logger_Log_bnet_BdkAssertLogT(5, "(%s, line %d ) %s : %s", c, d, a, b);
        }
        if (bnet_Logger_GoesToReport(5, g_bnet_LogCategory_BdkAssert))
            bnet_ReportLog_bdk_assert(5, "(%s, line %d ) %s : %s", c, d, a, b);
    }
    return 0;
}
