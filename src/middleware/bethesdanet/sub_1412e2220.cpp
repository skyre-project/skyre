// name: bnet::Mods::StartGetMinimalContentRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from url /ugcmods/v2/content/ minimal)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_1412e2220: validates contentId and session state, then dispatches an async task or completes with an error.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412e2220_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e2220_ptr {
    unsigned char _pad_0[0x4C0];
    unsigned long long unk4C0;  // 4C0
};
static_assert(sizeof(Struct_1412e2220_ptr) == 0x4C8, "Struct_1412e2220_ptr layout");
}

namespace {
// Struct_1412e2220_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e2220_ctx {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e2220_ctx) == 0x1A78, "Struct_1412e2220_ctx layout");
}

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};
}

struct Out {
    void* ptr;
    RefBlock* ref;
};

struct SP {
    void* ptr;
    RefBlock* ref;
    __forceinline SP(const Out& o) : ptr(o.ptr), ref(o.ref) {
        if (ref) {
            _InterlockedIncrement(&ref->uses);
        }
    }
    __forceinline ~SP() {
        if (ref) {
            if (_InterlockedExchangeAdd(&ref->uses, -1) == 1) {
                ref->vtbl[0](ref);
                if (_InterlockedExchangeAdd(&ref->weaks, -1) == 1) {
                    ref->vtbl[1](ref);
                }
            }
        }
    }
};

struct Pending {
    Struct_1412e2220_ptr* ptr;
    void (*deleter)(void*);
};

struct Ret {
    void* val;
};

extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" Ret bnet_MakeOperation_AndQueueCallback_da810(void* a2, Pending* a3, __int64 aw3);  // 1412da810
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(SP* p);  // 141305bc0
extern "C" void* bnet_Mods_GetMinimalContentRequest_ctor(void* mem, SP* sp, const char* contentId, Pending* pend);  // 141357fe0
extern "C" void* bnet_DeleteObject_d7240(void* p);  // 1412d7240
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {
struct ScopedPending {
    Pending p;
    __forceinline ~ScopedPending() {
        if (p.deleter) {
            p.deleter(p.ptr);
        }
    }
};

struct ScopedOut {
    Out o;
    __forceinline ~ScopedOut() {
        RefBlock* r = o.ref;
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

struct ScopedTask {
    void* ptr;
    void* (*deleter)(void*);
    __forceinline ScopedTask(void* p, void* (*d)(void*)) : ptr(p), deleter(d) {}
    __forceinline ~ScopedTask() {
        if (deleter) {
            deleter(ptr);
        }
        ptr = nullptr;
    }
};

struct VTableObj {
    struct VT {
        void* f0;
        void* f1;
        void* f2;
        Pending* (*get_pending)(VTableObj*, Pending*);
    }* vtbl;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412e2220(void* object /* src: GUESS (low) */, unsigned long long key /* src: GUESS (medium) */, const char* contentId /* src: GUESS (medium) */, VTableObj* pendingSource /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        ScopedPending sp;
        Pending* p = pendingSource->vtbl->get_pending(pendingSource, &sp.p);
        bnet_MakeOperation_AndQueueCallback_da810(object, (Pending*)0x1000000000006ULL, (__int64)p);
    } else {
        ScopedPending scopedPending;
        pendingSource->vtbl->get_pending(pendingSource, &scopedPending.p);
        scopedPending.p.ptr->unk4C0 = key;

        ScopedOut scopedOut;
        bnet_UserRegistry_Find(&scopedOut.o, key);

        bool ok;
        {
            SP registryCopy(scopedOut.o);
            ok = std_shared_ptr_ReleaseAndTest(&registryCopy);
        }

        if (!ok) {
            bnet_MakeOperation_AndQueueCallback_da810(object, (Pending*)0x3000000000000ULL, (__int64)&scopedPending.p);
        } else if (contentId && *contentId) {
            void* mem = g_bnet_ModDetails_dtor_pItem(0x23040);
            void* task;
            {
                SP result(scopedOut.o);
                task = bnet_Mods_GetMinimalContentRequest_ctor(mem, &result, contentId, &scopedPending.p);
            }
            ScopedTask scopedTask(task, bnet_DeleteObject_d7240);
            Struct_1412e2220_ctx* ctx = (Struct_1412e2220_ctx*)bnet_GetGlobalContext();
            bnet_Network_StartRequest(ctx->network, object, &scopedTask);
        } else {
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 4) {
                    bnet_Log_BDK_Internal((void*)4, "contentId cannot be null or empty.");
                }
                if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)4, "contentId cannot be null or empty.");
                }
            }
            bnet_MakeOperation_AndQueueCallback_da810(object, (Pending*)0x1000000000001ULL, (__int64)&scopedPending.p);
        }
    }
    return object;
}
