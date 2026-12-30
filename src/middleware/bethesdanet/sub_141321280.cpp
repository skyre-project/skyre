// name: bnet::Account::StartExternalAuthenticate  // src: GUESS (confidence: medium) (bnet request builder (variant with a 0x1b8-byte request object): asks the callback source a4 (vtable slot 0x18) for its (object, deleter) pair)
// locals: src: GUESS (confidence: medium) (named from their use)
// bnet request builder (variant with a 0x1b8-byte request object): asks the callback source a4 (vtable slot
// 0x18) for its (object, deleter) pair, then either forwards it straight to sub_14131f0b0 (bnet unavailable /
// key already registered) or wraps it in a freshly allocated request object and hands that to the request
// manager. Returns a1.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141321280_v20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141321280_v20 {
    unsigned char _pad_0[0x19E8];
    unsigned long long userKey;  // 19E8  src: GUESS (low)
};
static_assert(sizeof(Struct_141321280_v20) == 0x19F0, "Struct_141321280_v20 layout");
}

namespace {
// Struct_141321280_hi: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141321280_hi {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141321280_hi) == 0x10, "Struct_141321280_hi layout");
}

namespace {
// Struct_141321280_v16: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141321280_v16 {
    unsigned char _pad_0[0x10];
    char* taskQueue;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141321280_v16) == 0x18, "Struct_141321280_v16 layout");
}

namespace {
// Struct_141321280_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141321280_v25 {
    unsigned char _pad_0[0x120];
    unsigned char operation[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141321280_v25) == 0x128, "Struct_141321280_v25 layout");
}

struct Op;
struct Out;
struct Proxy;

extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(void** self, Op* op);  // 1412ed4b0
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" void* bnet_DeleteObject_1d4f0(void* p);  // 14131d4f0
extern "C" Proxy* bnet_MakeOperation_AndQueueCallback_1f0b0(Proxy* self, long long error, long long* callback);  // 14131f0b0
extern "C" void* bnet_SessionLoginTask_ctor(void* self, void* p, long long a3, void* r9, long long* a5, long long* callback);  // 1413b1b40
extern "C" long long DAT_143358f98;
extern "C" void* (*DAT_143356368)(unsigned int);

namespace {
struct P16 {
    long long lo;
    volatile long* hi;
};

__forceinline void relPair(volatile long* cb) {
    if (cb) {
        if (_InterlockedExchangeAdd((volatile long*)((char*)cb + 8), -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)cb))(cb);
            if (_InterlockedExchangeAdd((volatile long*)((char*)cb + 0xc), -1) == 1)
                (*(void (**)(volatile long*))(*(char**)cb + 8))(cb);
        }
    }
}

// (object, deleter) pair filled by the callback source, followed by the key/refcount pair.
struct Scope {
    long long v20;
    void (*v21)(long long);
    P16 v22;
    ~Scope() {
        relPair(v22.hi);
        if (v21)
            v21(v20);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141321280(void** object /* src: GUESS (low) */, unsigned long long key /* src: GUESS (medium) */, long long tokenRef /* src: GUESS (medium) */, long long* callback /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        struct {
            long long object;
            void (*destroy)(long long);
        } clonedCallback = {};  // the callee writes both
        void* copy = (*(void* (**)(void*, void*))(*(char**)callback + 0x18))(callback, &clonedCallback);
        bnet_MakeOperation_AndQueueCallback_1f0b0((Proxy*)object, 0x1000000000006LL, (long long*)copy);
        if (clonedCallback.destroy)
            clonedCallback.destroy(clonedCallback.object);
    } else {
        Scope s;
        s.v21 = 0;
        s.v20 = 0;
        (*(void (**)(void*, void*))(*(char**)callback + 0x18))(callback, &s.v20);
        ((Struct_141321280_v20*)s.v20)->userKey = key;
        bnet_UserRegistry_Find((Out*)&s.v22, key);
        if (g_bnet_Account_NoSession == s.v22.lo) {
            bnet_MakeOperation_AndQueueCallback_1f0b0((Proxy*)object, 0x3000000000000LL, &s.v20);
        } else {
            long long network = *(long long*)((char*)bnet_GetGlobalContext() + 0x1a70);
            long long taskList = *(long long*)((char*)bnet_GetGlobalContext() + 0x1a70) + 0x6b0;
            void* alloc = g_bnet_ModDetails_dtor_pItem(0x1b8);
            void* r9 = (void*)(network ? network + 8 : 0);
            P16 sessionCopy;
            sessionCopy.lo = 0;
            sessionCopy.hi = 0;
            if (s.v22.hi)
                _InterlockedIncrement((volatile long*)((Struct_141321280_hi*)s.v22.hi)->refCount);
            sessionCopy = s.v22;
            Struct_141321280_v25* sessionLoginTask = (Struct_141321280_v25*)bnet_SessionLoginTask_ctor(alloc, &sessionCopy, tokenRef, r9, &taskList, &s.v20);
            Struct_141321280_v16* networkObject = (Struct_141321280_v16*)*(long long*)((char*)bnet_GetGlobalContext() + 0x1a70);
            void* loginTask = sessionLoginTask ? (void*)&sessionLoginTask->operation : 0;
            bnet_AsyncOperationProxy_ctor_ed4b0(object, (Op*)loginTask);
            long long taskHolder[2];
            taskHolder[0] = (long long)sessionLoginTask;
            taskHolder[1] = (long long)bnet_DeleteObject_1d4f0;
            (*(void (**)(void*, void*))(networkObject->taskQueue))(&networkObject->taskQueue, taskHolder);
        }
    }
    return object;
}
