// name: bnet::Account::StartExternalServiceRetrieveAccountRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from the error texts of its answer handler)
// sub_141324470: creates and dispatches a 0x23040-byte task object if lookup succeeds
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141324470_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141324470_ptr {
    unsigned char _pad_0[0x4C0];
    unsigned long long userID;  // 4C0  src: GUESS (low)
};
static_assert(sizeof(Struct_141324470_ptr) == 0x4C8, "Struct_141324470_ptr layout");
}

namespace {
// Struct_141324470_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141324470_tls {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_141324470_tls) == 0x1A78, "Struct_141324470_tls layout");
}

namespace {
struct RefBlock {
    void (**vtbl)(void*);
    volatile long uses;
    volatile long weaks;
};

struct Pending {
    char* ptr;
    void (*del)(void*);
    ~Pending() {
        if (del) del(ptr);
    }
};

struct Out {
    void* ptr;
    RefBlock* ref;
    ~Out() {
        RefBlock* r = ref;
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

struct Ret {
    long long v;
};

struct Pack {
    __m128i vec;
    long long z1;
    long long z2;
};
}

extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" Ret bnet_MakeOperation_AndQueueCallback_1f000(void* a2, Pending* a3, __int64 aw3);  // 14131f000
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" const char* bnet_User_GetText_Locked_05590(void* self);  // 141305590
extern "C" void* bnet_Account_ExternalServiceRetrieveAccountRequest_ctor(char* req, char* token, int platform, const char*** externalIds, void** ownedSlot);  // 1413c1fe0
extern "C" void* bnet_DeleteObject_1d530(void* p);  // 14131d530
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0

extern "C" void* DAT_143358f98;
extern "C" char* (*DAT_143356368)(size_t);

extern "C" void* sub_141324470(void* a1, unsigned long long key /* src: GUESS (medium) */, int platform /* src: GUESS (medium) */, const __m128i* accountRef /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        Pending p;
        Pending* res = (*(Pending * (**)(void*, Pending*))(*(char**)callback + 0x18))(callback, &p);
        bnet_MakeOperation_AndQueueCallback_1f000(a1, (Pending*)0x1000000000006ULL, (__int64)res);
    } else {
        Pending p;
        (*(Pending * (**)(void*, Pending*))(*(char**)callback + 0x18))(callback, &p);
        ((Struct_141324470_ptr*)p.ptr)->userID = key;
        Out out;
        bnet_UserRegistry_Find(&out, key);
        if (g_bnet_Account_NoSession == out.ptr) {
            bnet_MakeOperation_AndQueueCallback_1f000(a1, (Pending*)0x3000000000000ULL, (__int64)&p);
        } else {
            const char* name = bnet_User_GetText_Locked_05590(out.ptr);
            char* mem = g_bnet_ModDetails_dtor_pItem(0x23040);
            Pack pk;
            pk.vec = _mm_loadu_si128(accountRef);
            void* obj = bnet_Account_ExternalServiceRetrieveAccountRequest_ctor(mem, (char*)name, platform, (const char***)&pk, (void**)&p);
            Pending task;
            task.ptr = (char*)obj;
            task.del = (void (*)(void*))bnet_DeleteObject_1d530;
            pk.z1 = 0;
            pk.z2 = 0;
            Struct_141324470_tls* tls = (Struct_141324470_tls*)bnet_GetGlobalContext();
            bnet_Network_StartRequest(tls->network, a1, &task);
            if (task.del) {
                task.del(task.ptr);
            }
            task.ptr = nullptr;
            task.del = nullptr;
        }
    }
    return a1;
}
