// name: TaskDispatcher::SubmitAsyncRequest  // src: GUESS (confidence: low) (allocates a TaskObj via DAT_143356368, dispatches through vtable at +0x18, else builds an error mess)
// sub_1414804e0: creates and dispatches an async operation or fails immediately with error 0x2000000000013
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1414804e0_v10_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414804e0_v10_3 {
    unsigned char _pad_0[0x1A0];
    unsigned char socket[0x8];  // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414804e0_v10_3) == 0x1A8, "Struct_1414804e0_v10_3 layout");
}

namespace {
// Struct_1414804e0_v10_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414804e0_v10_2 {
    unsigned char _pad_0[0x1250];
    unsigned char isClosed;  // 1250  src: GUESS (low)
};
static_assert(sizeof(Struct_1414804e0_v10_2) == 0x1251, "Struct_1414804e0_v10_2 layout");
}

namespace {
// Struct_1414804e0_v11_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414804e0_v11_2 {
    unsigned char _pad_0[0x18];
    unsigned char dispatcher[0x188];         // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char socket[0x20];         // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk1C0[0x18];         // 1C0  src: SHAPE (embedded object: address only)
    unsigned char unk1D8[0x30];         // 1D8  src: SHAPE (embedded object: address only)
    unsigned char unk208[0x8];          // 208  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414804e0_v11_2) == 0x210, "Struct_1414804e0_v11_2 layout");
}

namespace {
// Struct_1414804e0_raw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414804e0_raw {
    unsigned char _pad_0[0x120];
    unsigned char operation[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414804e0_raw) == 0x128, "Struct_1414804e0_raw layout");
}

namespace {
// Struct_1414804e0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414804e0_p {
    unsigned char _pad_0[0x78];
    void* errorDetail;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x10];
    void* errorCode;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414804e0_p) == 0x98, "Struct_1414804e0_p layout");
}

namespace {
// Struct_1414804e0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414804e0_v11 {
    unsigned char _pad_0[0x1B0];
    void* channel;  // 1B0  src: GUESS (low)
    unsigned char _pad_1B8[0x10B0];
    unsigned char unk1268;  // 1268
    unsigned char _pad_1269[0x7];
};
static_assert(sizeof(Struct_1414804e0_v11) == 0x1270, "Struct_1414804e0_v11 layout");
}

namespace {
struct Struct_1414804e0_v10;
}

// Opaque_1414804e0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414804e0_a4;

// Opaque_1414804e0_a6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414804e0_a6;

// Opaque_1414804e0_v12: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414804e0_v12;

namespace {
// Struct_1414804e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414804e0_a1 {
    Struct_1414804e0_v10* channel;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414804e0_a1) == 0x8, "Struct_1414804e0_a1 layout");
}

namespace {
struct Op;
struct Proxy {
    void* p0;
    void* p1;
    void* tail[4];
    __forceinline Proxy(void* code);
    __forceinline ~Proxy();
};
}

extern "C" void* (*DAT_143356368)(size_t, int);
extern "C" bool bnet_SocketHolder_IsClosed(void* self);  // 14147b3c0
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** bnet_AsyncOperationProxy_ctor_b3440(void** self, void** other);  // 1412b3440
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(void** self, Op* op);  // 1412ed4b0
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" void* bnet_DeleteObject_7e2c0(void* a1);  // 14147e2c0
extern "C" void* bnet_SecureSocket_ReceiveTask_ctor_810d0(char* self, void* a2, void* a3, void* a4, void* a5, void* a6, __m128i* bufferPtr, void** a8, void* onDone, void** a10);  // 1414810d0

namespace {

Proxy::Proxy(void* code) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(this, code);
}

Proxy::~Proxy() {
    std_shared_ptr_dtor_84e80(tail);
}

struct DelPtr {
    void* p;
    void (*del)(void*);

    __forceinline DelPtr() : p(nullptr), del(nullptr) {}
    __forceinline DelPtr(void* p_, void (*d_)(void*)) : p(p_), del(d_) {}
    __forceinline DelPtr(DelPtr&& o) : p(o.p), del(o.del) {
        o.p = nullptr;
        o.del = nullptr;
    }
    __forceinline ~DelPtr() {
        if (del) {
            del(p);
        }
    }
};

struct OpDelPtr {
    void* p;
    void* (*del)(void*);

    __forceinline OpDelPtr(void* p_, void* (*d_)(void*)) : p(p_), del(d_) {}
    __forceinline OpDelPtr(OpDelPtr&& o) : p(o.p), del(o.del) {
        o.p = nullptr;
        o.del = nullptr;
    }
    __forceinline ~OpDelPtr() {
        if (del) {
            del(p);
        }
    }
};

struct TaskObj {
    char pad[0x1B0];
    static void* operator new(size_t sz, int flag) {
        return g_bnet_ModDetails_dtor_pItem(sz, flag);
    }
    static void operator delete(void*, int) {}
    __forceinline TaskObj(void* a2, void* a3, void* a4, void* a5, void* a6, __m128i a7, void** a8, void* a9, void** a10) {
        bnet_SecureSocket_ReceiveTask_ctor_810d0((char*)this, a2, a3, a4, a5, a6, &a7, a8, a9, a10);
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void** sub_1414804e0(Struct_1414804e0_a1* captures /* src: GUESS (low) */, void** result /* src: GUESS (low) */, __m128i* input /* src: GUESS (low) */, Opaque_1414804e0_a4* queue /* src: GUESS (low) */, void* owner /* src: GUESS (low) */, Opaque_1414804e0_a6* extra /* src: GUESS (low) */) {
    int state = 0;
    (void)state;
    Struct_1414804e0_v10_2* channel = (Struct_1414804e0_v10_2*)captures->channel;
    if (channel && !channel->isClosed && !bnet_SocketHolder_IsClosed(((Struct_1414804e0_v10_3*)channel)->socket)) {
        Struct_1414804e0_v11* channelState = (Struct_1414804e0_v11*)captures->channel;
        int flag = channelState->unk1268;
        Opaque_1414804e0_v12* channelArg = (Opaque_1414804e0_v12*)channelState->channel;
        TaskObj* raw = new (flag) TaskObj(
            (char*)((Struct_1414804e0_v11_2*)channelState)->socket,
            (void*)channelArg,
            (char*)((Struct_1414804e0_v11_2*)channelState)->unk1C0,
            (char*)((Struct_1414804e0_v11_2*)channelState)->unk1D8,
            (char*)((Struct_1414804e0_v11_2*)channelState)->unk208,
            *input,
            (void**)queue,
            owner,
            (void**)extra);
        OpDelPtr up(raw, &bnet_DeleteObject_7e2c0);
        Op* op = raw ? (Op*)((Struct_1414804e0_raw*)raw)->operation : nullptr;
        bnet_AsyncOperationProxy_ctor_ed4b0(result, op);
        state = 2;
        OpDelPtr arg((OpDelPtr&&)up);
        void* disp = ((Struct_1414804e0_v11_2*)channelState)->dispatcher;
        (**(void (***)(void*, OpDelPtr*))disp)(disp, &arg);
    } else {
        void* err = (void*)0x2000000000013ULL;
        Proxy prx(err);
        DelPtr msg;
        (*(void (**)(void*, DelPtr*))(*(char**)owner + 0x18))(owner, &msg);
        ((Struct_1414804e0_p*)msg.p)->errorDetail = prx.p1;
        ((Struct_1414804e0_p*)msg.p)->errorCode = err;
        {
            DelPtr tmp((DelPtr&&)msg);
            bnet_JobQueueSet_Push_dd9e0((char**)queue, (long long*)&tmp);
        }
        bnet_AsyncOperationProxy_ctor_b3440(result, (void**)&prx);
        if (msg.del) {
            msg.del(msg.p);
        }
        msg.p = nullptr;
        msg.del = nullptr;
    }
    return result;
}
