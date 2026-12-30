// name: bnet::Mods::StartUpdateContentPreference  // src: GUESS (confidence: medium) (validates content info and dispatches BNet task or completes with error code)
// sub_1412e8b90: validates content info and dispatches BNet task or completes with error code
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412e8b90_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e8b90_ptr {
    unsigned char _pad_0[0x4B8];
    unsigned long long userID;  // 4B8  src: GUESS (low)
};
static_assert(sizeof(Struct_1412e8b90_ptr) == 0x4C0, "Struct_1412e8b90_ptr layout");
}

namespace {
// Struct_1412e8b90_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e8b90_a3 {
    unsigned char _pad_0[0x20];
    char* contentId;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1412e8b90_a3) == 0x28, "Struct_1412e8b90_a3 layout");
}

namespace {
// Struct_1412e8b90_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e8b90_ctx {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e8b90_ctx) == 0x1A78, "Struct_1412e8b90_ctx layout");
}

namespace {

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct Out {
    void* ptr;
    RefBlock* rep;

    __forceinline Out() : ptr(nullptr), rep(nullptr) {}
    __forceinline Out(const Out& o) : ptr(nullptr), rep(nullptr) {
        if (o.rep) {
            _InterlockedIncrement(&o.rep->uses);
        }
        ptr = o.ptr;
        rep = o.rep;
    }
    __forceinline ~Out() {
        RefBlock* r = rep;
        if (r) {
            long minus_one = -1;
            if (_InterlockedExchangeAdd(&r->uses, minus_one) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, minus_one) == 1) {
                    r->vtbl[1](r);
                }
            }
        }
    }
};

using SP = Out;

struct Holder {
    char* ptr;
    void (*deleter)(char*);

    __forceinline Holder() : ptr(nullptr), deleter(nullptr) {}
    __forceinline Holder(char* p, void (*d)(char*)) : ptr(p), deleter(d) {}
    __forceinline ~Holder() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

struct FactoryVtbl {
    void* pad[3];
    Holder* (*create)(void* self, Holder* out);
};

struct Factory {
    FactoryVtbl* vtbl;
};

}  // namespace

extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int cat);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int cat, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void* bnet_DeleteObject_d7b40(char* p);  // 1412d7b40
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* bnet_MakeErrorResult_AndQueueCallback_da290(char* self, void* arg, Holder* h);  // 1412da290
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" bool bnet_Library_IsRunning(char* self);  // 1412fce70
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(SP* p);  // 141305bc0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* bnet_Mods_UpdateContentPreferenceRequest_ctor(char* self, unsigned long long* a2, char* preferenceQuery, unsigned long long* callbackRef);  // 14136f390

extern "C" unsigned int DAT_1420d5040;
extern "C" char* (*DAT_143356368)(size_t);

namespace {

struct TaskWrap {
    char pad[0x23040];
    static void* operator new(size_t sz) {
        return g_bnet_ModDetails_dtor_pItem(sz);
    }
    static void operator delete(void* p) noexcept {
        bnet_DeleteObject_d7b40((char*)p);
    }
    __forceinline TaskWrap(Out sp, char* a3, Holder* h) {
        bnet_Mods_UpdateContentPreferenceRequest_ctor((char*)this, (unsigned long long*)&sp, a3, (unsigned long long*)h);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1412e8b90(char* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, Struct_1412e8b90_a3* info /* src: GUESS (medium) */, Factory* factory /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning(self)) {
        Holder hTemp;
        Holder* hRes = factory->vtbl->create(factory, &hTemp);
        bnet_MakeErrorResult_AndQueueCallback_da290(self, (void*)0x1000000000006ULL, hRes);
    } else {
        Holder h19;
        factory->vtbl->create(factory, &h19);
        ((Struct_1412e8b90_ptr*)h19.ptr)->userID = key;

        Out registryOut;
        bnet_UserRegistry_Find(&registryOut, key);

        if (std_shared_ptr_ReleaseAndTest(&SP(registryOut))) {
            char* contentId = info->contentId;
            if (contentId && *contentId) {
                char* mem = g_bnet_ModDetails_dtor_pItem(0x23040);
                Out requestRef(registryOut);
                char* task = (char*)bnet_Mods_UpdateContentPreferenceRequest_ctor(mem, (unsigned long long*)&requestRef, (char*)info, (unsigned long long*)&h19);
                Holder hTask(task, (void (*)(char*))&bnet_DeleteObject_d7b40);
                Struct_1412e8b90_ctx* ctx = (Struct_1412e8b90_ctx*)bnet_GetGlobalContext();
                bnet_Network_StartRequest(ctx->network, self, &hTask);
                if (hTask.deleter) {
                    hTask.deleter(hTask.ptr);
                }
                hTask.ptr = nullptr;
                hTask.deleter = nullptr;
            } else {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 4) {
                        bnet_Log_BDK_Internal((void*)4, "info.contentId cannot be null or empty.");
                    }
                    if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal((void*)4, "info.contentId cannot be null or empty.");
                    }
                }
                bnet_MakeErrorResult_AndQueueCallback_da290(self, (void*)0x1000000000001ULL, &h19);
            }
        } else {
            bnet_MakeErrorResult_AndQueueCallback_da290(self, (void*)0x3000000000000ULL, &h19);
        }
    }
    return self;
}
