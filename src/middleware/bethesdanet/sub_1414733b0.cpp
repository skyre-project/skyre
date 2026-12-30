// name: bnet::Entitlements::StartFulfillFirstPartyRequest_1414733b0  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from url /fulfillment/update_first_party_entitlements)
// sub_1414733b0: checks condition via sub_1412fce70 and dispatches or allocates task via sub_141487b90.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414733b0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414733b0_ptr {
    unsigned char _pad_0[0x4B8];
    unsigned long long userID;  // 4B8  src: GUESS (low)
};
static_assert(sizeof(Struct_1414733b0_ptr) == 0x4C0, "Struct_1414733b0_ptr layout");
}

namespace {
// Struct_1414733b0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414733b0_ctx {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414733b0_ctx) == 0x1A78, "Struct_1414733b0_ctx layout");
}

namespace {
struct Holder {
    void* ptr;
    void (*deleter)(void*);
    __forceinline ~Holder() {
        if (deleter) deleter(ptr);
    }
};

struct RefBlock {
    void** vtbl;
    volatile long use_count;
    volatile long weak_count;
};

struct Out {
    void* ptr;
    RefBlock* ref;
    __forceinline ~Out() {
        RefBlock* r = ref;
        if (r) {
            if (_InterlockedExchangeAdd(&r->use_count, -1) == 1) {
                (*(void (**)(RefBlock*))r->vtbl)(r);
                if (_InterlockedExchangeAdd(&r->weak_count, -1) == 1) {
                    (*(void (**)(RefBlock*))((char*)r->vtbl + 8))(r);
                }
            }
        }
    }
};

struct TaskArg {
    void* ptr;
    void (*deleter)(void**);
    uint64_t pad[4];
    uint64_t f30;
    uint64_t f38;
    __forceinline ~TaskArg() {
        if (deleter) deleter((void**)ptr);
        ptr = nullptr;
    }
};

extern "C" unsigned char bnet_Library_IsRunning();  // 1412fce70
extern "C" char* bnet_MakeErrorResult_AndQueueCallback_da290(char* self, void* arg, Holder* h);  // 1412da290
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" const char* bnet_User_GetText_Locked_05590(void* self);  // 141305590
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void bnet_DeleteObject_729e0(void** self);  // 1414729e0
extern "C" void* bnet_Entitlements_FulfillFirstPartyRequest_ctor_87b90(char* self, void* token, void** tokenArgs);  // 141487b90

extern "C" void* DAT_1433d36a8;
extern "C" char* (*DAT_143356368)(size_t);

}  // namespace
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1414733b0(char* result /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, void** factory /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        Holder h20;
        Holder* r = (*(Holder * (**)(void**, Holder*))((char*)*factory + 0x18))(factory, &h20);
        bnet_MakeErrorResult_AndQueueCallback_da290(result, (void*)0x1000000000006ULL, r);
    } else {
        Holder h14;
        (*(void (**)(void**, Holder*))((char*)*factory + 0x18))(factory, &h14);
        ((Struct_1414733b0_ptr*)h14.ptr)->userID = key;

        Out found;
        bnet_UserRegistry_Find(&found, key);
        if (DAT_1433d36a8 == found.ptr) {
            bnet_MakeErrorResult_AndQueueCallback_da290(result, (void*)0x3000000000000ULL, &h14);
        } else {
            const char* s = bnet_User_GetText_Locked_05590(found.ptr);
            char* mem = g_bnet_ModDetails_dtor_pItem(0x23040);
            TaskArg taskArg;
            taskArg.ptr = bnet_Entitlements_FulfillFirstPartyRequest_ctor_87b90(mem, (void*)s, &h14.ptr);
            taskArg.deleter = bnet_DeleteObject_729e0;
            taskArg.f30 = 0;
            taskArg.f38 = 0;
            Struct_1414733b0_ctx* ctx = (Struct_1414733b0_ctx*)bnet_GetGlobalContext();
            bnet_Network_StartRequest(ctx->network, result, &taskArg);
        }
    }
    return result;
}
