// name: bnet::Entitlements::StartFulfillFirstPartyRequest_141473580  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from url /fulfillment/update_first_party_entitlements)
#include <intrin.h>
// sub_141473580: keyed lookup via a4 vtable; refcounted Out release; returns a1.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141473580_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141473580_obj {
    unsigned char _pad_0[0x4B8];
    unsigned long long userKey;  // 4B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141473580_obj) == 0x4C0, "Struct_141473580_obj layout");
}

namespace {
// Struct_141473580_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141473580_root {
    unsigned char _pad_0[0x1A70];
    char* client;  // 1A70  src: GUESS (low)
};
static_assert(sizeof(Struct_141473580_root) == 0x1A78, "Struct_141473580_root layout");
}

namespace {
// Struct_141473580_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141473580_v9 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141473580_v9) == 0x20, "Struct_141473580_v9 layout");
}

struct Holder {
    void* obj;
    void (*dtor)(void*);
};
struct Ctrl {
    void** vt;
    volatile long use;
    volatile long weak;
};
struct Out {
    void* lock;
    Ctrl* ctrl;
};

extern "C" char* bnet_MakeErrorResult_AndQueueCallback_da290(char* self, void* arg, Holder* h);  // 1412da290
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" const char* bnet_User_GetText_Locked_05590(void* lock);  // 141305590
extern "C" void* bnet_Entitlements_FulfillFirstPartyRequest_ctor_87cb0(void* mem, const char* s, void* a3, Holder* h);  // 141487cb0
extern "C" void bnet_DeleteObject_729e0(void* p);  // 1414729e0
extern "C" void* DAT_1433d36a8;
extern "C" void* DAT_143356368;

namespace {
struct Frame {
    Frame() {}
    ~Frame() {}
};
__forceinline void releaseCtrl(Ctrl* c) {
    if (_InterlockedExchangeAdd(&c->use, -1) == 1) {
        ((void (*)(void*))c->vt[0])(c);
        if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
            ((void (*)(void*))c->vt[1])(c);
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141473580(char* result /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, void* session /* src: GUESS (medium) */, void** factory /* src: GUESS (medium) */) {
    Frame guard;
    bool ok = !bnet_Library_IsRunning();
    Struct_141473580_v9* factoryState = (Struct_141473580_v9*)*factory;
    if (ok) {
        Holder h;
        Holder* errorResult = ((Holder * (*)(void**, Holder*)) & factoryState->unk18)(factory, &h);
        bnet_MakeErrorResult_AndQueueCallback_da290(result, (void*)0x1000000000006ULL, errorResult);
        if (h.dtor)
            h.dtor(h.obj);
    } else {
        Holder h17;
        ((void (*)(void**, Holder*))&factoryState->unk18)(factory, &h17);
        ((Struct_141473580_obj*)h17.obj)->userKey = key;
        Out out;
        bnet_UserRegistry_Find(&out, key);
        if (DAT_1433d36a8 == out.lock) {
            bnet_MakeErrorResult_AndQueueCallback_da290(result, (void*)0x3000000000000ULL, &h17);
            if (out.ctrl)
                releaseCtrl(out.ctrl);
            if (h17.dtor)
                h17.dtor(h17.obj);
        } else {
            const char* token = bnet_User_GetText_Locked_05590(out.lock);
            void* mem = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
            Holder h19;
            h19.obj = bnet_Entitlements_FulfillFirstPartyRequest_ctor_87cb0(mem, token, session, &h17);
            h19.dtor = (void (*)(void*))bnet_DeleteObject_729e0;
            volatile unsigned long long pad[2] = {0, 0};
            Struct_141473580_root* root = (Struct_141473580_root*)bnet_GetGlobalContext();
            bnet_Network_StartRequest(root->client, result, &h19);
            if (h19.dtor)
                h19.dtor(h19.obj);
            h19.obj = 0;
            if (out.ctrl)
                releaseCtrl(out.ctrl);
            if (h17.dtor)
                h17.dtor(h17.obj);
        }
    }
    return result;
}
