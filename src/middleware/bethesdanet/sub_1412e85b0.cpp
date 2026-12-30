// name: bnet::Mods::StartUpdateContentRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412e85b0: validates contentId and dispatches request or error callback
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412e85b0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e85b0_ptr {
    unsigned char _pad_0[0x4C0];
    unsigned long long userID;  // 4C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1412e85b0_ptr) == 0x4C8, "Struct_1412e85b0_ptr layout");
}

namespace {
// Struct_1412e85b0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e85b0_ctx {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e85b0_ctx) == 0x1A78, "Struct_1412e85b0_ctx layout");
}

namespace {

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct Out {
    void* ptr;
    RefBlock* ctrl;
};

struct SP {
    void* ptr;
    RefBlock* ctrl;

    __forceinline SP() : ptr(nullptr), ctrl(nullptr) {}

    __forceinline SP(const Out& src) : ptr(nullptr), ctrl(nullptr) {
        if (src.ctrl) {
            _InterlockedIncrement(&src.ctrl->uses);
        }
        ptr = src.ptr;
        ctrl = src.ctrl;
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

struct UniquePtr {
    void* ptr;
    void (*del)(void*);

    __forceinline UniquePtr() {}
    __forceinline UniquePtr(void* p, void (*d)(void*)) : ptr(p), del(d) {}
    __forceinline ~UniquePtr() {
        if (del) {
            del(ptr);
        }
    }
};

struct UniquePtrClear {
    void* ptr;
    void (*del)(void*);

    __forceinline UniquePtrClear(void* p, void (*d)(void*)) : ptr(p), del(d) {}
    __forceinline ~UniquePtrClear() {
        if (del) {
            del(ptr);
        }
        ptr = nullptr;
    }
};

struct VTableA4 {
    void* fn0;
    void* fn1;
    void* fn2;
    UniquePtr* (*clone)(void* self, UniquePtr* out);
};

struct ObjA4 {
    VTableA4* vtbl;
};

}  // namespace

extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void* bnet_DeleteObject_d7a00(void* p);  // 1412d7a00
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_MakeOperation_AndQueueCallback_da600(void* self, void* p, long long* rec);  // 1412da600
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(SP* p);  // 141305bc0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" long long* bnet_UpdateContentRequest_ctor(long long* self, long long* session, void* change, long long* callback);  // 14136dc50

extern "C" unsigned int DAT_1420d5040;
extern "C" long long* (*DAT_143356368)(size_t);

namespace {

struct OutGuard {
    Out o;
    __forceinline OutGuard(unsigned long long key) {
        bnet_UserRegistry_Find(&o, key);
    }
    __forceinline ~OutGuard() {
        RefBlock* c = o.ctrl;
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

}  // namespace

extern "C" void* sub_1412e85b0(void* object /* src: GUESS (low) */, unsigned long long key /* src: GUESS (medium) */, const char** change /* src: GUESS (medium) */, ObjA4* factory /* src: GUESS (medium) */) {
    bool ok = bnet_Library_IsRunning();
    VTableA4* vt = factory->vtbl;
    if (!ok) {
        UniquePtr uniquePtr;
        UniquePtr* res = vt->clone(factory, &uniquePtr);
        bnet_MakeOperation_AndQueueCallback_da600(object, (void*)0x1000000000006ULL, (long long*)res);
    } else {
        UniquePtr uniquePtr;
        vt->clone(factory, &uniquePtr);
        ((Struct_1412e85b0_ptr*)uniquePtr.ptr)->userID = key;
        OutGuard outGuard(key);
        if (std_shared_ptr_ReleaseAndTest(&SP(outGuard.o))) {
            if (*change && **change) {
                long long* mem = g_bnet_ModDetails_dtor_pItem(0x23040);
                long long* task = bnet_UpdateContentRequest_ctor(mem, (long long*)&SP(outGuard.o), change, (long long*)&uniquePtr);
                UniquePtrClear uniquePtrClear(task, (void (*)(void*))bnet_DeleteObject_d7a00);
                Struct_1412e85b0_ctx* ctx = (Struct_1412e85b0_ctx*)bnet_GetGlobalContext();
                bnet_Network_StartRequest(ctx->network, object, &uniquePtrClear);
            } else {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 4) {
                        bnet_Log_BDK_Internal((void*)4, "info.contentId cannot be null or empty.");
                    }
                    if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal((void*)4, "info.contentId cannot be null or empty.");
                    }
                }
                bnet_MakeOperation_AndQueueCallback_da600(object, (void*)0x1000000000001ULL, (long long*)&uniquePtr);
            }
        } else {
            bnet_MakeOperation_AndQueueCallback_da600(object, (void*)0x3000000000000ULL, (long long*)&uniquePtr);
        }
    }
    return object;
}
