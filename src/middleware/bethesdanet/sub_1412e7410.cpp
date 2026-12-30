// name: bnet::Mods::StartReviewContentRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class as in its named functions)
// sub_1412e7410: validates contentId and session state, then queues a task or finishes with an error
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412e7410_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e7410_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412e7410_vtbl) == 0x20, "Struct_1412e7410_vtbl layout");
}

namespace {
// Struct_1412e7410_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e7410_ptr {
    unsigned char _pad_0[0x4B8];
    unsigned long long userId;  // 4B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e7410_ptr) == 0x4C0, "Struct_1412e7410_ptr layout");
}

namespace {
// Struct_1412e7410_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e7410_ctx {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e7410_ctx) == 0x1A78, "Struct_1412e7410_ctx layout");
}

namespace {

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct Holder {
    char* ptr;
    void* (*deleter)(void*);

    __forceinline ~Holder() {
        if (deleter)
            deleter(ptr);
    }
};

struct Out {
    void* obj;
    RefBlock* ref;

    __forceinline ~Out() {
        RefBlock* r = ref;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1)
                    r->vtbl[1](r);
            }
        }
    }
};

struct SP {
    void* obj;
    RefBlock* ref;

    __forceinline SP(const Out& src) : obj(0), ref(0) {
        if (src.ref)
            _InterlockedIncrement(&src.ref->uses);
        obj = src.obj;
        ref = src.ref;
    }

    __forceinline ~SP() {
        RefBlock* r = ref;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1)
                    r->vtbl[1](r);
            }
        }
    }
};

}  // compile_fix: to global scope
extern "C" void* (*DAT_143356368)(size_t);
namespace {
struct Task {
    char data[0x23040];

    static void* operator new(size_t sz) {
        return g_bnet_ModDetails_dtor_pItem(sz);
    }
    static void operator delete(void*) noexcept {}
};

}  // namespace

extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void* bnet_DeleteObject_d78c0(void* p);  // 1412d78c0
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* bnet_MakeErrorResult_AndQueueCallback_da290(char* self, void* arg, Holder* h);  // 1412da290
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" bool bnet_Library_IsRunning(void* a);  // 1412fce70
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(SP* p);  // 141305bc0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* bnet_ReviewContentRequest_ctor(char* self, long long* session, const char** contentId, long long* callback);  // 14136bbb0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1412e7410(char* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, const char** contentId /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    bool ok = bnet_Library_IsRunning(self);
    Struct_1412e7410_vtbl* vtbl = (Struct_1412e7410_vtbl*)*(void**)factory;
    if (!ok) {
        Holder h25;
        Holder* p = (*(Holder * (**)(void*, Holder*)) vtbl->unk18)(factory, &h25);
        bnet_MakeErrorResult_AndQueueCallback_da290(self, (void*)0x1000000000006ULL, p);
    } else {
        Holder h18;
        (*(Holder * (**)(void*, Holder*)) vtbl->unk18)(factory, &h18);
        ((Struct_1412e7410_ptr*)h18.ptr)->userId = key;

        Out registryOut;
        bnet_UserRegistry_Find(&registryOut, key);

        SP refCheck(registryOut);
        if (std_shared_ptr_ReleaseAndTest(&refCheck)) {
            if (*contentId && **contentId != 0) {
                char* raw = (char*)g_bnet_ModDetails_dtor_pItem(0x23040);
                SP requestRef(registryOut);
                char* built = (char*)bnet_ReviewContentRequest_ctor(raw, (long long*)&requestRef, contentId, (long long*)&h18);

                Holder h22;
                h22.ptr = built;
                h22.deleter = &bnet_DeleteObject_d78c0;

                Struct_1412e7410_ctx* ctx = (Struct_1412e7410_ctx*)bnet_GetGlobalContext();
                bnet_Network_StartRequest(ctx->network, self, &h22);
                if (h22.deleter)
                    h22.deleter(h22.ptr);
                h22.ptr = 0;
                h22.deleter = 0;
            } else {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 4)
                        bnet_Log_BDK_Internal((void*)4, "info.contentId cannot be null or empty.");
                    if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal))
                        bnet_ReportLog_bdk_internal((void*)4, "info.contentId cannot be null or empty.");
                }
                bnet_MakeErrorResult_AndQueueCallback_da290(self, (void*)0x1000000000001ULL, &h18);
            }
        } else {
            bnet_MakeErrorResult_AndQueueCallback_da290(self, (void*)0x3000000000000ULL, &h18);
        }
    }
    return self;
}
