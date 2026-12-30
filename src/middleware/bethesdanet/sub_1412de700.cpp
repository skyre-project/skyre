// name: bnet::Mods::StartSetMediaOrderRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412de700: validates content ID and dispatches async task or completes with error code
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412de700_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412de700_ptr {
    unsigned char _pad_0[0x4B8];
    unsigned long long userID;  // 4B8  src: GUESS (low)
};
static_assert(sizeof(Struct_1412de700_ptr) == 0x4C0, "Struct_1412de700_ptr layout");
}

namespace {
// Struct_1412de700_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412de700_ctx {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412de700_ctx) == 0x1A78, "Struct_1412de700_ctx layout");
}

namespace {

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SP {
    void* ptr;
    RefBlock* ctrl;

    __forceinline SP() : ptr(nullptr), ctrl(nullptr) {}

    __forceinline SP(const SP& o) : ptr(nullptr), ctrl(nullptr) {
        if (o.ctrl) {
            _InterlockedIncrement(&o.ctrl->uses);
        }
        ptr = o.ptr;
        ctrl = o.ctrl;
    }

    __forceinline ~SP() {
        RefBlock* c = ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(&c->uses, -1) == 1) {
                c->vtbl[0](c);
                if (_InterlockedExchangeAdd(&c->weaks, -1) == 1) {
                    c->vtbl[1](c);
                }
            }
        }
    }
};

using Out = SP;

struct Holder {
    uintptr_t ptr;
    void (*deleter)(uintptr_t);

    __forceinline Holder() {}
    __forceinline Holder(uintptr_t p, void (*d)(uintptr_t)) : ptr(p), deleter(d) {}

    __forceinline ~Holder() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

struct VTable {
    void* pad[3];
    Holder* (*fn3)(void*, Holder*);
};

struct Obj4 {
    VTable* vtbl;
};

}  // namespace

extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_DeleteObject_d7540(void* p);  // 1412d7540
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* bnet_MakeErrorResult_AndQueueCallback_da290(char* self, void* arg, Holder* h);  // 1412da290
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(SP* p);  // 141305bc0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* bnet_Mods_SetMediaOrderRequest_ctor(void* self, void* sharedSession, void* mediaIds, const wchar_t* src);  // 1413627d0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1412de700(char* object /* src: GUESS (low) */, unsigned long long key /* src: GUESS (medium) */, const char** contentIdPtr /* src: GUESS (medium) */, Obj4* factory /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        Holder h;
        bnet_MakeErrorResult_AndQueueCallback_da290(object, (void*)0x1000000000006ULL, factory->vtbl->fn3(factory, &h));
    } else {
        Holder holder;
        factory->vtbl->fn3(factory, &holder);
        ((Struct_1412de700_ptr*)holder.ptr)->userID = key;

        Out out;
        bnet_UserRegistry_Find(&out, key);

        if (std_shared_ptr_ReleaseAndTest(&SP(out))) {
            if (*contentIdPtr && **contentIdPtr != '\0') {
                void* mem = g_bnet_ModDetails_dtor_pItem(0x23040);
                SP result(out);
                void* obj = bnet_Mods_SetMediaOrderRequest_ctor(mem, &result, contentIdPtr, (const wchar_t*)&holder);

                Holder request((uintptr_t)obj, (void (*)(uintptr_t))bnet_DeleteObject_d7540);
                Struct_1412de700_ctx* ctx = (Struct_1412de700_ctx*)bnet_GetGlobalContext();
                bnet_Network_StartRequest(ctx->network, object, &request);
                if (request.deleter) {
                    request.deleter(request.ptr);
                }
                request.ptr = 0;
                request.deleter = nullptr;
            } else {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 4) {
                        bnet_Log_BDK_Internal((void*)4, "info.contentId cannot be null or empty.");
                    }
                    if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal((void*)4, "info.contentId cannot be null or empty.");
                    }
                }
                bnet_MakeErrorResult_AndQueueCallback_da290(object, (void*)0x1000000000001ULL, &holder);
            }
        } else {
            bnet_MakeErrorResult_AndQueueCallback_da290(object, (void*)0x3000000000000ULL, &holder);
        }
    }
    return object;
}
