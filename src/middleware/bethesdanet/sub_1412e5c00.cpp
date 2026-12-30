// name: bnet::Mods::StartSearchCollectionRequest_1412e5c00  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from the error texts of its answer handler)
// sub_1412e5c00: language/string dispatch with out-pair cleanup; returns a1.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Pair {
    void* obj;
    void (*fn)(void*);
};
struct Rel {
    void* obj;
    void (*fn)(void*);
    __forceinline ~Rel() {
        if (fn) fn(obj);
    }
};
}

extern "C" bool bnet_Library_IsRunning(void* a);  // 1412fce70
extern "C" bool sub_14128f330(char* a);
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void bnet_MakeOperation_AndQueueCallback_dac30(void* a, unsigned long long k, void* r8);  // 1412dac30
extern "C" void* bnet_Mods_SearchCollectionRequest_ctor_68680(void* self, unsigned int platform, void* query, const wchar_t* contentType);  // 141368680
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void bnet_DeleteObject_d77c0(void* p);  // 1412d77c0
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" unsigned int DAT_1420d5040;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412e5c00(void* object /* src: GUESS (low) */, unsigned int platform /* src: GUESS (medium) */, void* query /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    Rel requestHolder;
    if (!bnet_Library_IsRunning(object)) {
        void* r = (*(void* (**)(void*, void*))(*(char**)callback + 0x18))(callback, &requestHolder);
        bnet_MakeOperation_AndQueueCallback_dac30(object, 0x1000000000006ULL, r);
        return object;
    }
    if (sub_14128f330((char*)(unsigned long long)platform)) {
        Pair callbackPair;
        (*(void* (**)(void*, void*))(*(char**)callback + 0x18))(callback, &callbackPair);
        requestHolder.obj = bnet_Mods_SearchCollectionRequest_ctor_68680(g_bnet_ModDetails_dtor_pItem(0x23040), platform, query, (const wchar_t*)&callbackPair);
        requestHolder.fn = bnet_DeleteObject_d77c0;
        bnet_Network_StartRequest(*(char**)((char*)bnet_GetGlobalContext() + 0x1a70), object, &requestHolder);
        if (requestHolder.fn) requestHolder.fn(requestHolder.obj);
        requestHolder.obj = 0;
        requestHolder.fn = 0;
        if (callbackPair.fn) callbackPair.fn(callbackPair.obj);
        return object;
    }
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkInternal) <= 4)
            bnet_Log_BDK_Internal((void*)(unsigned long long)4, "Invalid Language.");
        if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal))
            bnet_ReportLog_bdk_internal((void*)(unsigned long long)4, "Invalid Language.");
    }
    void* r = (*(void* (**)(void*, void*))(*(char**)callback + 0x18))(callback, &requestHolder);
    bnet_MakeOperation_AndQueueCallback_dac30(object, 0x1000000000001ULL, r);
    return object;
}
