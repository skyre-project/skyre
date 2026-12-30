// name: bnet::Mods::StartContentOperation_CheckedId  // src: GUESS (confidence: low) (checks that the library runs and that info.contentId is set, then starts the request or fails with an error)
// Reconstructed sub_1412df980
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412df980_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412df980_ptr {
    unsigned char _pad_0[0xDF0];
    unsigned long long unkDF0;  // DF0
};
static_assert(sizeof(Struct_1412df980_ptr) == 0xDF8, "Struct_1412df980_ptr layout");
}

namespace {
// Struct_1412df980_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412df980_mgr {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412df980_mgr) == 0x1A78, "Struct_1412df980_mgr layout");
}

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long use_count;
    volatile long weak_count;
};

struct SP {
    void* ptr;
    RefBlock* ref;

    SP() : ptr(nullptr), ref(nullptr) {}
    SP(const SP& o) : ptr(nullptr), ref(nullptr) {
        if (o.ref) {
            _InterlockedIncrement(&o.ref->use_count);
        }
        ptr = o.ptr;
        ref = o.ref;
    }
    ~SP() {
        RefBlock* r = ref;
        if (r) {
            long c = -1;
            if (_InterlockedExchangeAdd(&r->use_count, c) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weak_count, c) == 1) {
                    r->vtbl[1](r);
                }
            }
        }
    }
};

struct Out {
    SP sp;
};

struct Holder {
    Struct_1412df980_ptr* ptr;
    void (*del)(void*);
    ~Holder() {
        if (del) del(ptr);
    }
};

struct TaskHolder {
    void* ptr;
    void* (*del)(void*);
    ~TaskHolder() {
        if (del) del(ptr);
        ptr = nullptr;
    }
};

struct VObj {
    void** vtbl;
};
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" unsigned int DAT_1420d5040;
extern "C" char* bnet_FailOperation_9C0(char* self, void* error, Holder* callback);  // 1412db3c0
extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(SP* p);  // 141305bc0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void* bnet_DeleteObject_d75c0(void* p);  // 1412d75c0
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_Mods_MediaUploadRequest_ctor_64560(void* self, void** sharedSession, void** pathParts, const wchar_t* contentType);  // 141364560

namespace {
struct RawMem {
    void* p;
    RawMem(size_t n) : p(g_bnet_ModDetails_dtor_pItem(n)) {}
    ~RawMem() { bnet_DeleteObject_d75c0(p); }
};
}

extern "C" char* sub_1412df980(char* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, char** pathParts /* src: GUESS (medium) */, VObj* factory /* src: GUESS (medium) */) {
    bool ok = bnet_Library_IsRunning();
    void** vtbl = factory->vtbl;
    if (!ok) {
        Holder h2;
        Holder* r = ((Holder * (*)(VObj*, Holder*)) vtbl[3])(factory, &h2);
        bnet_FailOperation_9C0(self, (void*)0x1000000000006ULL, r);
    } else {
        Holder h1;
        ((Holder * (*)(VObj*, Holder*)) vtbl[3])(factory, &h1);
        h1.ptr->unkDF0 = key;
        Out sp_main;
        bnet_UserRegistry_Find(&sp_main, key);
        if (std_shared_ptr_ReleaseAndTest(&SP(sp_main.sp))) {
            if (*pathParts && **pathParts) {
                void* task;
                {
                    RawMem mem(0x23040);
                    SP sp_arg(sp_main.sp);
                    task = bnet_Mods_MediaUploadRequest_ctor_64560(mem.p, (void**)&sp_arg, (void**)pathParts, (const wchar_t*)&h1);
                    mem.p = nullptr;
                }
                TaskHolder th;
                th.ptr = task;
                th.del = bnet_DeleteObject_d75c0;
                Struct_1412df980_mgr* mgr = (Struct_1412df980_mgr*)bnet_GetGlobalContext();
                bnet_Network_StartRequest(mgr->network, self, &th);
            } else {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 4) {
                        bnet_Log_BDK_Internal((void*)4, "info.contentId cannot be null or empty.");
                    }
                    if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal((void*)4, "info.contentId cannot be null or empty.");
                    }
                }
                bnet_FailOperation_9C0(self, (void*)0x1000000000001ULL, &h1);
            }
        } else {
            bnet_FailOperation_9C0(self, (void*)0x3000000000000ULL, &h1);
        }
    }
    return self;
}
