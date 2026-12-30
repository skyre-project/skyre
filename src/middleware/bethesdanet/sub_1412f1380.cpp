// name: bnet::Messages::StartListRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from error text of GetMultiMessageRequest)
// sub_1412f1380: creates or resolves an async task/request from a factory and dispatches it
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412f1380_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412f1380_p {
    unsigned char _pad_0[0x4C0];
    unsigned long long userID;  // 4C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1412f1380_p) == 0x4C8, "Struct_1412f1380_p layout");
}

namespace {
// Struct_1412f1380_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f1380_mgr {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f1380_mgr) == 0x1A78, "Struct_1412f1380_mgr layout");
}

namespace {
struct Out {
    void* ptr;
    void* ctrl;
};
}

extern "C" unsigned char bnet_Library_IsRunning();  // 1412fce70
extern "C" void* bnet_MakeFailedOperation(void* self, unsigned long long a2, void* pending);  // 1412f11d0
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" void* bnet_DeleteObject_ede90(void* p);  // 1412ede90
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void** bnet_Messages_ListRequest_ctor(void** self, void** session, long long filter, void** callback);  // 14137c5d0

extern "C" void* DAT_1433565b0;
extern "C" void* (*DAT_143356368)(unsigned int);

namespace {
struct UniquePtr {
    void* p;
    void (*del)(void*);
    __forceinline ~UniquePtr() {
        if (del) del(p);
    }
};

struct TaskPtr {
    void** p;
    void* (*del)(void*);
    __forceinline ~TaskPtr() {
        if (del) del(p);
    }
};

struct SharedOut {
    Out o;
    __forceinline SharedOut(unsigned long long key) {
        bnet_UserRegistry_Find(&o, key);
    }
    __forceinline ~SharedOut() {
        volatile long* c = (volatile long*)o.ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(c + 2, -1) == 1) {
                (**(void (***)(volatile long*))c)(c);
                if (_InterlockedExchangeAdd(c + 3, -1) == 1) {
                    (*(void (**)(volatile long*))(*(uintptr_t*)c + 8))(c);
                }
            }
        }
    }
};
}

extern "C" void* sub_1412f1380(void* outReq /* src: GUESS (low) */, unsigned long long key /* src: GUESS (medium) */, long long filter /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    unsigned char ok = bnet_Library_IsRunning();
    uintptr_t vtbl = *(uintptr_t*)factory;
    if (!ok) {
        UniquePtr u;
        void* r = (*(void* (**)(void*, UniquePtr*))(vtbl + 0x18))(factory, &u);
        bnet_MakeFailedOperation(outReq, 0x1000000000006ULL, r);
    } else {
        UniquePtr u;
        (*(void* (**)(void*, UniquePtr*))(vtbl + 0x18))(factory, &u);
        ((Struct_1412f1380_p*)u.p)->userID = key;
        SharedOut sh(key);
        if (DAT_1433565b0 == sh.o.ptr) {
            bnet_MakeFailedOperation(outReq, 0x3000000000000ULL, &u);
        } else {
            void** mem = (void**)g_bnet_ModDetails_dtor_pItem(0x23040);
            __m128i copy = _mm_setzero_si128();
            _ReadWriteBarrier();
            if (sh.o.ctrl) {
                _InterlockedIncrement((volatile long*)sh.o.ctrl + 2);
            }
            copy = _mm_loadu_si128((const __m128i*)&sh.o);
            TaskPtr task;
            task.p = bnet_Messages_ListRequest_ctor(mem, (void**)&copy, filter, &u.p);
            task.del = bnet_DeleteObject_ede90;
            Struct_1412f1380_mgr* mgr = (Struct_1412f1380_mgr*)bnet_GetGlobalContext();
            bnet_Network_StartRequest(mgr->network, outReq, &task);
            if (task.del) {
                task.del(task.p);
            }
            task.p = nullptr;
            task.del = nullptr;
        }
    }
    return outReq;
}
