// name: ProcessFormRequest  // src: GUESS (confidence: low) (looks up a form by key, builds a 0x23040-byte request object, and queues it to a global context; the)
// sub_1412e9170: initializes or dispatches a request object depending on state and key lookup
#include "types/Callback.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412e9170_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e9170_ptr {
    unsigned char _pad_0[0x4B8];
    unsigned long long unk4B8;  // 4B8
};
static_assert(sizeof(Struct_1412e9170_ptr) == 0x4C0, "Struct_1412e9170_ptr layout");
}

// Opaque_1412e9170_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412e9170_a3;

// Opaque_1412e9170_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412e9170_mem;

namespace {
// Struct_1412e9170_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e9170_ctx {
    unsigned char _pad_0[0x1A70];
    void* network;  // 1A70  src: GUESS (low)
};
static_assert(sizeof(Struct_1412e9170_ctx) == 0x1A78, "Struct_1412e9170_ctx layout");
}

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct Out {
    void* ptr;
    RefBlock* ref;

    ~Out() {
        RefBlock* r = ref;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    r->vtbl[1](r);
                }
            }
        }
    }
};

struct Holder {
    Struct_1412e9170_ptr* ptr;
    void* (*deleter)(void*);

    ~Holder() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

struct HolderClear {
    void* ptr;
    void* (*deleter)(void*);

    ~HolderClear() {
        if (deleter) {
            deleter(ptr);
        }
        ptr = nullptr;
    }
};
}  // namespace

extern "C" void* bnet_DeleteObject_d7a80(void* p);  // 1412d7a80
extern "C" char* bnet_MakeErrorResult_AndQueueCallback_da290(void* self, void* arg, void* h);  // 1412da290
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" void* bnet_UserRegistry_Find(void* out, unsigned long long key);  // 1413050d0
extern "C" const char* bnet_User_GetText_Locked_05590(void* self);  // 141305590
extern "C" void* bnet_Network_StartRequest(void* self, void* out, void* arg);  // 1413485b0
extern "C" void* bnet_Mods_UpdateFirstPartyEntitlementsRequest_ctor_73ff0(void* self, const void* token, void* a3, void* callbackRef);  // 141373ff0

extern "C" char* (*DAT_143356368)(unsigned int);
extern "C" void* DAT_143356390;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char* sub_1412e9170(char* operation /* src: GUESS (low) */, unsigned long long userId /* src: GUESS (low) */, Opaque_1412e9170_a3* a3, Callback* source /* src: GUESS (low) */) {
    typedef Holder* (*GetFn)(void*, Holder*);
    if (!bnet_Library_IsRunning()) {
        Holder scratchHolder;
        GetFn fn = *(GetFn*)(*(char**)source + 0x18);
        Holder* res = fn(source, &scratchHolder);
        bnet_MakeErrorResult_AndQueueCallback_da290(operation, (void*)0x1000000000006ULL, res);
    } else {
        Holder entitlementHolder;
        GetFn fn = *(GetFn*)(*(char**)source + 0x18);
        fn(source, &entitlementHolder);
        entitlementHolder.ptr->unk4B8 = userId;
        Out userOut;
        bnet_UserRegistry_Find(&userOut, userId);
        if (g_BethesdaNet_StartUGCModsPurchase_ptr == userOut.ptr) {
            bnet_MakeErrorResult_AndQueueCallback_da290(operation, (void*)0x3000000000000ULL, &entitlementHolder);
        } else {
            const char* userText = bnet_User_GetText_Locked_05590(userOut.ptr);
            Opaque_1412e9170_mem* mem = (Opaque_1412e9170_mem*)g_bnet_ModDetails_dtor_pItem(0x23040);
            HolderClear taskHolder;
            taskHolder.ptr = bnet_Mods_UpdateFirstPartyEntitlementsRequest_ctor_73ff0(mem, userText, a3, &entitlementHolder);
            taskHolder.deleter = &bnet_DeleteObject_d7a80;
            volatile long long pad[2];
            pad[0] = 0;
            pad[1] = 0;
            Struct_1412e9170_ctx* ctx = (Struct_1412e9170_ctx*)bnet_GetGlobalContext();
            bnet_Network_StartRequest(ctx->network, operation, &taskHolder);
        }
    }
    return operation;
}
