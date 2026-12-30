// name: bnet::Catalog::StartItemRequest_1413d95f0  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from a catalog request made by sub_1413d8220)
// sub_1413d95f0: dispatches or completes a catalog request (flag=true, size=0x23048)
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413d95f0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413d95f0_ptr {
    unsigned char _pad_0[0x4C0];
    unsigned long long userID;  // 4C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1413d95f0_ptr) == 0x4C8, "Struct_1413d95f0_ptr layout");
}

namespace {
// Struct_1413d95f0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d95f0_mgr {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d95f0_mgr) == 0x1A78, "Struct_1413d95f0_mgr layout");
}

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long use_count;
    volatile long weak_count;
};
}

struct Out {
    uint64_t ptr;
    RefBlock* ref;
};

namespace {
struct UniqueGuard {
    uint64_t ptr;
    void (*deleter)(uint64_t);
    __forceinline ~UniqueGuard() {
        if (deleter)
            deleter(ptr);
    }
};

struct TaskGuard {
    void* ptr;
    void* (*deleter)(void*);
    __forceinline ~TaskGuard() {
        if (deleter)
            deleter(ptr);
        ptr = nullptr;
    }
};

struct OutGuard {
    Out val;
    __forceinline ~OutGuard() {
        RefBlock* r = val.ref;
        if (r) {
            if (_InterlockedExchangeAdd(&r->use_count, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weak_count, -1) == 1)
                    r->vtbl[1](r);
            }
        }
    }
};
}

extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* bnet_DeleteObject_d7ef0(void* p);  // 1413d7ef0
extern "C" long long* bnet_client_MakeErrorResult_d86b0(long long* result, long long error, long long* callback);  // 1413d86b0
extern "C" void* bnet_Catalog_ItemRequest_ctor(char* self, void** a2, char* a3, bool includeDetails, uint64_t* body);  // 141442f70

extern "C" char* (*DAT_143356368)(size_t);
extern "C" uint64_t DAT_143359f80;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_1413d95f0(long long* outResult /* src: GUESS (low) */, unsigned long long key /* src: GUESS (medium) */, char* reqParams /* src: GUESS (low) */, void* factory /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        UniqueGuard g2;
        long long* callback = (*(long long* (**)(void*, UniqueGuard*))(*(uint64_t*)factory + 0x18))(factory, &g2);
        bnet_client_MakeErrorResult_d86b0(outResult, 0x1000000000006LL, callback);
    } else {
        UniqueGuard g1;
        (*(void (**)(void*, UniqueGuard*))(*(uint64_t*)factory + 0x18))(factory, &g1);
        ((Struct_1413d95f0_ptr*)g1.ptr)->userID = key;
        OutGuard og;
        bnet_UserRegistry_Find(&og.val, key);
        if (g_bnet_Catalog_NoSession == og.val.ptr) {
            bnet_client_MakeErrorResult_d86b0(outResult, 0x3000000000000LL, (long long*)&g1);
        } else {
            char* mem = g_bnet_ModDetails_dtor_pItem(0x23048);
            __m128i copy = _mm_setzero_si128();
            _ReadWriteBarrier();
            if (og.val.ref)
                _InterlockedIncrement(&og.val.ref->use_count);
            copy = _mm_loadu_si128((const __m128i*)&og.val);
            TaskGuard tg;
            tg.ptr = bnet_Catalog_ItemRequest_ctor(mem, (void**)&copy, reqParams, true, &g1.ptr);
            tg.deleter = &bnet_DeleteObject_d7ef0;
            uint64_t pad[2];
            pad[0] = 0;
            pad[1] = 0;
            _ReadWriteBarrier();
            Struct_1413d95f0_mgr* mgr = (Struct_1413d95f0_mgr*)bnet_GetGlobalContext();
            bnet_Network_StartRequest(mgr->network, outResult, &tg);
        }
    }
    return outResult;
}
