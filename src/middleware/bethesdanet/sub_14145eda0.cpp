// name: BethesdaNet::MakeReadOperation  // src: GUESS (confidence: low) (called by sub_14146a1e0 to set up the next socket read; builds a 0x90-byte operation)
// sub_14145eda0: allocates a 0x90-byte read operation and fills it with a shared copy of the socket, the buffer room, the flags and clones of two job callables, then destroys the temporaries.

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// the reference-count block of the shared socket pointer; src: SHAPE (unk<offset>)
struct Struct_14145eda0_control {
    void** vtbl;                        // 00  slot 0 = destroy object, slot 1 = delete block
    volatile long uses;                 // 08  src: GUESS (confidence: medium) (strong count)
    volatile long weaks;                // 0C  src: GUESS (confidence: medium) (weak count)
};
static_assert(sizeof(Struct_14145eda0_control) == 0x10, "Struct_14145eda0_control layout");

// a shared pointer to the socket; src: SHAPE
struct Struct_14145eda0_socketRef {
    void* object;                       // 00
    Struct_14145eda0_control* control;  // 08
};
static_assert(sizeof(Struct_14145eda0_socketRef) == 0x10, "Struct_14145eda0_socketRef layout");

// the buffer room to read into; src: SHAPE
struct Struct_14145eda0_span {
    void* data;                         // 00
    unsigned long long size;            // 08
};
static_assert(sizeof(Struct_14145eda0_span) == 0x10, "Struct_14145eda0_span layout");

// the small heap callable that holds the second job; src: SHAPE
struct Struct_14145eda0_holder {
    void** vtbl;                        // 00  slot 2 = clone into
    void* job;                          // 08
};
static_assert(sizeof(Struct_14145eda0_holder) == 0x10, "Struct_14145eda0_holder layout");

// a pointer callable on the stack: object + destroy function; src: SHAPE
struct Struct_14145eda0_callableRef {
    Struct_14145eda0_holder* object;    // 00
    void* (*destroy)(void*);            // 08
};
static_assert(sizeof(Struct_14145eda0_callableRef) == 0x10, "Struct_14145eda0_callableRef layout");

// the local functor with inline storage whose slot 3 clones it into the operation; src: SHAPE
struct Struct_14145eda0_functor {
    void** vtbl;                        // 00
    void* target;                       // 08  points at innerVtbl
    void (*destroy)(void*);             // 10
    void** innerVtbl;                   // 18
    void* job;                          // 20
    unsigned char _pad_28[0x50];
    long long unk78;                    // 78
    unsigned long long unk80[2];        // 80
    unsigned long long unk90;           // 90
    void* bufferBegin;                        // 98  src: GUESS (confidence: low) (buffer freed at the end); name src: GUESS (low)
    unsigned long long bufferEnd;           // A0  src: GUESS (low)
    unsigned long long bufferCapacity;           // A8  src: GUESS (low)
    unsigned long long unkB0;           // B0
    unsigned char unkB8;                // B8
    unsigned char _pad_B9[0x1FF];
    unsigned long long unk2B8;          // 2B8
    unsigned char unk2C0;               // 2C0
    unsigned char _pad_2C1[0x7];
};
static_assert(sizeof(Struct_14145eda0_functor) == 0x2C8, "Struct_14145eda0_functor layout");
static_assert(offsetof(Struct_14145eda0_functor, bufferBegin) == 0x98, "unk98");
static_assert(offsetof(Struct_14145eda0_functor, unk2B8) == 0x2B8, "unk2B8");

// the read operation this function builds; src: SHAPE
struct Struct_14145eda0_operation {
    void** vtbl;                        // 00
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    void* socket;                       // 18
    Struct_14145eda0_control* control;  // 20
    Struct_14145eda0_span room;         // 28
    unsigned long long flags;           // 38
    unsigned char firstCallable[0x10];          // 40  first job callable  src: GUESS (medium)
    unsigned char secondCallable[0x10];          // 50  second job callable  src: GUESS (medium)
    void* proxy[5];                     // 60  constructed by sub_1412ed570  src: GUESS (medium)
    unsigned char unk88;                // 88
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_14145eda0_operation) == 0x90, "Struct_14145eda0_operation layout");
static_assert(offsetof(Struct_14145eda0_operation, room) == 0x28, "room");
static_assert(offsetof(Struct_14145eda0_operation, unk88) == 0x88, "unk88");
}

extern "C" void** bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void** self);  // 1412ed570
extern "C" void sub_14145cf70(void* temporary);
extern "C" void* bnet_DeleteObject_5d000(void* callable);  // 14145d000
extern "C" void DestroyObject_6b760(void* callable);  // 14146b760

extern "C" void* (*DAT_143356368)(unsigned long long size);  // allocator
extern "C" void (*DAT_143356370)(void* p);  // deallocator
extern "C" void* vtbl_141b1d8a8[];
extern "C" void* vtbl_141b1dba8[];
extern "C" void* vtbl_141b1cae8[];
extern "C" void* vtbl_141b1cb80[];

extern "C" void* sub_14145eda0(Struct_14145eda0_socketRef* socket /* src: GUESS (high) */, Struct_14145eda0_span* room /* src: GUESS (medium) */,
                               unsigned long long* flags /* src: GUESS (low) */, void** job /* src: GUESS (low) */, void** job2 /* src: GUESS (low) */) {
    Struct_14145eda0_operation* op = (Struct_14145eda0_operation*)g_bnet_ModDetails_dtor_pItem(0x90);

    void* job2Value = *job2;
    Struct_14145eda0_holder* holder = (Struct_14145eda0_holder*)g_bnet_ModDetails_dtor_pItem(0x10);
    holder->vtbl = vtbl_141b1d8a8;
    holder->job = job2Value;
    Struct_14145eda0_callableRef callback;
    callback.object = holder;
    callback.destroy = bnet_DeleteObject_5d000;
    sub_14145cf70(nullptr);

    Struct_14145eda0_functor functor;
    functor.job = *job;
    functor.innerVtbl = vtbl_141b1dba8;
    functor.target = &functor.innerVtbl;
    functor.destroy = DestroyObject_6b760;
    functor.unk78 = -1;
    functor.unk80[0] = 0;
    functor.unk80[1] = 0;
    functor.unk90 = 0;
    functor.bufferBegin = nullptr;
    functor.bufferCapacity = 0;
    functor.unkB0 = 0;
    functor.unkB8 = 0;
    functor.bufferEnd = 0;
    functor.unk2B8 = 0;
    functor.unk2C0 = 0;
    functor.vtbl = vtbl_141b1cae8;

    Struct_14145eda0_span roomCopy = *room;

    Struct_14145eda0_socketRef localSocket = {};
    Struct_14145eda0_control* control = socket->control;
    if (control) {
        _InterlockedIncrement(&control->uses);
        control = socket->control;
    }
    localSocket.object = socket->object;
    localSocket.control = control;

    op->unk08 = 0;
    op->unk10 = 0;
    op->vtbl = vtbl_141b1cb80;
    op->socket = nullptr;
    op->control = nullptr;
    if (localSocket.control)
        _InterlockedIncrement(&localSocket.control->uses);
    op->socket = localSocket.object;
    op->control = localSocket.control;
    op->room = roomCopy;
    op->flags = *flags;

    ((void (*)(Struct_14145eda0_functor*, void*))functor.vtbl[3])(&functor, op->firstCallable);
    ((void (*)(Struct_14145eda0_holder*, void*))callback.object->vtbl[2])(callback.object, op->secondCallable);
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(op->proxy);
    op->unk88 = 0;

    Struct_14145eda0_control* release = localSocket.control;
    if (release && _InterlockedExchangeAdd(&release->uses, -1) == 1) {
        ((void (*)(Struct_14145eda0_control*))release->vtbl[0])(release);
        if (_InterlockedExchangeAdd(&release->weaks, -1) == 1)
            ((void (*)(Struct_14145eda0_control*))release->vtbl[1])(release);
    }

    if (functor.bufferBegin) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(functor.bufferBegin);
        functor.bufferBegin = nullptr;
        functor.bufferEnd = 0;
        functor.bufferCapacity = 0;
    }
    if (functor.destroy)
        functor.destroy(functor.target);
    functor.target = nullptr;
    if (callback.destroy)
        callback.destroy(callback.object);
    return op;
}
