// name: bnet::Account::StartForUser_141324000  // src: GUESS (confidence: low) (dispatch via provider vfunc+0x18 on a2 key, resolve shared holder, call handler or cleanup; returns a1)
// sub_141324000: dispatch via provider vfunc+0x18 on a2 key, resolve shared holder, call handler or cleanup; returns a1.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141324000_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141324000_obj {
    unsigned char _pad_0[0x4B8];
    unsigned long long userID;  // 4B8  src: GUESS (low)
};
static_assert(sizeof(Struct_141324000_obj) == 0x4C0, "Struct_141324000_obj layout");
}

namespace {
// Struct_141324000_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141324000_ctx {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_141324000_ctx) == 0x1A78, "Struct_141324000_ctx layout");
}

struct Holder;
struct Out {
    void* p;
    void* c;
};

extern "C" char* bnet_MakeErrorResult_AndQueueCallback_da290(char* self, void* arg, Holder* h);  // 1412da290
extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* bnet_Account_ResendVerificationRequest_ctor(void* mem, const char* s, void* arg);  // 1413bb920
extern "C" const char* bnet_User_GetText_Locked_05250(void* p);  // 141305250
extern "C" void bnet_DeleteObject_ede90(long long);  // 1412ede90
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* DAT_143358f98;

namespace {
struct Ctl {
    void** vt;
    volatile long use;
    volatile long weak;
};

struct Pair {
    long long obj;
    void (*fn)(long long);
    ~Pair() {
        if (fn) fn(obj);
    }
};

struct Pair2 {
    long long obj;
    void (*fn)(long long);
};

__forceinline void release(void* q) {
    Ctl* p = (Ctl*)q;
    if (p) {
        if (_InterlockedExchangeAdd(&p->use, -1) == 1) {
            ((void (*)(Ctl*))p->vt[0])(p);
            if (_InterlockedExchangeAdd(&p->weak, -1) == 1)
                ((void (*)(Ctl*))p->vt[1])(p);
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141324000(char* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, Holder* callback /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        Pair p;
        void* h = (*(void* (**)(void*, void*))(*(char**)callback + 0x18))(callback, &p);
        bnet_MakeErrorResult_AndQueueCallback_da290(out, (void*)0x1000000000006ULL, (Holder*)h);
        return out;
    }
    Pair callbackCopy;
    (*(void (**)(void*, void*))(*(char**)callback + 0x18))(callback, &callbackCopy);
    ((Struct_141324000_obj*)callbackCopy.obj)->userID = key;
    Out o;
    bnet_UserRegistry_Find(&o, key);
    if (g_bnet_Account_NoSession == o.p) {
        bnet_MakeErrorResult_AndQueueCallback_da290(out, (void*)0x3000000000000ULL, (Holder*)&callbackCopy);
        release(o.c);
    } else {
        const char* s = bnet_User_GetText_Locked_05250(o.p);
        void* mem = g_bnet_ModDetails_dtor_pItem(0x23040);
        Pair2 requestTask;
        requestTask.obj = (long long)bnet_Account_ResendVerificationRequest_ctor(mem, s, &callbackCopy);
        requestTask.fn = (void (*)(long long))bnet_DeleteObject_ede90;
        Struct_141324000_ctx* ctx = (Struct_141324000_ctx*)bnet_GetGlobalContext();
        bnet_Network_StartRequest(ctx->network, out, &requestTask);
        if (requestTask.fn) requestTask.fn(requestTask.obj);
        requestTask.obj = 0;
        release(o.c);
    }
    return out;
}
