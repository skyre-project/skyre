// name: bnet::SecureSocket::StartTask  // src: GUESS (confidence: medium) (dispatches an async operation or constructs an error proxy if shut down / invalid)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141480100: dispatches an async operation or constructs an error proxy if shut down / invalid.
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141480100_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141480100_v14 {
    unsigned char _pad_0[0x120];
    unsigned char observable[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141480100_v14) == 0x128, "Struct_141480100_v14 layout");
}

namespace {
// Struct_141480100_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141480100_ptr {
    unsigned char _pad_0[0x78];
    void* operationId;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x10];
    unsigned long long errorCode;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_141480100_ptr) == 0x98, "Struct_141480100_ptr layout");
}

namespace {
// Struct_141480100_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141480100_v10 {
    unsigned char _pad_0[0x1A0];
    unsigned char socketHolder[0x10B0];       // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isClosed;              // 1250  src: GUESS (medium)
};
static_assert(sizeof(Struct_141480100_v10) == 0x1251, "Struct_141480100_v10 layout");
}

namespace {
// Struct_141480100_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141480100_v11 {
    unsigned char _pad_0[0x18];
    unsigned char jobCollection[0x188];         // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char socketHolder[0x10];         // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk1B0;                       // 1B0
    unsigned char _pad_1B8[0x8];
    unsigned char unk1C0[0x18];         // 1C0  src: SHAPE (embedded object: address only)
    unsigned char unk1D8[0x30];         // 1D8  src: SHAPE (embedded object: address only)
    unsigned char unk208[0x1060];       // 208  src: SHAPE (embedded object: address only)
    unsigned char unk1268;              // 1268
    unsigned char _pad_1269[0x7];
};
static_assert(sizeof(Struct_141480100_v11) == 0x1270, "Struct_141480100_v11 layout");
}

namespace {
struct Op;
struct Proxy {
    void* p0;
    void* p1;
    void* tail[4];
};
}

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** bnet_AsyncOperationProxy_ctor_b3440(void** self, void** other);  // 1412b3440
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(void** self, Op* op);  // 1412ed4b0
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" void* bnet_DeleteObject_7e2c0(void* a1);  // 14147e2c0
extern "C" void* bnet_SecureSocket_ReceiveTask_ctor_810d0(char* self, void* a2, void* a3, void* a4, void* a5, void* a6, __m128i* bufferPtr, void** a8, void* onDone, void** a10);  // 1414810d0
extern "C" bool bnet_SocketHolder_IsClosed(void* handle);  // 14147b3c0

extern "C" void* (*DAT_143356368)(size_t);

namespace {
struct ScopedPtr {
    void* ptr;
    void (*del)(void*);
    ~ScopedPtr() {
        if (del)
            del(ptr);
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void** sub_141480100(char** socketRef /* src: GUESS (low) */, void** proxyOut /* src: GUESS (medium) */, __m128i* bufferPtr /* src: GUESS (medium) */, char** jobQueue /* src: GUESS (medium) */, void* onDone /* src: GUESS (medium) */, void** extraRef /* src: GUESS (low) */) {
    int state = 0;
    (void)state;
    Struct_141480100_v10* socket = (Struct_141480100_v10*)*socketRef;
    if (!socket || socket->isClosed || bnet_SocketHolder_IsClosed(&socket->socketHolder)) {
        Proxy proxy;
        bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(&proxy, (void*)0x2000000000013ULL);

        ScopedPtr scopedPtr = {nullptr, nullptr};
        (*(void (**)(void*, ScopedPtr*))(*(void***)onDone + 3))(onDone, &scopedPtr);

        ((Struct_141480100_ptr*)scopedPtr.ptr)->operationId = proxy.p1;
        ((Struct_141480100_ptr*)scopedPtr.ptr)->errorCode = 0x2000000000013ULL;

        {
            ScopedPtr scopedCopy = {scopedPtr.ptr, scopedPtr.del};
            scopedPtr.ptr = nullptr;
            scopedPtr.del = nullptr;
            bnet_JobQueueSet_Push_dd9e0(jobQueue, (long long*)&scopedCopy);
        }

        bnet_AsyncOperationProxy_ctor_b3440(proxyOut, (void**)&proxy);
        if (scopedPtr.del)
            scopedPtr.del(scopedPtr.ptr);
        scopedPtr.ptr = nullptr;
        scopedPtr.del = nullptr;
        std_shared_ptr_dtor_84e80(proxy.tail);
    } else {
        Struct_141480100_v11* openSocket = (Struct_141480100_v11*)*socketRef;
        volatile uint8_t dummy = openSocket->unk1268;
        (void)dummy;
        void* unk1B0 = openSocket->unk1B0;
        char* mem = (char*)g_bnet_ModDetails_dtor_pItem(0x1b0);
        __m128i bufferCopy = _mm_loadu_si128(bufferPtr);
        Struct_141480100_v14* sendTask = (Struct_141480100_v14*)bnet_SecureSocket_ReceiveTask_ctor_810d0(
            mem,
            &openSocket->socketHolder,
            unk1B0,
            &openSocket->unk1C0,
            &openSocket->unk1D8,
            &openSocket->unk208,
            &bufferCopy,
            (void**)jobQueue,
            onDone,
            extraRef);

        ScopedPtr scopedPtr = {(char*)sendTask, (void (*)(void*))bnet_DeleteObject_7e2c0};
        Op* operation = sendTask ? (Op*)&sendTask->observable : nullptr;
        bnet_AsyncOperationProxy_ctor_ed4b0(proxyOut, operation);
        state = 2;
        void* callbackArguments[2] = {(char*)sendTask, (void*)bnet_DeleteObject_7e2c0};
        scopedPtr.ptr = nullptr;
        scopedPtr.del = nullptr;
        void* subObj = &openSocket->jobCollection;
        (*(void (**)(void*, void**))(*(void***)subObj))(subObj, callbackArguments);
    }
    return proxyOut;
}
