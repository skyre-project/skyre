// name: bnet::Mods::StartGetContentRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412e1c00: resolves info.contentId via vcall/factory; on empty contentId logs and dispatches a default entry.
#include "global_names.h"  // global names

namespace {
// Struct_1412e1c00_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e1c00_v12 {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e1c00_v12) == 0x1A78, "Struct_1412e1c00_v12 layout");
}
struct Slot {
    void* obj;
    void (*fn)(void*);
    unsigned long long a;
    unsigned long long b;
};
struct Pair {
    void* obj;
    void (*fn)(void*);
};

extern "C" char DAT_143356368[];
extern "C" unsigned int DAT_1420d5040;

extern "C" bool bnet_Library_IsRunning(void* a);  // 1412fce70
extern "C" void* bnet_Mods_GetContentRequest_ctor_57630(void* a, void* b, void* c);  // 141357630
extern "C" void bnet_DeleteObject_d7200(void* a);  // 1412d7200
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void bnet_MakeOperation_AndQueueCallback_da600(void* a, unsigned long long b, void* c);  // 1412da600
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412e1c00(void* object /* src: GUESS (low) */, void** contentIdPtr /* src: GUESS (medium) */, void** callback /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning(object)) {
        Slot s;
        void* r = (*(void* (**)(void*, Slot*))((char*)*callback + 0x18))(callback, &s);
        bnet_MakeOperation_AndQueueCallback_da600(object, 0x1000000000006ULL, r);
        if (s.fn) s.fn(s.obj);
        return object;
    }
    Pair p;
    (*(void (**)(void*, Pair*))((char*)*callback + 0x18))(callback, &p);
    if (*contentIdPtr && *(char*)*contentIdPtr) {
        void* requestMem = (*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
        Slot s;
        s.obj = bnet_Mods_GetContentRequest_ctor_57630(requestMem, contentIdPtr, &p);
        s.fn = bnet_DeleteObject_d7200;
        s.a = 0;
        s.b = 0;
        Struct_1412e1c00_v12* globalContext = (Struct_1412e1c00_v12*)bnet_GetGlobalContext();
        bnet_Network_StartRequest(globalContext->network, object, &s);
        if (s.fn) s.fn(s.obj);
        s.obj = 0;
        if (p.fn) p.fn(p.obj);
        return object;
    }
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkInternal) <= 4)
            bnet_Log_BDK_Internal((void*)4, "info.contentId cannot be null or empty.");
        if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal))
            bnet_ReportLog_bdk_internal((void*)4, "info.contentId cannot be null or empty.");
    }
    bnet_MakeOperation_AndQueueCallback_da600(object, 0x1000000000001ULL, &p);
    if (p.fn) p.fn(p.obj);
    return object;
}
