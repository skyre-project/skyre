// name: bnet::Mods::StartGetContentStatsRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from key time_series)
// sub_1412e0fd0: Bethesda.net content info validation and task dispatch
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412e0fd0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e0fd0_ptr {
    unsigned char _pad_0[0x4C0];
    unsigned long long userID;  // 4C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1412e0fd0_ptr) == 0x4C8, "Struct_1412e0fd0_ptr layout");
}

namespace {
// Struct_1412e0fd0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e0fd0_ctx {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e0fd0_ctx) == 0x1A78, "Struct_1412e0fd0_ctx layout");
}

namespace {

struct RefBlock {
    void (**vptr)(RefBlock*);
    volatile long useCount;
    volatile long weakCount;
};

struct UniquePtr {
    char* ptr;
    void* (*deleter)(void*);

    __forceinline UniquePtr() : ptr(nullptr), deleter(nullptr) {}
    __forceinline UniquePtr(char* p, void* (*d)(void*)) : ptr(p), deleter(d) {}

    __forceinline ~UniquePtr() {
        if (deleter) {
            deleter(ptr);
        }
    }

    __forceinline void reset() {
        if (deleter) {
            deleter(ptr);
        }
        ptr = nullptr;
    }
};

}  // namespace

struct Out {
    void* px;
    RefBlock* pn;

    __forceinline Out() : px(nullptr), pn(nullptr) {}

    __forceinline Out(const Out& other) : px(nullptr), pn(nullptr) {
        if (other.pn) {
            _InterlockedIncrement(&other.pn->useCount);
        }
        px = other.px;
        pn = other.pn;
    }

    __forceinline ~Out() {
        RefBlock* b = pn;
        if (b) {
            if (_InterlockedExchangeAdd(&b->useCount, -1) == 1) {
                b->vptr[0](b);
                if (_InterlockedExchangeAdd(&b->weakCount, -1) == 1) {
                    b->vptr[1](b);
                }
            }
        }
    }
};

typedef Out SP;

extern "C" bool bnet_Library_IsRunning(void* a1);  // 1412fce70
extern "C" void* bnet_MakeOperation_AndQueueCallback_da3f0(void* a1, unsigned long long code, void* uptr);  // 1412da3f0
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(SP* p);  // 141305bc0
extern "C" char* bnet_Mods_GetStatsTimeSeriesRequest_ctor(void* mem, SP* sp, void* query, UniquePtr* uptr);  // 141352c20
extern "C" void* bnet_DeleteObject_d70c0(void* p);  // 1412d70c0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {

struct RawAllocHolder {
    void* mem;
    __forceinline RawAllocHolder(void* m) : mem(m) {}
    __forceinline ~RawAllocHolder() {}
};

}  // namespace

extern "C" void* sub_1412e0fd0(void* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, const char** query /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning(self)) {
        UniquePtr tmp;
        UniquePtr* res = (*(UniquePtr * (**)(void*, UniquePtr*))(*(char**)factory + 0x18))(factory, &tmp);
        bnet_MakeOperation_AndQueueCallback_da3f0(self, 0x1000000000006ULL, res);
    } else {
        UniquePtr req;
        (*(UniquePtr * (**)(void*, UniquePtr*))(*(char**)factory + 0x18))(factory, &req);
        ((Struct_1412e0fd0_ptr*)req.ptr)->userID = key;

        Out sp;
        bnet_UserRegistry_Find(&sp, key);

        SP spCopy1(sp);
        if (std_shared_ptr_ReleaseAndTest(&spCopy1)) {
            if (*query && **query != '\0') {
                void* mem = g_bnet_ModDetails_dtor_pItem(0x23040);
                RawAllocHolder holder(mem);
                SP spCopy2(sp);
                char* task = bnet_Mods_GetStatsTimeSeriesRequest_ctor(mem, &spCopy2, query, &req);
                UniquePtr taskPtr(task, &bnet_DeleteObject_d70c0);
                Struct_1412e0fd0_ctx* ctx = (Struct_1412e0fd0_ctx*)bnet_GetGlobalContext();
                bnet_Network_StartRequest(ctx->network, self, &taskPtr);
                taskPtr.reset();
            } else {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 4) {
                        bnet_Log_BDK_Internal((void*)4, "info.contentId cannot be null or empty.");
                    }
                    if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal((void*)4, "info.contentId cannot be null or empty.");
                    }
                }
                bnet_MakeOperation_AndQueueCallback_da3f0(self, 0x1000000000001ULL, &req);
            }
        } else {
            bnet_MakeOperation_AndQueueCallback_da3f0(self, 0x3000000000000ULL, &req);
        }
    }
    return self;
}
