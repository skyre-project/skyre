// name: bnet::StartSessionRequest_1412f5e40  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class as in its named functions)
// bnet request dispatch: wraps the caller's completion functor (a6) into a heap bnet::Callback (0x6d8 bytes,
// holding a 0x6e0-byte bnet_std::Functional copy), builds the 0x23040-byte request object via sub_1413816e0 and
// hands it to the network manager (sub_1412fc5f0()+0x1a70) through sub_1413485b0. Returns a1.
// a2 == 3 selects the cached range of the response record a4 (+0x10 / +0x30), otherwise the body is taken from a3.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412f5e40_rep: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412f5e40_rep {
    unsigned char _pad_0[0x8];
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char weakCount[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f5e40_rep) == 0x10, "Struct_1412f5e40_rep layout");
}

namespace {
// Struct_1412f5e40_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f5e40_a4 {
    unsigned char _pad_0[0x10];
    char* body;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    char* bodyEnd;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned char inlineBody[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f5e40_a4) == 0x38, "Struct_1412f5e40_a4 layout");
}

extern "C" void bnet_User_GetSharedSession_Locked(void* self, void* outSharedPtr);  // 1413059b0
extern "C" bool bnet_Session_HasText18_Locked(void* p);  // 141308e30
extern "C" void* bnet_Session_GetText_Locked_08c10(void* p);  // 141308c10
extern "C" void* bnet_User_GetText_Locked_051c0(void* self);  // 1413051c0
extern "C" void* bnet_User_GetPersistentUuid(void* session);  // 141305620
extern "C" void bnet_detail_CallbackImpl_1_EventResponse_HttpResponseInfo_ctor(void* dst, void* srcFunctor);  // 1412f52b0
extern "C" void bnet_EventCallback_EventCallback_Move(void* dst, void* src);  // 1412f51b0
extern "C" void bnet_Callback_dtor_8b440(void* functorObj);  // 14128b440
extern "C" bool bnet_Logger_IsMuted(int limit, int zero);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(int limit);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int zero, int limit);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(int zero, const char* fmt, unsigned long long n);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(int zero, const char* fmt, unsigned long long n);  // 1412586e0
extern "C" void* bnet_TelemetryEventsRequest_ctor(void* mem, long long a2, void* a5, void* a3x, void* body, void* extra,
                                                  void* a4, void* cb);
extern "C" void* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void bnet_Network_StartRequest(void* mgr, void* out, void* req);  // 1413485b0
extern "C" void* bnet_DeleteObject_f4ec0(void* p);  // 1412f4ec0
extern "C" void* bnet_DeleteObject_8ae50(void* p);  // 14128ae50
extern "C" void* bnet_DeleteObject_ede90(void* p);  // 1412ede90

extern "C" void* (*DAT_143356368)(unsigned size);
extern "C" int DAT_1420d5024;
extern "C" char DAT_141addbd8[];
extern "C" char DAT_141addbf8[];
extern "C" char DAT_141ae5518[];
extern "C" char DAT_141ae5538[];

namespace {
struct EhGuard {
    ~EhGuard() {}
};
struct SharedPtr {
    void* obj;
    long long* rep;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412f5e40(void* self /* src: GUESS (medium) */, long long event /* src: GUESS (medium) */, void* session /* src: GUESS (medium) */, Struct_1412f5e40_a4* payload /* src: GUESS (medium) */, void* ticks /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    EhGuard g;
    SharedPtr sp;
    char functorCopy[0x6e0];
    char functorTmp[0x6e0];

    bnet_User_GetSharedSession_Locked(session, &sp);
    void* sessionText = 0;
    char* body;
    if (event == 3) {
        body = payload->body;
        if (payload->bodyEnd == body) body = (char*)&payload->inlineBody;
    } else {
        if (sp.obj && bnet_Session_HasText18_Locked(sp.obj)) sessionText = bnet_Session_GetText_Locked_08c10(sp.obj);
        body = (char*)bnet_User_GetText_Locked_051c0(session);
    }
    bnet_detail_CallbackImpl_1_EventResponse_HttpResponseInfo_ctor(functorTmp, callback);

    void** cb = (void**)g_bnet_ModDetails_dtor_pItem(0x6d8);
    cb[0] = bnet_detail_CallbackImpl_1_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    bnet_EventCallback_EventCallback_Move(functorCopy, functorTmp);
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0)) {
        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkMemory) < 1)
            bnet_Logger_Log_bnet_BdkMemoryLogT(0, "bnet_std::Functional - allocation! (%zu)", 0x6e0);
        if (bnet_Logger_GoesToReport(0, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory(0, "bnet_std::Functional - allocation! (%zu)", 0x6e0);
    }
    void** fn = (void**)g_bnet_ModDetails_dtor_pItem(0x6e0);
    fn[0] = DAT_141ae5518;
    bnet_EventCallback_EventCallback_Move(fn + 1, functorCopy);
    fn[0] = DAT_141ae5538;
    cb[1] = fn;
    cb[2] = (void*)bnet_DeleteObject_f4ec0;
    bnet_Callback_dtor_8b440(functorCopy);
    cb[0xf] = (void*)-1LL;
    cb[0x10] = 0;
    cb[0x11] = 0;
    cb[0x12] = 0;
    cb[0x13] = 0;
    *(char*)&cb[0x14] = 0;
    cb[0x11] = cb[0x10];
    cb[0x53] = 0;
    cb[0x54] = (void*)-1LL;
    cb[0x56] = 0;
    *(char*)&cb[0x57] = 0;
    cb[0x98] = 0;
    *(char*)&cb[0x99] = 0;
    cb[0xd9] = 0;
    *(char*)&cb[0xda] = 0;
    cb[0] = bnet_Callback_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    void* cbObj[2] = {cb, (void*)bnet_DeleteObject_8ae50};
    bnet_Callback_dtor_8b440(functorTmp);

    void* persistentUuid = bnet_User_GetPersistentUuid(session);
    void* mem = g_bnet_ModDetails_dtor_pItem(0x23040);
    void* req[2];
    req[0] = bnet_TelemetryEventsRequest_ctor(mem, event, ticks, persistentUuid, body, sessionText, payload, cbObj);
    req[1] = (void*)bnet_DeleteObject_ede90;
    void* mgr = *(void**)((char*)bnet_GetGlobalContext() + 0x1a70);
    bnet_Network_StartRequest(mgr, self, req);
    if (req[1]) ((void (*)(void*))req[1])(req[0]);
    req[0] = 0;
    if (cbObj[1]) ((void (*)(void*))cbObj[1])(cbObj[0]);
    cbObj[0] = 0;
    if (sp.rep) {
        if (_InterlockedExchangeAdd((volatile long*)((Struct_1412f5e40_rep*)sp.rep)->useCount, -1) == 1) {
            (**(void (***)(void*))sp.rep)(sp.rep);
            if (_InterlockedExchangeAdd((volatile long*)((Struct_1412f5e40_rep*)sp.rep)->weakCount, -1) == 1)
                (*(void (**)(void*))(*(char**)sp.rep + 8))(sp.rep);
        }
    }
    return self;
}
