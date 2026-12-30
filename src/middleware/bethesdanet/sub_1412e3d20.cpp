// name: bnet::Mods::StartSetContentOrderRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from its maker, sub_1412e3d20)
// sub_1412e3d20: validates mediaId and session state, then dispatches or rejects media request
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412e3d20_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e3d20_ptr {
    unsigned char _pad_0[0x4B8];
    unsigned long long userID;  // 4B8  src: GUESS (low)
};
static_assert(sizeof(Struct_1412e3d20_ptr) == 0x4C0, "Struct_1412e3d20_ptr layout");
}

namespace {
// Struct_1412e3d20_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e3d20_ctx {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e3d20_ctx) == 0x1A78, "Struct_1412e3d20_ctx layout");
}

namespace {

struct RefBlock {
    void (**vftable)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SP {
    void* ptr;
    RefBlock* rep;

    __forceinline SP() : ptr(nullptr), rep(nullptr) {}

    __forceinline SP(const SP& o) : ptr(nullptr), rep(nullptr) {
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
                r->vftable[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    r->vftable[1](r);
                }
            }
        }
    }
};

struct Out {
    SP sp;
};

struct Holder {
    void* ptr;
    void (*deleter)(void*);

    __forceinline Holder() {}
    __forceinline Holder(void* p, void (*d)(void*)) : ptr(p), deleter(d) {}

    __forceinline ~Holder() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

struct VTable {
    void* pad[3];
    Holder* (*clone)(void* self, Holder* out);
};

struct Obj {
    VTable* vftable;
};

}  // namespace

extern "C" {
extern unsigned int DAT_1420d5040;
extern void* (*DAT_143356368)(size_t);

bool bnet_Library_IsRunning();
char* bnet_MakeErrorResult_AndQueueCallback_da290(char* self, void* arg, Holder* h);
Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);
bool std_shared_ptr_ReleaseAndTest(SP* p);
void* bnet_Mods_DeleteMediaRequest_ctor(void* mem, SP* sp, void* a3, Holder* h);
void* bnet_DeleteObject_d74c0(void* p);
unsigned long long bnet_GetGlobalContext();
void* bnet_Network_StartRequest(char* self, void* out, void* arg);
bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);
bool bnet_Logger_IsStarted();
unsigned int bnet_Logger_GetCategoryLevel(char* a);
void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);
bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);
void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1412e3d20(char* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, char** mediaId /* src: GUESS (medium) */, Obj* factory /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        Holder h25;
        Holder* r = factory->vftable->clone(factory, &h25);
        bnet_MakeErrorResult_AndQueueCallback_da290(self, (void*)0x1000000000006ULL, r);
    } else {
        Holder h18;
        factory->vftable->clone(factory, &h18);
        ((Struct_1412e3d20_ptr*)h18.ptr)->userID = key;

        Out registryOut;
        bnet_UserRegistry_Find(&registryOut, key);

        SP refCheck(registryOut.sp);
        if (std_shared_ptr_ReleaseAndTest(&refCheck)) {
            if (*mediaId && **mediaId != 0) {
                void* mem = g_bnet_ModDetails_dtor_pItem(0x23040);
                SP userRef(registryOut.sp);
                void* res = bnet_Mods_DeleteMediaRequest_ctor(mem, &userRef, mediaId, &h18);
                Holder h22(res, (void (*)(void*))bnet_DeleteObject_d74c0);
                Struct_1412e3d20_ctx* ctx = (Struct_1412e3d20_ctx*)bnet_GetGlobalContext();
                bnet_Network_StartRequest(ctx->network, self, &h22);
                if (h22.deleter) {
                    h22.deleter(h22.ptr);
                }
                h22.ptr = nullptr;
                h22.deleter = nullptr;
            } else {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 4) {
                        bnet_Log_BDK_Internal((void*)4, "info.mediaId cannot be null or empty.");
                    }
                    if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal((void*)4, "info.mediaId cannot be null or empty.");
                    }
                }
                bnet_MakeErrorResult_AndQueueCallback_da290(self, (void*)0x1000000000001ULL, &h18);
            }
        } else {
            bnet_MakeErrorResult_AndQueueCallback_da290(self, (void*)0x3000000000000ULL, &h18);
        }
    }
    return self;
}
