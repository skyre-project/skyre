// name: bnet::Mods::StartUpdateContentStatusRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from error text of UpdateContentRequest, url /ugcmods/v2/content/)
// sub_1412e5500 — validates session/contentId and dispatches BNet content request or error callback
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412e5500_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e5500_ptr {
    unsigned char _pad_0[0x4C0];
    unsigned long long unk4C0;  // 4C0
};
static_assert(sizeof(Struct_1412e5500_ptr) == 0x4C8, "Struct_1412e5500_ptr layout");
}

namespace {
// Struct_1412e5500_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e5500_ctx {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e5500_ctx) == 0x1A78, "Struct_1412e5500_ctx layout");
}

namespace {

struct RefBlock {
    void (**vtbl)(void*);
    volatile long uses;
    volatile long weaks;
};

struct Out {
    void* ptr;
    RefBlock* rep;
};

struct SP {
    void* ptr;
    RefBlock* rep;

    __forceinline SP() : ptr(nullptr), rep(nullptr) {}

    __forceinline SP(const Out& src) : ptr(nullptr), rep(nullptr) {
        if (src.rep)
            _InterlockedIncrement(&src.rep->uses);
        ptr = src.ptr;
        rep = src.rep;
    }

    __forceinline ~SP() {
        RefBlock* r = rep;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1)
                    r->vtbl[1](r);
            }
        }
    }
};

struct ScopedOut {
    Out val;

    __forceinline ~ScopedOut() {
        RefBlock* r = val.rep;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1)
                    r->vtbl[1](r);
            }
        }
    }
};

struct DeleterPair {
    Struct_1412e5500_ptr* ptr;
    void (*del)(void*);

    __forceinline ~DeleterPair() {
        if (del)
            del(ptr);
    }
};

struct TaskPair {
    void* ptr;
    void (*del)(void*);

    __forceinline TaskPair(void* p, void (*d)(void*)) : ptr(p), del(d) {}

    __forceinline void reset() {
        if (del)
            del(ptr);
        ptr = nullptr;
    }

    __forceinline ~TaskPair() {
        if (del)
            del(ptr);
    }
};

}  // namespace

extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_DeleteObject_d7740(void* p);  // 1412d7740
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_MakeOperation_AndQueueCallback_da600(void* self, void* p, long long* rec);  // 1412da600
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" bool bnet_Library_IsRunning(void* a);  // 1412fce70
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(SP* p);  // 141305bc0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* bnet_Mods_UpdateContentStatusRequest_ctor(void* rbx, unsigned long long* sharedSession, __m128i* requestSpec, unsigned long long* callbackRef);  // 141365fc0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

extern "C" void* sub_1412e5500(void* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, __m128i* contentIdPtr /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning(self)) {
        DeleterPair tmp;
        void* r = (*(void* (**)(void*, DeleterPair*))(*(char**)factory + 0x18))(factory, &tmp);
        bnet_MakeOperation_AndQueueCallback_da600(self, (void*)0x1000000000006ULL, (long long*)r);
    } else {
        DeleterPair req;
        (*(void* (**)(void*, DeleterPair*))(*(char**)factory + 0x18))(factory, &req);
        req.ptr->unk4C0 = key;

        ScopedOut sp;
        bnet_UserRegistry_Find(&sp.val, key);

        SP spCopy(sp.val);
        if (std_shared_ptr_ReleaseAndTest(&spCopy)) {
            const char* str = *(const char**)contentIdPtr;
            if (str && *str != 0) {
                void* mem = g_bnet_ModDetails_dtor_pItem(0x23040);
                SP spArg(sp.val);
                void* obj = bnet_Mods_UpdateContentStatusRequest_ctor(mem, (unsigned long long*)&spArg, contentIdPtr, (unsigned long long*)&req);
                TaskPair task(obj, &bnet_DeleteObject_d7740);
                Struct_1412e5500_ctx* ctx = (Struct_1412e5500_ctx*)bnet_GetGlobalContext();
                bnet_Network_StartRequest(ctx->network, self, &task);
                task.reset();
            } else {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 4)
                        bnet_Log_BDK_Internal((void*)4, "info.contentId cannot be null or empty.");
                    if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal))
                        bnet_ReportLog_bdk_internal((void*)4, "info.contentId cannot be null or empty.");
                }
                bnet_MakeOperation_AndQueueCallback_da600(self, (void*)0x1000000000001ULL, (long long*)&req);
            }
        } else {
            bnet_MakeOperation_AndQueueCallback_da600(self, (void*)0x3000000000000ULL, (long long*)&req);
        }
    }
    return self;
}
