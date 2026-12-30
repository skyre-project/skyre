// name: bnet::Mods::StartUpdateCollection  // src: GUESS (confidence: medium) (dispatches collection action via UGCCollectionRequest::UGCCollectionRequest / bnet::Network::StartRequest or completes via bnet::<>::MakeErrorResult)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412e7fd0: dispatches collection action via sub_14136cc40 / sub_1413485b0 or completes via sub_1412da550
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412e7fd0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e7fd0_ptr {
    unsigned char _pad_0[0x4C0];
    unsigned long long userID;  // 4C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1412e7fd0_ptr) == 0x4C8, "Struct_1412e7fd0_ptr layout");
}

namespace {
// Struct_1412e7fd0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e7fd0_ctx {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e7fd0_ctx) == 0x1A78, "Struct_1412e7fd0_ctx layout");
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
};

struct SP {
    void* ptr;
    RefBlock* rep;

    __forceinline SP() : ptr(nullptr), rep(nullptr) {}

    __forceinline SP(const Out& o) : ptr(nullptr), rep(nullptr) {
        if (o.rep) {
            _InterlockedIncrement(&o.rep->uses);
        }
        ptr = o.ptr;
        rep = o.rep;
    }

    __forceinline ~SP() {
        RefBlock* r = rep;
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

struct UniqueDel {
    void* ptr;
    void (*del)(void*);

    __forceinline UniqueDel() {}
    __forceinline UniqueDel(void* p, void (*d)(void*)) : ptr(p), del(d) {}
    __forceinline ~UniqueDel() {
        if (del) {
            del(ptr);
        }
    }
};

}  // namespace

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void* bnet_DeleteObject_d7980(void* self);  // 1412d7980
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_client_MakeErrorResult_da550(char* result, void* error, void** callback);  // 1412da550
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(SP* p);  // 141305bc0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0

extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" void* UGCCollectionRequest_ctor_6cc40(void* mem, SP* sp, const char* pathSuffix, void* metadata, UniqueDel* ud);  // 14136cc40
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1412e7fd0(char* object /* src: GUESS (low) */, unsigned long long key /* src: GUESS (medium) */, const char* pathSuffix /* src: GUESS (medium) */, void* metadata /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        UniqueDel tmp;
        void** r = (void**)((*(void*** (**)(void*, UniqueDel*))(*(void***)factory + 3))(factory, &tmp));
        bnet_client_MakeErrorResult_da550(object, (void*)0x1000000000006ULL, r);
    } else {
        UniqueDel uniqueDel;
        (*(void* (**)(void*, UniqueDel*))(*(void***)factory + 3))(factory, &uniqueDel);
        ((Struct_1412e7fd0_ptr*)uniqueDel.ptr)->userID = key;

        Out v21_raw;
        bnet_UserRegistry_Find(&v21_raw, key);
        SP result;
        result.ptr = v21_raw.ptr;
        result.rep = v21_raw.rep;

        SP checkRef(v21_raw);
        bool ok = std_shared_ptr_ReleaseAndTest(&checkRef);
        checkRef.rep = nullptr;

        if (!ok) {
            bnet_client_MakeErrorResult_da550(object, (void*)0x3000000000000ULL, &uniqueDel.ptr);
        } else if (pathSuffix && *pathSuffix) {
            void* mem = g_bnet_ModDetails_dtor_pItem(0x23040);
            SP copy(v21_raw);
            copy.rep = nullptr;
            void* obj = UGCCollectionRequest_ctor_6cc40(mem, &copy, pathSuffix, metadata, &uniqueDel);
            UniqueDel requestHolder(obj, (void (*)(void*))bnet_DeleteObject_d7980);
            Struct_1412e7fd0_ctx* ctx = (Struct_1412e7fd0_ctx*)bnet_GetGlobalContext();
            bnet_Network_StartRequest(ctx->network, object, &requestHolder);
        } else {
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 4) {
                    bnet_Log_BDK_Internal((void*)4, "collectionId cannot be null or empty.");
                }
                if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)4, "collectionId cannot be null or empty.");
                }
            }
            bnet_client_MakeErrorResult_da550(object, (void*)0x1000000000001ULL, &uniqueDel.ptr);
        }
    }
    return object;
}
