// name: bnet::Mods::UploadContent  // src: GUESS (confidence: medium) (Dispatches a workshop task from a content-info struct; validates contentId; called from bnet::Mods::)
// sub_1412e1dd0: BNet workshop content upload / update task dispatcher
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412e1dd0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e1dd0_ptr {
    unsigned char _pad_0[0x4C0];
    unsigned long long userId;  // 4C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e1dd0_ptr) == 0x4C8, "Struct_1412e1dd0_ptr layout");
}

// Opaque_1412e1dd0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412e1dd0_a1;

// Opaque_1412e1dd0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412e1dd0_mem;

namespace {
// Struct_1412e1dd0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e1dd0_ctx {
    unsigned char _pad_0[0x1A70];
    void* network;  // 1A70  src: GUESS (low)
};
static_assert(sizeof(Struct_1412e1dd0_ctx) == 0x1A78, "Struct_1412e1dd0_ctx layout");
}

namespace {

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SP {
    void* ptr;
    RefBlock* ctrl;

    __forceinline SP() : ptr(nullptr), ctrl(nullptr) {}

    __forceinline SP(const SP& o) : ptr(o.ptr), ctrl(nullptr) {
        if (o.ctrl) {
            _InterlockedIncrement(&o.ctrl->uses);
        }
        ptr = o.ptr;
        ctrl = o.ctrl;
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

struct Out {
    void* ptr;
    RefBlock* ctrl;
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

struct VTableA4 {
    void* pad[3];
    UniqueDel* (*get)(void* self, UniqueDel* out);
};

struct ObjA4 {
    VTableA4* vtbl;
};

}  // namespace

extern "C" {
bool bnet_Logger_GoesToReport(int a1, int a2);
unsigned int bnet_Logger_GetCategoryLevel(char* a);
bool bnet_Logger_IsMuted(int a1, int a2);
bool bnet_Logger_IsStarted();
void* bnet_DeleteObject_d7200(void* p);
void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);
void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);
void* bnet_MakeOperation_AndQueueCallback_da600(void* self, void* p, long long* rec);
unsigned long long bnet_GetGlobalContext();
bool bnet_Library_IsRunning();
Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);
bool std_shared_ptr_ReleaseAndTest(SP* p);
void* bnet_Network_StartRequest(char* self, void* out, void* arg);
void* bnet_Mods_GetContentRequest_ctor_57780(void* a1, void* a2, void* a3, const wchar_t* a4);

extern int DAT_1420d5040;
extern void* (*DAT_143356368)(unsigned int);
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_1412e1dd0(Opaque_1412e1dd0_a1* operation /* src: GUESS (low) */, unsigned long long userId /* src: GUESS (low) */, const char** contentPath /* src: GUESS (low) */, ObjA4* source /* src: GUESS (low) */) {
    if (!bnet_Library_IsRunning()) {
        UniqueDel tmp;
        UniqueDel* res = source->vtbl->get(source, &tmp);
        bnet_MakeOperation_AndQueueCallback_da600(operation, (void*)0x1000000000006ULL, (long long*)res);
    } else {
        UniqueDel heldObject;
        source->vtbl->get(source, &heldObject);
        ((Struct_1412e1dd0_ptr*)heldObject.ptr)->userId = userId;

        SP userShared;
        bnet_UserRegistry_Find((Out*)&userShared, userId);

        SP sharedCopy(userShared);
        if (std_shared_ptr_ReleaseAndTest(&sharedCopy)) {
            if (*contentPath && **contentPath) {
                Opaque_1412e1dd0_mem* mem = (Opaque_1412e1dd0_mem*)g_bnet_ModDetails_dtor_pItem(0x23040);
                SP requestShared(userShared);
                void* obj = bnet_Mods_GetContentRequest_ctor_57780(mem, &requestShared, contentPath, (const wchar_t*)&heldObject);
                UniqueDel requestHolder(obj, (void (*)(void*))bnet_DeleteObject_d7200);
                Struct_1412e1dd0_ctx* ctx = (Struct_1412e1dd0_ctx*)bnet_GetGlobalContext();
                bnet_Network_StartRequest((char*)ctx->network, operation, &requestHolder);
                if (requestHolder.del) {
                    requestHolder.del(requestHolder.ptr);
                }
                requestHolder.ptr = nullptr;
                requestHolder.del = nullptr;
            } else {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 4)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_bnet_LogCategory_BdkInternal) <= 4) {
                        bnet_Log_BDK_Internal((void*)4, "info.contentId cannot be null or empty.");
                    }
                    if (bnet_Logger_GoesToReport(4, g_bnet_LogCategory_BdkInternal)) {
                        bnet_ReportLog_bdk_internal((void*)4, "info.contentId cannot be null or empty.");
                    }
                }
                bnet_MakeOperation_AndQueueCallback_da600(operation, (void*)0x1000000000001ULL, (long long*)&heldObject);
            }
        } else {
            bnet_MakeOperation_AndQueueCallback_da600(operation, (void*)0x3000000000000ULL, (long long*)&heldObject);
        }
    }
    return operation;
}
