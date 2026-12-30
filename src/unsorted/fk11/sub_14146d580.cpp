// name: DispatchSocketRequest  // src: GUESS (confidence: medium) (locks a socket handle and forwards the request, else builds a "terminated during request" error resp)
// sub_14146d580: dispatches a request through a locked socket handle or builds a "Socket was terminated during request" error response.
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14146d580_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14146d580_ptr {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
    unsigned char _pad_80[0x8];
    void* errorCode;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_14146d580_ptr) == 0x90, "Struct_14146d580_ptr layout");
}

// Opaque_14146d580_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14146d580_a4;

namespace {
struct Proxy;
}

extern "C" void std_shared_ptr_dtor_84e80(void* self);  // 141284e80
extern "C" unsigned long long bnet_StringLength(const char* str);  // 14128eb90
extern "C" void* bnet_AsyncOperationProxy_ctor_b3440(void* self, void* other);  // 1412b3440
extern "C" void bnet_JobQueueSet_Push_dd9e0(void* self, void* rec);  // 1412dd9e0
extern "C" void bnet_CriticalSection_Unlock(void* cs);  // 1412ed4a0
extern "C" void* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(void* self, void* p);  // 1412ed530
extern "C" void FixedString_512_Append(void* str, long long from, unsigned long long size);  // 1413049c0
extern "C" long long FixedString_FixedString_Copy_627a0(long long dest, void* source);  // 1414627a0
extern "C" long long* bnet_SharedState_Lock_67070(void* handle, void* out);  // 141467070

extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(long long);

namespace {

struct LockGuard {
    long long ptr;
    long long lock;

    __forceinline LockGuard(long long* a1) {
        bnet_SharedState_Lock_67070(a1, &ptr);
    }

    __forceinline ~LockGuard() {
        if (lock) {
            bnet_CriticalSection_Unlock((char*)lock + 0x10);
        }
    }
};

struct Proxy {
    void* f0;
    void* f1;
    void* tail[0x40];

    __forceinline Proxy(void* code) {
        bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(this, code);
    }

    __forceinline ~Proxy() {
        std_shared_ptr_dtor_84e80(&tail[0]);
    }
};

struct UniquePtr {
    long long ptr;
    void (*del)(long long);

    __forceinline UniquePtr() {}

    __forceinline UniquePtr(UniquePtr&& o) : ptr(o.ptr), del(o.del) {
        o.ptr = 0;
        o.del = 0;
    }

    __forceinline ~UniquePtr() {
        if (del) {
            del(ptr);
        }
        ptr = 0;
    }
};

struct UniquePtrArg {
    long long ptr;
    void (*del)(long long);

    __forceinline UniquePtrArg(UniquePtr& o) : ptr(o.ptr), del(o.del) {
        o.ptr = 0;
        o.del = 0;
    }

    __forceinline ~UniquePtrArg() {
        if (del) {
            del(ptr);
        }
    }
};

struct StrBuf {
    long long p0;
    long long p1;
    long long p2;
    long long p3;
    char p4;

    __forceinline StrBuf(const char* s) {
        p0 = 0;
        p2 = 0;
        p3 = 0;
        p4 = 0;
        p1 = 0;
        uint64_t len = bnet_StringLength(s);
        FixedString_512_Append(&p0, (long long)s, len);
    }

    __forceinline ~StrBuf() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p0);
        }
    }
};

struct Raw128 {
    long long lo;
    long long hi;
};

}  // namespace

extern "C" void** sub_14146d580(long long* socket /* src: GUESS (low) */, void** result /* src: GUESS (low) */, Raw128* payload /* src: GUESS (low) */, Opaque_14146d580_a4* queue /* src: GUESS (low) */, long long owner /* src: GUESS (low) */) {
    LockGuard guard(socket);
    if (guard.ptr) {
        Raw128 copy = *payload;
        (*(void (**)(long long, void**, Raw128*, char**, long long))(*(long long*)guard.ptr + 0x10))(
            guard.ptr, result, &copy, (char**)queue, owner);
    } else {
        void* const errCode = (void*)0x2000000000013ULL;
        Proxy proxy(errCode);
        UniquePtr up;
        (*(void (**)(long long, UniquePtr*))(*(long long*)owner + 0x18))(owner, &up);
        ((Struct_14146d580_ptr*)up.ptr)->unk78 = proxy.f1;
        ((Struct_14146d580_ptr*)up.ptr)->errorCode = errCode;
        {
            StrBuf sb("Socket was terminated during request");
            FixedString_FixedString_Copy_627a0(up.ptr + 0x90, &sb.p0);
        }
        {
            UniquePtrArg arg(up);
            bnet_JobQueueSet_Push_dd9e0(queue, &arg.ptr);
        }
        bnet_AsyncOperationProxy_ctor_b3440(result, &proxy.f0);
    }
    return result;
}
