// name: bnet::SessionSteps::RefreshSession  // src: GUESS (confidence: medium) (bnet session state refresh. Probes the handle at a1+0x158 (std::shared_ptr::shared_ptr_FromAt18): when the connection state)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141432830: bnet session state refresh. Probes the handle at a1+0x158 (sub_141305a30): when the connection state
// (sub_141308b50) is not 3 it registers a 0x23040-byte worker (sub_1413addd0 with a 0x4d0-byte state block) via the
// holder in a1+0x18 vtbl+0; if the state is also not 0xb and the net subsystem reports ready (sub_1412fe120 /
// sub_1412fe100) it additionally sends the keep-alive request (sub_1413951a0) and the 0x368-byte status request
// (sub_141425410). Finally, if the handle is valid (sub_141308e30) and the HTTP subsystem is up (+0x1a70: +0xb958 &&
// !+0xb959) it fires a Telemetry::EventResponse callback (sub_1412f7310). Stack callback objects are built in place
// (vtable, {p, fn} at +8/+0x10, -1 markers at +0x78/+0x98 ...) and torn down by their inlined dtors.
#pragma strict_gs_check(on)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141432830_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141432830_result {
    unsigned char _pad_0[0x1A70];
    char* client;  // 1A70  src: GUESS (low)
};
static_assert(sizeof(Struct_141432830_result) == 0x1A78, "Struct_141432830_result layout");
}

namespace {
// Struct_141432830_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141432830_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x140];         // 18  src: SHAPE (embedded object: address only)
    unsigned char session[0x28];         // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk180;                   // 180
};
static_assert(sizeof(Struct_141432830_a1) == 0x188, "Struct_141432830_a1 layout");
}

extern "C" char vtbl_141b15e40[];
extern "C" char vtbl_141b03380[];
extern "C" char vtbl_141b15d00[];
extern "C" char vtbl_141b00498[];
extern "C" char vtbl_141b15d80[];
extern "C" char vtbl_141ae7b00[];
extern "C" char vtbl_141b15d40[];
extern "C" char vtbl_141addbf8[];
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void (*DAT_143356370)(void*);

extern "C" long long* std_shared_ptr_shared_ptr_FromAt18(void* self, void* out);  // 141305a30
extern "C" unsigned bnet_Session_GetNumber7F0_Locked(char* self);  // 141308b50
extern "C" void DestroyObject_348f0(void*** a);  // 1414348f0
extern "C" void DestroyObject_34910(void*** a);  // 141434910
extern "C" void DestroyObject_34920(void*** a);  // 141434920
extern "C" void bnet_DestroyObject_34940(void*** a);  // 141434940
extern "C" void bnet_DeleteObject_a6b50(void* p);  // 1413a6b50
extern "C" void* bnet_DeleteObject_a6e10(void* p);  // 1413a6e10
extern "C" long long* std_shared_ptr_shared_ptr_FromAt8(void* self, void* out);  // 1413056d0
extern "C" char* bnet_Account_AccountInfoRequest_ctor(char* self, void* session, void* arguments);  // 1413addd0
extern "C" void** bnet_MakeHttpTask(void** out, void** target, void* arg);  // 1413e55a0
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" unsigned char sub_1412fe120(char* a);
extern "C" unsigned char sub_1412fe100(char* a);
extern "C" unsigned long long bnet_Session_GetNotifications(char* a);  // 141308a40
extern "C" unsigned long long sub_1413951a0(unsigned long long sessionKey, unsigned long long proxyOut, unsigned long long a3);
extern "C" void* ListenOperation_ctor(void* self, long long* shared, long long unk068, long long* topic, void* callback);  // 141425410
extern "C" void* bnet_DeleteObject_8be50(void* p);  // 14138be50
extern "C" unsigned char bnet_Session_HasText18_Locked(char* session);  // 141308e30
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" long long sub_1412f7310(long long self, long long a2, void* a3);
extern "C" void std_shared_ptr_dtor_81f80(char* self);  // 141281f80
extern "C" void* bnet_Callback_dtor_8b440(char* self);  // 14128b440

namespace {
struct Pair {
    void* obj;
    void (*fn)(void*);
};

__forceinline void Release(volatile long* c) {
    if (c) {
        if (_InterlockedExchangeAdd(c + 2, -1) == 1) {
            (**(void (***)(volatile long*))c)(c);
            if (_InterlockedExchangeAdd(c + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)c + 8))(c);
        }
    }
}

#define Q(base, off) (*(unsigned long long*)((base) + (off)))
#define B(base, off) (*(unsigned char*)((base) + (off)))

__forceinline void VCall18(char* a1, void* h) {
    (**(void (***)(char*, void*))(a1 + 0x18))(a1 + 0x18, h);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141432830(Struct_141432830_a1* self /* src: GUESS (medium) */) {
    char* unk158 = (char*)&self->session;
    struct {
        void* p;
        volatile long* c;
    } o44, o48, o50, o52, o54;
    Struct_141432830_result* result;
    bool needsRefresh = bnet_Session_GetNumber7F0_Locked((char*)*std_shared_ptr_shared_ptr_FromAt18(unk158, &o44)) != 3;
    Release(o44.c);
    if (needsRefresh) {
        char* refreshRequest = (char*)g_bnet_ModDetails_dtor_pItem(0x4D0);
        Q(refreshRequest, 0x20) = (unsigned long long)self;
        Q(refreshRequest, 0x18) = (unsigned long long)vtbl_141b15e40;
        Q(refreshRequest, 8) = (unsigned long long)(refreshRequest + 0x18);
        Q(refreshRequest, 0x10) = (unsigned long long)DestroyObject_348f0;
        Q(refreshRequest, 0x78) = -1;
        Q(refreshRequest, 0x80) = 0;
        Q(refreshRequest, 0x88) = 0;
        Q(refreshRequest, 0x90) = 0;
        Q(refreshRequest, 0x98) = -1;
        Q(refreshRequest, 0xA8) = 0;
        B(refreshRequest, 0xB0) = 0;
        Q(refreshRequest, 0x2B8) = 0;
        B(refreshRequest, 0x2C0) = 0;
        Q(refreshRequest, 0x4C0) = 0;
        B(refreshRequest, 0x4C8) = 0;
        Q(refreshRequest, 0) = (unsigned long long)vtbl_141b03380;
        Pair pair;
        pair.obj = refreshRequest;
        pair.fn = (void (*)(void*))bnet_DeleteObject_a6b50;
        long long* copy = std_shared_ptr_shared_ptr_FromAt8(unk158, &o48);
        char* memory = (char*)g_bnet_ModDetails_dtor_pItem(0x23040);
        long long session[2];
        session[0] = copy[0];
        session[1] = copy[1];
        copy[0] = 0;
        copy[1] = 0;
        Pair accountRequest;
        accountRequest.obj = bnet_Account_AccountInfoRequest_ctor(memory, session, &pair);
        accountRequest.fn = (void (*)(void*))bnet_DeleteObject_a6e10;
        Pair taskPair;
        void** httpTask = bnet_MakeHttpTask((void**)&taskPair, (void**)&accountRequest, 0);
        void* taskHolder[2];
        taskHolder[0] = httpTask[0];
        taskHolder[1] = httpTask[1];
        httpTask[0] = 0;
        httpTask[1] = 0;
        VCall18((char*)self, taskHolder);
        if (taskPair.fn)
            taskPair.fn(taskPair.obj);
        taskPair.obj = 0;
        if (accountRequest.fn)
            accountRequest.fn(accountRequest.obj);
        accountRequest.obj = 0;
        Release(o48.c);
        if (pair.fn)
            pair.fn(pair.obj);
        bool isExpired = bnet_Session_GetNumber7F0_Locked((char*)*std_shared_ptr_shared_ptr_FromAt18(unk158, &o50)) != 0xB;
        Release(o50.c);
        if (isExpired) {
            if (sub_1412fe120((char*)bnet_GetLibrarySettings())) {
                alignas(16) char cbx[0x4E0];
                Q(cbx, 0x18) = (unsigned long long)vtbl_141b15d00;
                Q(cbx, 0x20) = (unsigned long long)self;
                Q(cbx, 8) = (unsigned long long)(cbx + 0x18);
                Q(cbx, 0x10) = (unsigned long long)DestroyObject_34920;
                Q(cbx, 0x78) = -1;
                Q(cbx, 0x80) = 0;
                Q(cbx, 0x88) = 0;
                Q(cbx, 0x90) = 0;
                Q(cbx, 0x98) = -1;
                Q(cbx, 0xA8) = 0;
                B(cbx, 0xB0) = 0;
                Q(cbx, 0x2B8) = 0;
                B(cbx, 0x2C0) = 0;
                Q(cbx, 0x4C0) = 0;
                B(cbx, 0x4C8) = 0;
                Q(cbx, 0) = (unsigned long long)vtbl_141b00498;
                long long* saved = std_shared_ptr_shared_ptr_FromAt18(unk158, &o52);
                unsigned long long notifications = bnet_Session_GetNotifications((char*)*saved);
                Pair subscribeProxy;
                unsigned long long subscribeOperation = sub_1413951a0(notifications, (unsigned long long)&subscribeProxy, (unsigned long long)cbx);
                Pair subscribeTask;
                void** httpTaskPair = bnet_MakeHttpTask((void**)&subscribeTask, (void**)subscribeOperation, 0);
                void* subscribeHolder[2];
                subscribeHolder[0] = httpTaskPair[0];
                subscribeHolder[1] = httpTaskPair[1];
                httpTaskPair[0] = 0;
                httpTaskPair[1] = 0;
                VCall18((char*)self, subscribeHolder);
                if (subscribeTask.fn)
                    subscribeTask.fn(subscribeTask.obj);
                subscribeTask.obj = 0;
                if (subscribeProxy.fn)
                    subscribeProxy.fn(subscribeProxy.obj);
                subscribeProxy.obj = 0;
                Release(o52.c);
                if (Q(cbx, 0x88))
                    ((void (*)(unsigned long long))Q(cbx, 0x88))(Q(cbx, 0x80));
                Q(cbx, 0x80) = 0;
                if (Q(cbx, 0x10))
                    ((void (*)(unsigned long long))Q(cbx, 0x10))(Q(cbx, 8));
            }
            if (sub_1412fe100((char*)bnet_GetLibrarySettings())) {
                long long listenKey = 0;
                long long unk180 = self->unk180;
                void* operationMemory = g_bnet_ModDetails_dtor_pItem(0x368);
                alignas(16) char cby[0x2C0];
                Q(cby, 0x18) = (unsigned long long)vtbl_141b15d80;
                Q(cby, 0x20) = (unsigned long long)self;
                Q(cby, 8) = (unsigned long long)(cby + 0x18);
                Q(cby, 0x10) = (unsigned long long)DestroyObject_34910;
                Q(cby, 0x78) = -1;
                Q(cby, 0x88) = 0;
                Q(cby, 0x90) = 0;
                Q(cby, 0x98) = 0;
                Q(cby, 0xA0) = 0;
                B(cby, 0xB0) = 0;
                Q(cby, 0x2B0) = 0;
                B(cby, 0x2B8) = 0;
                Q(cby, 0) = (unsigned long long)vtbl_141ae7b00;
                void* listenOperation = ListenOperation_ctor(operationMemory, (long long*)unk158, unk180, &listenKey, cby);
                if (Q(cby, 0x90)) {
                    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                        g_bnet_ModDetails_dtor_ptr((void*)Q(cby, 0x90));
                    Q(cby, 0x90) = 0;
                    Q(cby, 0x98) = 0;
                    Q(cby, 0xA0) = 0;
                }
                if (Q(cby, 0x10))
                    ((void (*)(unsigned long long))Q(cby, 0x10))(Q(cby, 8));
                Pair listenHolder;
                listenHolder.obj = listenOperation;
                listenHolder.fn = (void (*)(void*))bnet_DeleteObject_8be50;
                VCall18((char*)self, &listenHolder);
            }
        }
    }
    long long* textSession = std_shared_ptr_shared_ptr_FromAt18(unk158, &o54);
    result = (Struct_141432830_result*)bnet_Session_HasText18_Locked((char*)*textSession);
    char savedResult = (char)(long long)result;
    Release(o54.c);
    if (savedResult) {
        result = (Struct_141432830_result*)bnet_GetGlobalContext();
        char* unk1A70 = result->client;
        if (unk1A70[0xB958]) {
            if (!unk1A70[0xB959]) {
                alignas(16) char cbt[0x6E0];
                Q(cbt, 0x18) = (unsigned long long)vtbl_141b15d40;
                Q(cbt, 8) = (unsigned long long)(cbt + 0x18);
                Q(cbt, 0x10) = (unsigned long long)bnet_DestroyObject_34940;
                Q(cbt, 0x78) = -1;
                Q(cbt, 0x80) = 0;
                Q(cbt, 0x88) = 0;
                Q(cbt, 0x90) = 0;
                Q(cbt, 0x98) = 0;
                B(cbt, 0xA0) = 0;
                Q(cbt, 0x298) = 0;
                Q(cbt, 0x2A0) = -1;
                Q(cbt, 0x2B0) = 0;
                B(cbt, 0x2B8) = 0;
                Q(cbt, 0x4C0) = 0;
                B(cbt, 0x4C8) = 0;
                Q(cbt, 0x6C8) = 0;
                B(cbt, 0x6D0) = 0;
                Q(cbt, 0) = (unsigned long long)vtbl_141addbf8;
                char storage[0x28];
                sub_1412f7310((long long)storage, (long long)unk158, cbt);
                std_shared_ptr_dtor_81f80(storage);
                return (long long)bnet_Callback_dtor_8b440(cbt);
            }
        }
    }
    return (long long)result;
}
