// name: bnet::SocketWorker::QueueOperation  // src: GUESS (confidence: low) (called by the socket read/write path in sub_141487350; builds an operation from the span and options, and queues a completion record on the worker's queue)
// sub_14147b8a0: copies the 16-byte span, builds a 0x98-byte operation task for it, writes the operation's proxy into result,
// and hands a completion record (task, destructor) to the worker's queue. Returns result.

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace bnet {
struct AsyncOperationProxy;
}

namespace {
// Struct_14147b8a0_span: a 16-byte range passed by pointer and copied by value; src: SHAPE (class not known)
struct Struct_14147b8a0_span {
    unsigned long long begin;           // 00
    unsigned long long end;             // 08
};
static_assert(sizeof(Struct_14147b8a0_span) == 0x10, "Struct_14147b8a0_span layout");

// Struct_14147b8a0_queue: the dispatcher the worker owns; the object starts with its vtable; src: SHAPE (class not known)
struct Struct_14147b8a0_queue {
    void** vtbl;  // 00
};
static_assert(sizeof(Struct_14147b8a0_queue) == 0x8, "Struct_14147b8a0_queue layout");

// Struct_14147b8a0_task: the 0x98-byte operation object sub_141478bb0 builds; src: SHAPE (class not known)
struct Struct_14147b8a0_task {
    unsigned char _pad_0[0x18];
    unsigned char asyncOperation[0x80];  // 18  the operation; its address is handed to the proxy  src: GUESS (medium)
};
static_assert(sizeof(Struct_14147b8a0_task) == 0x98, "Struct_14147b8a0_task layout");

// Struct_14147b8a0_worker: the part of the socket worker this function uses; src: SHAPE (class not known)
struct Struct_14147b8a0_worker {
    unsigned char _pad_0[0x18];
    Struct_14147b8a0_queue queue;  // 18
    unsigned char _pad_20[0x180];
    void* unk1A0;  // 1A0
    unsigned char _pad_1A8[0x28];
    unsigned char unk1D0;               // 1D0  read and ignored (a checked-pointer test)
    unsigned char unk1D1;               // 1D1  read and ignored
};
static_assert(offsetof(Struct_14147b8a0_worker, queue) == 0x18, "Struct_14147b8a0_worker::queue");
static_assert(offsetof(Struct_14147b8a0_worker, unk1A0) == 0x1A0, "Struct_14147b8a0_worker::unk1A0");
static_assert(offsetof(Struct_14147b8a0_worker, unk1D0) == 0x1D0, "Struct_14147b8a0_worker::unk1D0");
static_assert(offsetof(Struct_14147b8a0_worker, unk1D1) == 0x1D1, "Struct_14147b8a0_worker::unk1D1");

// Struct_14147b8a0_socket: the socket, whose first field is its worker; src: SHAPE (class not known)
struct Struct_14147b8a0_socket {
    Struct_14147b8a0_worker* worker;  // 00
};
static_assert(sizeof(Struct_14147b8a0_socket) == 0x8, "Struct_14147b8a0_socket layout");

// Struct_14147b8a0_socketRef: a slot holding the socket; src: SHAPE (class not known)
struct Struct_14147b8a0_socketRef {
    Struct_14147b8a0_socket* socket;  // 00
};
static_assert(sizeof(Struct_14147b8a0_socketRef) == 0x8, "Struct_14147b8a0_socketRef layout");

// Struct_14147b8a0_callback: the completion record queued with the task: the task and its destructor; src: SHAPE (class not known)
struct Struct_14147b8a0_callback {
    Struct_14147b8a0_task* task;        // 00
    void (*destroy)(void* p);           // 08
};
static_assert(sizeof(Struct_14147b8a0_callback) == 0x10, "Struct_14147b8a0_callback layout");

__forceinline void** VTable(void* object) { return *(void***)object; }
}  // namespace

extern "C" void* (*DAT_143356368)(unsigned __int64 size);  // allocator

extern "C" void* sub_141478bb0(void* memory, void* library, void* unk1A0, const __m128* values, void** options,
                               void* callback, void* handler);  // constructs the operation task
extern "C" void bnet_DeleteObject_78fa0(void* p);  // 141478fa0: destroys a completion record's task
extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(bnet::AsyncOperationProxy* self, void* operation);  // 1412ed4b0: sets the proxy of a running operation

extern "C" bnet::AsyncOperationProxy* sub_14147b8a0(Struct_14147b8a0_socketRef* socket /* src: GUESS (medium) */,
                                                    bnet::AsyncOperationProxy* result /* src: GUESS (high) */,
                                                    const Struct_14147b8a0_span* bytes /* src: GUESS (high) */,
                                                    void** options /* src: GUESS (high) */,
                                                    void* callback /* src: GUESS (high) */,
                                                    void* handler /* src: GUESS (high) */) {
    Struct_14147b8a0_socket* owner = socket->socket;
    Struct_14147b8a0_worker* worker = owner->worker;
    if (worker) {
        (void)*(volatile unsigned char*)&worker->unk1D0;
        worker = *(Struct_14147b8a0_worker* volatile*)&owner->worker;
    }
    (void)*(volatile unsigned char*)&worker->unk1D1;

    void* memory = g_bnet_ModDetails_dtor_pItem(0x98);
    __m128 values = _mm_loadu_ps((const float*)bytes);
    Struct_14147b8a0_task* task = (Struct_14147b8a0_task*)sub_141478bb0(memory, worker, worker->unk1A0, &values,
                                                                        options, callback, handler);

    Struct_14147b8a0_callback pending;
    pending.task = task;
    pending.destroy = bnet_DeleteObject_78fa0;
    bnet_AsyncOperationProxy_ctor_ed4b0(result, task ? task->asyncOperation : nullptr);

    Struct_14147b8a0_callback queued = pending;
    pending.task = nullptr;
    pending.destroy = nullptr;
    Struct_14147b8a0_queue* queue = &worker->queue;
    ((void (*)(Struct_14147b8a0_queue*, Struct_14147b8a0_callback*))VTable(queue)[0])(queue, &queued);
    return result;
}
