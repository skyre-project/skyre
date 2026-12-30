// name: bnet::Mods::StartGetCuratedList  // src: GUESS (confidence: medium) (checks the language, then makes the curated list request and queues it, or fails with an error)
// Reconstruct sub_1412e2680
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412e2680_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e2680_ctx {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e2680_ctx) == 0x1A78, "Struct_1412e2680_ctx layout");
}

extern "C" void* bnet_FixedVector_FixedVector_Copy_6be60(void* dest, void* other);  // 14126be60
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool sub_14128f330(char* a);
extern "C" void* bnet_DeleteObject_d7280(void* p);  // 1412d7280
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" long long bnet_MakeOperation_AndQueueCallback_da8c0(long long self, long long a2, long long* a3);  // 1412da8c0
extern "C" long long bnet_Mods_ValidateHardwarePlatforms(unsigned long long* list);  // 1412e9ed0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* bnet_ListCuratedRequest_ctor(void* self, unsigned int platform, __int64 options, const wchar_t* callback);  // 141359b30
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
        bnet_DeleteObject_d7280(p);
    }
    __forceinline Task(unsigned int a2, __int64 a3, const wchar_t* a4) {
        bnet_ListCuratedRequest_ctor(this, a2, a3, a4);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412e2680(long long self /* src: GUESS (medium) */, unsigned int language /* src: GUESS (medium) */, __int64 options /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        Guard g;
        long long* r = (*(long long* (**)(void*, Guard*))(*(void***)factory + 3))(factory, &g);
        bnet_MakeOperation_AndQueueCallback_da8c0(self, 0x1000000000006LL, r);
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
        bnet_MakeOperation_AndQueueCallback_da8c0(self, 0x1000000000001LL, r);
    } else {
        char buf[104];
        void* platformList = bnet_FixedVector_FixedVector_Copy_6be60(buf, (void*)(options + 8));
        long long status = bnet_Mods_ValidateHardwarePlatforms((unsigned long long*)platformList);
        if (status) {
            Guard g;
            long long* r = (*(long long* (**)(void*, Guard*))(*(void***)factory + 3))(factory, &g);
            bnet_MakeOperation_AndQueueCallback_da8c0(self, status, r);
        } else {
            Guard g2;
            const wchar_t* r = (*(const wchar_t* (**)(void*, Guard*))(*(void***)factory + 3))(factory, &g2);
            Task* t = new Task(language, options, r);
            Guard g1;
            g1.p = t;
            g1.del = bnet_DeleteObject_d7280;
            Struct_1412e2680_ctx* ctx = (Struct_1412e2680_ctx*)bnet_GetGlobalContext();
            bnet_Network_StartRequest(ctx->network, (void*)self, &g1);
            if (g1.del) {
                g1.del(g1.p);
            }
            g1.p = nullptr;
        }
    }
    return self;
}
