// name: bnet::Mods::StartUpdateCollectionPreference  // src: GUESS (confidence: medium) (BNet collection/mod operation handler with shared_ptr and custom deleter holders)
// sub_1412e82c0: BNet collection/mod operation handler with shared_ptr and custom deleter holders
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412e82c0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e82c0_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412e82c0_vtbl) == 0x20, "Struct_1412e82c0_vtbl layout");
}

namespace {
// Struct_1412e82c0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e82c0_ptr {
    unsigned char _pad_0[0x4B8];
    unsigned long long userKey;  // 4B8  src: GUESS (low)
};
static_assert(sizeof(Struct_1412e82c0_ptr) == 0x4C0, "Struct_1412e82c0_ptr layout");
}

namespace {
// Struct_1412e82c0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e82c0_a3 {
    unsigned char _pad_0[0x20];
    char* collectionId;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e82c0_a3) == 0x28, "Struct_1412e82c0_a3 layout");
}

namespace {
// Struct_1412e82c0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e82c0_mgr {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e82c0_mgr) == 0x1A78, "Struct_1412e82c0_mgr layout");
}

namespace {

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long shared_count;
    volatile long weak_count;
};

struct Out {
    void* ptr;
    RefBlock* ctrl;
};

struct SP {
    void* ptr;
    RefBlock* ctrl;

    __forceinline SP() : ptr(nullptr), ctrl(nullptr) {}

    __forceinline SP(const Out& o) : ptr(o.ptr), ctrl(o.ctrl) {
        if (ctrl) {
            _InterlockedIncrement(&ctrl->shared_count);
        }
    }

    __forceinline ~SP() {
        if (ctrl) {
            if (_InterlockedExchangeAdd(&ctrl->shared_count, -1) == 1) {
                ctrl->vtbl[0](ctrl);
                if (_InterlockedExchangeAdd(&ctrl->weak_count, -1) == 1) {
                    ctrl->vtbl[1](ctrl);
                }
            }
        }
    }
};

struct Holder {
    char* ptr;
    void (*deleter)(char*);

    __forceinline Holder() {}
    __forceinline Holder(char* p, void (*d)(char*)) : ptr(p), deleter(d) {}
    __forceinline ~Holder() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

struct structOutGuard {
    Out o;
    __forceinline ~structOutGuard() {
        RefBlock* c = o.ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(&c->shared_count, -1) == 1) {
                c->vtbl[0](c);
                if (_InterlockedExchangeAdd(&c->weak_count, -1) == 1) {
                    c->vtbl[1](c);
                }
            }
        }
    }
};

}  // namespace

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void* bnet_DeleteObject_d7b00(char* p);  // 1412d7b00
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* bnet_MakeErrorResult_AndQueueCallback_da290(char* self, void* arg, Holder* h);  // 1412da290
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" bool bnet_Library_IsRunning(char* a1);  // 1412fce70
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(SP* p);  // 141305bc0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" char* bnet_Mods_UpdateCollectionPreferenceRequest_ctor(void* mem, SP* sp, char* preferenceQuery, Holder* h);  // 14136ef70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1412e82c0(char* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, Struct_1412e82c0_a3* info /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    bool ok = bnet_Library_IsRunning(self);
    Struct_1412e82c0_vtbl* vtbl = (Struct_1412e82c0_vtbl*)*(void**)factory;
    if (!ok) {
        Holder h26;
        Holder* r = (*(Holder * (**)(void*, Holder*)) vtbl->unk18)(factory, &h26);
        bnet_MakeErrorResult_AndQueueCallback_da290(self, (void*)0x1000000000006ULL, r);
    } else {
        Holder h19;
        (*(Holder * (**)(void*, Holder*)) vtbl->unk18)(factory, &h19);
        ((Struct_1412e82c0_ptr*)h19.ptr)->userKey = key;

        structOutGuard registryGuard;
        bnet_UserRegistry_Find(&registryGuard.o, key);

        SP checkRef(registryGuard.o);
        if (std_shared_ptr_ReleaseAndTest(&checkRef)) {
            char* s = info->collectionId;
            if (s && *s != 0) {
                void* mem = g_bnet_ModDetails_dtor_pItem(0x23040);
                SP requestRef(registryGuard.o);
                char* obj = bnet_Mods_UpdateCollectionPreferenceRequest_ctor(mem, &requestRef, (char*)info, &h19);
                Holder h23(obj, (void (*)(char*))bnet_DeleteObject_d7b00);
                Struct_1412e82c0_mgr* mgr = (Struct_1412e82c0_mgr*)bnet_GetGlobalContext();
                bnet_Network_StartRequest(mgr->network, self, &h23);
                if (h23.deleter) {
                    h23.deleter(h23.ptr);
                }
                h23.ptr = nullptr;
                h23.deleter = nullptr;
            } else {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 4) {
                        bnet_Log_BDK_Internal((void*)4, "info.collectionId cannot be null or empty.");
                    }
                    if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal((void*)4, "info.collectionId cannot be null or empty.");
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
