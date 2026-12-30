// name: WebSocketJob::StartReceive  // src: GUESS (confidence: medium) (slot 1 of vtbl_141b1ce00; logs "WebSocket - Starting receiving %zu bytes (WebSocketJob OperationId: %llu)")
// sub_14146ba70: under the job's lock, starts an asynchronous receive into the given buffer and returns the proxy of the new
// operation; if the socket is already gone it completes the request at once with error 0x2000000000013 and a message.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// the receive buffer; src: SHAPE (16 bytes copied whole, +8 printed as %zu)
struct Struct_14146ba70_buffer {
    void* data;                         // 00  // src: GUESS (confidence: medium)
    unsigned long long size;            // 08  // src: GUESS (confidence: high) (logged as the byte count)
};
static_assert(sizeof(Struct_14146ba70_buffer) == 0x10, "Struct_14146ba70_buffer layout");

// an owned object together with its destroy function, as the factory fills it; src: SHAPE
struct Struct_14146ba70_owned {
    char* object;                       // 00
    void (*destroy)(void* object);      // 08
};
static_assert(sizeof(Struct_14146ba70_owned) == 0x10, "Struct_14146ba70_owned layout");

// the response object the factory creates; src: SHAPE (only the touched fields)
struct Struct_14146ba70_response {
    unsigned char _pad_0[0x78];
    unsigned long long operationId;  // 78  // src: GUESS (confidence: medium) (operation id); name src: GUESS (medium)
    unsigned char _pad_80[0x88];
    unsigned long long resultCode;          // 108 // src: GUESS (confidence: medium) (error code); name src: GUESS (medium)
    unsigned char errorMessage[0x8];          // 110 // src: GUESS (confidence: medium) (error message); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14146ba70_response) == 0x118, "Struct_14146ba70_response layout");
static_assert(offsetof(Struct_14146ba70_response, operationId) == 0x78, "unk78");
static_assert(offsetof(Struct_14146ba70_response, resultCode) == 0x108, "unk108");
static_assert(offsetof(Struct_14146ba70_response, errorMessage) == 0x110, "unk110");

// the factory of responses (the fifth argument); src: SHAPE
struct Struct_14146ba70_factory {
    void** vtbl;  // 00  slot 3 fills an owned response
};
static_assert(sizeof(Struct_14146ba70_factory) == 0x8, "Struct_14146ba70_factory layout");

// an async operation proxy: two words and a link node; src: SHAPE (0x28 bytes, link at +0x10 destroyed by sub_141284e80)
struct Struct_14146ba70_proxy {
    void* unk0;                         // 00
    unsigned long long unk8;            // 08  // src: GUESS (confidence: medium) (operation id)
    void* link[3];                      // 10
};
static_assert(sizeof(Struct_14146ba70_proxy) == 0x28, "Struct_14146ba70_proxy layout");

// a fixed string with inline storage; src: SHAPE (0x220 bytes on the stack)
struct Struct_14146ba70_text {
    char* data;                         // 00
    unsigned long long unk8;            // 08
    unsigned long long end;           // 10  src: GUESS (low)
    unsigned long long length;           // 18  src: GUESS (low)
    bool unk20;                         // 20
    unsigned char _pad_21[0x7];
    char buffer[0x1F8];  // 28
};
static_assert(sizeof(Struct_14146ba70_text) == 0x220, "Struct_14146ba70_text layout");

// the receive operation allocated here (0x70 bytes); src: SHAPE
struct Struct_14146ba70_operation {
    void* vtbl;                         // 00
    unsigned long long unk8;            // 08
    unsigned short statusFlags;               // 10  src: GUESS (low)
    unsigned char _pad_12[0x6];
    void* baseVtbl;                     // 18  operation base built by sub_141390450
    unsigned long long operationId;           // 20  // src: GUESS (confidence: medium) (operation id); name src: GUESS (medium)
    unsigned char _pad_28[0x18];
    char* owner;                        // 40  // src: GUESS (confidence: medium) (the outer socket object)
    Struct_14146ba70_buffer buffer;     // 48
    unsigned long long completion;      // 58
    Struct_14146ba70_owned response;    // 60
};
static_assert(sizeof(Struct_14146ba70_operation) == 0x70, "Struct_14146ba70_operation layout");
static_assert(offsetof(Struct_14146ba70_operation, owner) == 0x40, "owner");
static_assert(offsetof(Struct_14146ba70_operation, response) == 0x60, "response");

// the job record given to the dispatcher; src: SHAPE
struct Struct_14146ba70_task {
    void* operation;                    // 00
    void* (*run)(void*);                // 08
};
static_assert(sizeof(Struct_14146ba70_task) == 0x10, "Struct_14146ba70_task layout");

// the dispatcher interface in the outer object; src: SHAPE
struct Struct_14146ba70_dispatcher {
    void** vtbl;  // 00  slot 0 queues a task
};
static_assert(sizeof(Struct_14146ba70_dispatcher) == 0x8, "Struct_14146ba70_dispatcher layout");

// the socket object as this function sees it (a subobject at +0x178 of its owner); src: SHAPE
struct Struct_14146ba70_socket {
    void* vtbl;                         // 00
    unsigned long long operationId;     // 08  // src: GUESS (confidence: high) (logged as WebSocketJob OperationId)
    unsigned char _pad_10[0x18];
    unsigned char lock[0x2082];         // 28  critical section
    bool terminated;                    // 20AA  // src: GUESS (confidence: medium) (set => fail the request)
    unsigned char _pad_20ab[0x5D];
    void** connection;  // 2108  // src: GUESS (confidence: medium) (slot 4 says whether it is closed)
};
static_assert(sizeof(Struct_14146ba70_socket) == 0x2110, "Struct_14146ba70_socket layout");
static_assert(offsetof(Struct_14146ba70_socket, lock) == 0x28, "lock");
static_assert(offsetof(Struct_14146ba70_socket, terminated) == 0x20AA, "terminated");
static_assert(offsetof(Struct_14146ba70_socket, connection) == 0x2108, "connection");

const long kOwnerOffset = 0x178;  // the socket subobject inside its owner
const long kDispatcherOffset = 0x18;  // the dispatcher interface inside the owner
const unsigned long long kSocketTerminated = 0x2000000000013ull;
}

extern "C" void bnet_CriticalSection_Lock(void* lock);  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock(void* lock);  // 1412ed4a0
extern "C" void std_shared_ptr_dtor_84e80(void* self);  // 141284e80
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" Struct_14146ba70_proxy* bnet_AsyncOperationProxy_ctor_b3440(Struct_14146ba70_proxy* self, Struct_14146ba70_proxy* other);  // 1412b3440
extern "C" void bnet_JobQueueSet_Push_dd9e0(void* self, void* rec);  // 1412dd9e0
extern "C" Struct_14146ba70_proxy* bnet_AsyncOperationProxy_ctor_ed4b0(Struct_14146ba70_proxy* self, void* operation);  // 1412ed4b0
extern "C" void bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Struct_14146ba70_proxy* self, unsigned long long code);  // 1412ed530
extern "C" void bnet_Log_BDK_Network_f8170(int level, const char* text, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(int level, const char* text, ...);  // 1412f81e0
extern "C" void FixedString_512_Append(Struct_14146ba70_text* self, const char* text, unsigned long long length);  // 1413049c0
extern "C" void* bnet_DeleteObject_8be50(void* p);  // 14138be50
extern "C" void* bnet_Subscription_ctor(void* operation);  // 141390450
extern "C" void* bnet_DeleteObject_5d080(void* p);  // 14145d080
extern "C" long long FixedString_FixedString_Copy_627a0(void* dest, void* source);  // 1414627a0

extern "C" unsigned int DAT_1420d5020;  // log channel
extern "C" void* (*DAT_143356368)(unsigned long long size);  // allocate
extern "C" void (*DAT_143356370)(void* p);  // free
extern "C" const char DAT_141b1cec0[];  // "WebSocket - Starting receiving %zu bytes (WebSocketJob OperationId: %llu)"
extern "C" const char DAT_141b00840[];  // "Socket was terminated during request"
extern "C" void* vtbl_141afd3e0[];
extern "C" void* vtbl_141b1cd40[];
extern "C" void* vtbl_141b1cd78[];

typedef bool (*Struct_14146ba70_testFn)(void* self);
typedef void (*Struct_14146ba70_makeFn)(void* self, Struct_14146ba70_owned* out);
typedef void (*Struct_14146ba70_queueFn)(void* self, Struct_14146ba70_task* task);

extern "C" Struct_14146ba70_proxy* sub_14146ba70(Struct_14146ba70_socket* self /* src: GUESS (medium) */,
                                                 Struct_14146ba70_proxy* out /* src: GUESS (high) */,
                                                 Struct_14146ba70_buffer* buffer /* src: GUESS (high) */,
                                                 unsigned long long* completion /* src: GUESS (medium) */,
                                                 Struct_14146ba70_factory* factory /* src: GUESS (medium) */) {
    void* lock = self->lock;
    if (lock)
        bnet_CriticalSection_Lock(lock);

    if (self->terminated || !self->connection ||
        ((Struct_14146ba70_testFn)(*(void***)self->connection)[4])(self->connection)) {
        Struct_14146ba70_proxy proxy;
        bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(&proxy, kSocketTerminated);
        Struct_14146ba70_owned response;
        ((Struct_14146ba70_makeFn)factory->vtbl[3])(factory, &response);
        ((Struct_14146ba70_response*)response.object)->operationId = proxy.unk8;
        ((Struct_14146ba70_response*)response.object)->resultCode = kSocketTerminated;

        Struct_14146ba70_text message;
        message.data = nullptr;
        message.end = 0;
        message.length = 0;
        message.unk20 = false;
        message.unk8 = 0;
        FixedString_512_Append(&message, str_SocketWasTerminatedDuringRequest, bnet_StringLength(str_SocketWasTerminatedDuringRequest));
        FixedString_FixedString_Copy_627a0(((Struct_14146ba70_response*)response.object)->errorMessage, &message);
        if (message.data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(message.data);

        Struct_14146ba70_owned moved = response;
        response.object = nullptr;
        response.destroy = nullptr;
        bnet_JobQueueSet_Push_dd9e0(completion, &moved);
        if (moved.destroy)
            moved.destroy(moved.object);
        bnet_AsyncOperationProxy_ctor_b3440(out, &proxy);
        if (response.destroy)
            response.destroy(response.object);
        response.object = nullptr;
        std_shared_ptr_dtor_84e80(proxy.link);
        if (lock)
            bnet_CriticalSection_Unlock(lock);
        return out;
    }

    if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0)
            bnet_Log_BDK_Network_f8170(0, str_WebSocketStartingReceivingBytes, buffer->size, self->operationId);
        if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index))
            bnet_ReportLog_bdk_network_f81e0(0, str_WebSocketStartingReceivingBytes, buffer->size, self->operationId);
    }

    Struct_14146ba70_operation* op = (Struct_14146ba70_operation*)g_bnet_ModDetails_dtor_pItem(sizeof(Struct_14146ba70_operation));
    op->vtbl = vtbl_141afd3e0;
    op->unk8 = 0;
    op->statusFlags = 0;
    bnet_Subscription_ctor(&op->baseVtbl);
    op->vtbl = vtbl_141b1cd40;
    op->baseVtbl = vtbl_141b1cd78;
    char* owner = (char*)self - kOwnerOffset;
    op->owner = owner;
    op->buffer = *buffer;
    op->completion = *completion;
    ((Struct_14146ba70_makeFn)factory->vtbl[3])(factory, &op->response);
    ((Struct_14146ba70_response*)op->response.object)->operationId = op->operationId;

    void* guard = op;  // deletes the operation if queuing fails; released once the task holds it
    Struct_14146ba70_proxy proxy;
    bnet_AsyncOperationProxy_ctor_ed4b0(&proxy, &op->baseVtbl);
    guard = nullptr;
    Struct_14146ba70_task task;
    task.operation = op;
    task.run = bnet_DeleteObject_8be50;
    Struct_14146ba70_dispatcher* dispatcher = (Struct_14146ba70_dispatcher*)(owner + kDispatcherOffset);
    ((Struct_14146ba70_queueFn)dispatcher->vtbl[0])(dispatcher, &task);
    bnet_AsyncOperationProxy_ctor_b3440(out, &proxy);
    std_shared_ptr_dtor_84e80(proxy.link);
    bnet_DeleteObject_5d080(guard);
    if (lock)
        bnet_CriticalSection_Unlock(lock);
    return out;
}
