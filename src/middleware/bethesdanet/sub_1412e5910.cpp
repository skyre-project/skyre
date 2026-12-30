// name: bnet::Mods::StartSearchBundles  // src: GUESS (confidence: medium) (checks the language, then makes the search request and queues it, or fails with an error)
// Reconstruct sub_1412e5910
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412e5910_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e5910_ctx {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e5910_ctx) == 0x1A78, "Struct_1412e5910_ctx layout");
}

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool sub_14128f330(char* a);
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* bnet_DeleteObject_d7780(void* p);  // 1412d7780
extern "C" long long bnet_client_MakeErrorResult_daa20(long long result, long long error, long long* callback);  // 1412daa20
extern "C" void* bnet_Mods_SearchContentListRequest_ctor(void* self, unsigned int platform, void* query, const wchar_t* contentType);  // 141367380
extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {
struct Guard {
    void* p;
    void* (*del)(void*);
    __forceinline ~Guard() {
        if (del) del(p);
    }
};

struct Task {
    char pad[0x23040];
    static void* operator new(size_t s) {
        return g_bnet_ModDetails_dtor_pItem(s);
    }
    static void operator delete(void* p) noexcept {
        bnet_DeleteObject_d7780(p);
    }
    __forceinline Task(unsigned int a2, void* a3, const wchar_t* a4) {
        bnet_Mods_SearchContentListRequest_ctor(this, a2, a3, a4);
    }
};
}

extern "C" long long sub_1412e5910(long long self /* src: GUESS (medium) */, unsigned int language /* src: GUESS (medium) */, void* a3, void* factory /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        Guard g;
        long long* r = (*(long long* (**)(void*, Guard*))(*(void***)factory + 3))(factory, &g);
        bnet_client_MakeErrorResult_daa20(self, 0x1000000000006LL, r);
    } else if (!sub_14128f330((char*)(uintptr_t)language)) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 4) {
                bnet_Log_BDK_Internal((void*)4, "Invalid Language.");
            }
            if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal)) {
                bnet_ReportLog_bdk_internal((void*)4, "Invalid Language.");
            }
        }
        Guard g;
        long long* r = (*(long long* (**)(void*, Guard*))(*(void***)factory + 3))(factory, &g);
        bnet_client_MakeErrorResult_daa20(self, 0x1000000000001LL, r);
    } else {
        Guard g2;
        const wchar_t* r = (*(const wchar_t* (**)(void*, Guard*))(*(void***)factory + 3))(factory, &g2);
        Task* t = new Task(language, a3, r);
        Guard g1;
        g1.p = t;
        g1.del = bnet_DeleteObject_d7780;
        Struct_1412e5910_ctx* ctx = (Struct_1412e5910_ctx*)bnet_GetGlobalContext();
        bnet_Network_StartRequest(ctx->network, (void*)self, &g1);
        if (g1.del) {
            g1.del(g1.p);
        }
        g1.p = nullptr;
    }
    return self;
}
