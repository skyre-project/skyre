// name: bnet::StartRequest_0x23040_1412e5210  // src: GUESS (confidence: medium) (when the library runs, constructs the request and queues it; otherwise fails at once with 0x1000000000006)
// Reconstruct sub_1412e5210: content download task dispatch / validation
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412e5210_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e5210_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412e5210_vtbl) == 0x20, "Struct_1412e5210_vtbl layout");
}

namespace {
// Struct_1412e5210_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e5210_p {
    unsigned char _pad_0[0x4B8];
    unsigned long long unk4B8;  // 4B8
};
static_assert(sizeof(Struct_1412e5210_p) == 0x4C0, "Struct_1412e5210_p layout");
}

namespace {
// Struct_1412e5210_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e5210_mgr {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e5210_mgr) == 0x1A78, "Struct_1412e5210_mgr layout");
}

namespace {

struct Holder {
    Struct_1412e5210_p* p;
    void (*del)(void*);
    __forceinline Holder() {}
    __forceinline ~Holder() {
        if (del)
            del(p);
    }
};

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SP {
    void* ptr;
    RefBlock* rep;

    __forceinline SP() : ptr(0), rep(0) {}
    __forceinline SP(const SP& o) : ptr(o.ptr), rep(0) {
        if (o.rep)
            _InterlockedIncrement(&o.rep->uses);
        rep = o.rep;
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

struct Out : SP {};

struct TaskHolder {
    void* p;
    void (*del)(void*);
    __forceinline TaskHolder(void* ptr, void (*d)(void*)) : p(ptr), del(d) {}
    __forceinline ~TaskHolder() {
        if (del)
            del(p);
    }
};

}  // namespace

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" char* bnet_MakeErrorResult_AndQueueCallback_da290(char* self, void* arg, Holder* h);  // 1412da290
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(SP* p);  // 141305bc0
extern "C" void* BNetUGCModReportRequest_ctor(void* mem, SP* sp, const char** contentId, Holder* h);  // 141366b00
extern "C" void bnet_DeleteObject_d7700(void* p);  // 1412d7700
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0

extern "C" char* sub_1412e5210(char* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, const char** reportInfo /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    bool ok = bnet_Library_IsRunning();
    Struct_1412e5210_vtbl* vtbl = (Struct_1412e5210_vtbl*)*(void**)factory;
    if (!ok) {
        Holder h;
        Holder* r = (*(Holder * (**)(void*, Holder*)) vtbl->unk18)(factory, &h);
        bnet_MakeErrorResult_AndQueueCallback_da290(self, (void*)0x1000000000006ULL, r);
    } else {
        Holder h;
        (*(Holder * (**)(void*, Holder*)) vtbl->unk18)(factory, &h);
        h.p->unk4B8 = key;
        Out sp;
        bnet_UserRegistry_Find(&sp, key);
        SP sp_arg(sp);
        if (!std_shared_ptr_ReleaseAndTest(&sp_arg)) {
            bnet_MakeErrorResult_AndQueueCallback_da290(self, (void*)0x3000000000000ULL, &h);
        } else if (*reportInfo && **reportInfo != 0) {
            void* mem = g_bnet_ModDetails_dtor_pItem(0x23040);
            SP sp_arg2(sp);
            void* task = BNetUGCModReportRequest_ctor(mem, &sp_arg2, reportInfo, &h);
            TaskHolder th(task, &bnet_DeleteObject_d7700);
            Struct_1412e5210_mgr* mgr = (Struct_1412e5210_mgr*)bnet_GetGlobalContext();
            bnet_Network_StartRequest(mgr->network, self, &th);
            if (th.del)
                th.del(th.p);
            th.p = 0;
        } else {
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 4)
                    bnet_Log_BDK_Internal((void*)4, "info.contentId cannot be null or empty.");
                if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)4, "info.contentId cannot be null or empty.");
            }
            bnet_MakeErrorResult_AndQueueCallback_da290(self, (void*)0x1000000000001ULL, &h);
        }
    }
    return self;
}
