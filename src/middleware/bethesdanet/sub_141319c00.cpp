// name: bnet::Legal::NewListUnacceptedLegalDocumentsRequest_141319c00  // src: GUESS (confidence: medium) (allocates 0x170 bytes and constructs the request; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141319c00: dispatches on sub_1412fce70; allocates a 0x170 object and forwards via sub_141319670, or forwards directly via sub_141319700.
#include "global_names.h"  // global names
extern "C" unsigned char bnet_Library_IsRunning();  // 1412fce70
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void bnet_DeleteObject_193b0(__int64 a);  // 1413193b0
extern "C" void bnet_client_MakeErrorResult_19700(void* a, unsigned long long b, void* c);  // 141319700
extern "C" void bnet_Client_QueueTask_19670(void* a, void* b, void* c);  // 141319670
extern "C" __int64 bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor_a4ac0(void* a, int b, int c, __int64 d, char e, __int64* f, __int64 g);  // 1413a4ac0
extern "C" void* (*DAT_143356368)(unsigned int n);

namespace {
struct Pair {
    __int64 val;
    void (*fn)(__int64);
};
struct Holder {
    __int64 val;
    void (*fn)(__int64);
    ~Holder() {
        if (fn) fn(val);
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void** sub_141319c00(void** object /* src: GUESS (low) */, int a2, int a3, __int64 a4, char includeAccepted /* src: GUESS (medium) */, __int64* callback /* src: GUESS (medium) */) {
    Pair callbackPair;
    if (!bnet_Library_IsRunning()) {
        void* copy = (*(void* (**)(void*, Pair*))(*(char**)callback + 0x18))(callback, &callbackPair);
        bnet_client_MakeErrorResult_19700(object, 0x1000000000006ULL, copy);
        if (callbackPair.fn) callbackPair.fn(callbackPair.val);
    } else {
        __int64 taskCallback = (*(__int64 (**)(void*, Pair*))(*(char**)callback + 0x18))(callback, &callbackPair);
        __int64 requestList = *(__int64*)((char*)bnet_GetGlobalContext() + 0x1a70) + 0x6b0;
        void* memory = g_bnet_ModDetails_dtor_pItem(0x170);
        Holder h;
        h.val = bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor_a4ac0(memory, a2, a3, a4, includeAccepted, &requestList, taskCallback);
        h.fn = (void (*)(__int64))bnet_DeleteObject_193b0;
        if (callbackPair.fn) callbackPair.fn(callbackPair.val);
        callbackPair.val = 0;
        bnet_Client_QueueTask_19670(*(void**)((char*)bnet_GetGlobalContext() + 0x1a70), object, &h.val);
    }
    return object;
}
