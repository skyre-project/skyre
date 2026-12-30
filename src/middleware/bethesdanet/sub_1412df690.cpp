// name: bnet::Mods::StartContentOperation_WithId  // src: GUESS (confidence: low) (validates content ID and dispatches async task or error callback)
// sub_1412df690: validates content ID and dispatches async task or error callback
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412df690_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412df690_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412df690_vtbl) == 0x20, "Struct_1412df690_vtbl layout");
}

namespace {
// Struct_1412df690_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412df690_ptr {
    unsigned char _pad_0[0x4F8];
    unsigned long long userId;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412df690_ptr) == 0x500, "Struct_1412df690_ptr layout");
}

namespace {
// Struct_1412df690_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412df690_mgr {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412df690_mgr) == 0x1A78, "Struct_1412df690_mgr layout");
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

    __forceinline SP() : ptr(0), rep(0) {}

    __forceinline SP(const Out& o) : ptr(0), rep(0) {
        if (o.rep)
            _InterlockedIncrement(&o.rep->uses);
        ptr = o.ptr;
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

struct SharedLocal {
    Out raw;

    __forceinline SharedLocal(unsigned long long key);
    __forceinline ~SharedLocal() {
        RefBlock* r = raw.rep;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1)
                    r->vtbl[1](r);
            }
        }
    }
};

struct UniquePtr {
    uintptr_t ptr;
    void (*del)(uintptr_t);

    __forceinline ~UniquePtr() {
        if (del)
            del(ptr);
    }
};

struct TaskPtr {
    void* ptr;
    void* (*del)(void*);
    unsigned long long pad0;
    unsigned long long pad1;

    __forceinline ~TaskPtr() {
        if (del)
            del(ptr);
    }
};

}  // namespace

extern "C" bool bnet_Library_IsRunning(void* a1);  // 1412fce70
extern "C" void* bnet_FailOperation_C8(void* self, unsigned long long code, void* up);  // 1412db310
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(SP* p);  // 141305bc0
extern "C" void* bnet_Mods_MediaUploadInitiateRequest_ctor_635b0(unsigned long long* self, unsigned long long* sharedSession, unsigned long long* uploadInfo, const wchar_t* contentType);  // 1413635b0
extern "C" void* bnet_DeleteObject_d7580(void* p);  // 1412d7580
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

__forceinline SharedLocal::SharedLocal(unsigned long long key) {
    bnet_UserRegistry_Find(&raw, key);
}

extern "C" void* sub_1412df690(void* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, const char** contentIdPtr /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    bool ok = bnet_Library_IsRunning(self);
    Struct_1412df690_vtbl* vtbl = (Struct_1412df690_vtbl*)*(void**)factory;
    if (!ok) {
        UniquePtr up2;
        UniquePtr* p = (*(UniquePtr * (**)(void*, UniquePtr*)) vtbl->unk18)(factory, &up2);
        bnet_FailOperation_C8(self, 0x1000000000006ULL, p);
    } else {
        UniquePtr up1;
        (*(UniquePtr * (**)(void*, UniquePtr*)) vtbl->unk18)(factory, &up1);
        ((Struct_1412df690_ptr*)up1.ptr)->userId = key;
        SharedLocal sp(key);
        if (std_shared_ptr_ReleaseAndTest(&SP(sp.raw))) {
            const char* s = *contentIdPtr;
            if (s && *s != 0) {
                unsigned long long* mem = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x23040);
                SP sp_arg(sp.raw);
                void* task = bnet_Mods_MediaUploadInitiateRequest_ctor_635b0(mem, (unsigned long long*)&sp_arg, (unsigned long long*)contentIdPtr, (const wchar_t*)&up1);
                TaskPtr tp;
                tp.ptr = task;
                tp.del = &bnet_DeleteObject_d7580;
                tp.pad0 = 0;
                tp.pad1 = 0;
                Struct_1412df690_mgr* mgr = (Struct_1412df690_mgr*)bnet_GetGlobalContext();
                bnet_Network_StartRequest(mgr->network, self, &tp);
                if (tp.del)
                    tp.del(tp.ptr);
                tp.ptr = 0;
            } else {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 4)
                        bnet_Log_BDK_Internal((void*)4, "info.contentId cannot be null or empty.");
                    if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal))
                        bnet_ReportLog_bdk_internal((void*)4, "info.contentId cannot be null or empty.");
                }
                bnet_FailOperation_C8(self, 0x1000000000001ULL, &up1);
            }
        } else {
            bnet_FailOperation_C8(self, 0x3000000000000ULL, &up1);
        }
    }
    return self;
}
