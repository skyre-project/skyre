// name: SocketHandle::SendRequest  // src: GUESS (confidence: low) (resolves a locked socket from a handle, forwards the request via vtable slot 8, else builds a "termi)
// Reconstruct sub_14146b780: dispatches a request on the active socket or synthesises a "Socket was terminated during request" error response.
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14146b780_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14146b780_ptr {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
    unsigned char _pad_80[0x88];
    void* errorCode;  // 108  src: GUESS (medium)
};
static_assert(sizeof(Struct_14146b780_ptr) == 0x110, "Struct_14146b780_ptr layout");
}

// Opaque_14146b780_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14146b780_a4;

namespace {
struct Proxy {
    void* p0;
    void* p1;
    void* rest[0x40];
};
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

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct LockedSocket {
    long long ptr;
    long long lock;

    __forceinline LockedSocket(long long* a1) {
        bnet_SharedState_Lock_67070(a1, &ptr);
    }
    __forceinline ~LockedSocket() {
        if (lock)
            bnet_CriticalSection_Unlock((char*)lock + 0x10);
    }
};

struct ErrBuf {
    Proxy proxy;

    __forceinline ErrBuf(void* code) {
        bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(&proxy, code);
    }
    __forceinline ~ErrBuf() {
        std_shared_ptr_dtor_84e80(&proxy.rest[0]);
    }
};

struct UniquePtr {
    long long ptr;
    void (*deleter)(long long);

    __forceinline UniquePtr() {}
    __forceinline ~UniquePtr() {
        if (deleter)
            deleter(ptr);
        ptr = 0;
    }
};

struct MovePtr {
    long long ptr;
    void (*deleter)(long long);

    __forceinline MovePtr(UniquePtr& src) {
        ptr = src.ptr;
        deleter = src.deleter;
        src.ptr = 0;
        src.deleter = 0;
    }
    __forceinline ~MovePtr() {
        if (deleter)
            deleter(ptr);
    }
};

struct TempStr {
    long long data[4];
    char flag;

    __forceinline TempStr(const char* s) {
        data[0] = 0;
        data[2] = 0;
        data[3] = 0;
        flag = 0;
        data[1] = 0;
        uint64_t len = bnet_StringLength(s);
        FixedString_512_Append(data, (long long)s, len);
    }
    __forceinline ~TempStr() {
        if (data[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr((void*)data[0]);
    }
};

struct Val128 {
    __m128 v;
};

}  // namespace

extern "C" void** sub_14146b780(long long* socket /* src: GUESS (low) */, void** result /* src: GUESS (low) */, const __m128* payload /* src: GUESS (low) */, Opaque_14146b780_a4* queue /* src: GUESS (low) */, void* owner /* src: GUESS (low) */) {
    LockedSocket sock(socket);
    if (sock.ptr) {
        Val128 tmp;
        tmp.v = _mm_loadu_ps((const float*)payload);
        (*(void (**)(long long, void**, Val128*, char**, void*))(*(long long*)sock.ptr + 8))(
            sock.ptr, result, &tmp, (char**)queue, owner);
    } else {
        void* code = (void*)0x2000000000013ULL;
        ErrBuf err(code);
        UniquePtr up;
        (*(void (**)(void*, UniquePtr*))(*(long long*)owner + 0x18))(owner, &up);
        ((Struct_14146b780_ptr*)up.ptr)->unk78 = err.proxy.p1;
        ((Struct_14146b780_ptr*)up.ptr)->errorCode = code;
        {
            TempStr msg("Socket was terminated during request");
            FixedString_FixedString_Copy_627a0(up.ptr + 0x110, &msg);
        }
        {
            MovePtr mp(up);
            bnet_JobQueueSet_Push_dd9e0(queue, &mp.ptr);
        }
        bnet_AsyncOperationProxy_ctor_b3440(result, &err.proxy.p0);
    }
    return result;
}
