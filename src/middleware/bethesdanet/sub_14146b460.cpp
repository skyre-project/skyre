// name: bnet::(unknown)::WebSocket::OnSocketTerminated  // src: GUESS (confidence: low) (it logs "WebSocket - Socket Terminated (error= %s, failure info= %s) (WebSocketJob OperationId: %llu)", from the exe)
// sub_14146b460: what a web socket does when its socket is terminated (a lambda, sub_1414681b0 or sub_1414683d0, hands it the
// result): it logs it, marks itself terminated, lets go of its socket under its lock, then gives the operation id, the error and
// the message to its callback, which goes into the queue.
#include <intrin.h>

#include "bnet_b_fixed_string.h"
#include "bnet_b_message_callback.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

namespace {
// Opaque_14146b460_lock: a critical section, only its address is used; src: SHAPE
struct Opaque_14146b460_lock;

// Struct_14146b460_socket: src: SHAPE
struct Struct_14146b460_socket {
    unsigned char _pad_0000[0x180];
    unsigned long long jobOperationId;  // 0180  // src: GUESS (medium)  (the log message's "WebSocketJob OperationId")
    unsigned char _pad_0188[0x18];
    unsigned char lock[0x8];  // 01A0  (an object: address only)  // src: GUESS (low)
    unsigned char _pad_01A8[0x207A];
    volatile char terminated;  // 2222  // src: GUESS (low)
    unsigned char _pad_2223[0x1D];
    void* queue;                        // 2240  // src: GUESS (low)
    bnet::OwnedPointer callback;        // 2248  (a bnet::MessageCallback)  // src: GUESS (medium)
    unsigned char _pad_2258[0x28];
    msvc::SharedPointer socket;  // 2280  // src: GUESS (low)
};
static_assert(offsetof(Struct_14146b460_socket, jobOperationId) == 0x180 && offsetof(Struct_14146b460_socket, lock) == 0x1A0 &&
                  offsetof(Struct_14146b460_socket, terminated) == 0x2222 && offsetof(Struct_14146b460_socket, callback) == 0x2248 &&
                  offsetof(Struct_14146b460_socket, socket) == 0x2280,
              "Struct_14146b460_socket layout");
}  // namespace

extern "C" int DAT_1420d5020;  // the log channel's number, "BDK Network"
extern "C" char DAT_141b1d710[];  // "WebSocket - Socket Terminated (error= %s, failure info= %s) (WebSocketJob OperationId: %llu)"

extern "C" void bnet_Log_BDK_Network_f8170(int level, const char* text, ...);  // 1412f8170: log
extern "C" void bnet_ReportLog_bdk_network_f81e0(int level, const char* text, ...);  // 1412f81e0: report
extern "C" const char* BNetErrorCodeToString(long long error);  // 141326980: the name of an error
extern "C" void bnet_CriticalSection_Lock(void* lock);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* lock);  // 1412ed4a0: LeaveCriticalSection
extern "C" bnet::FixedString<512>* FixedString_ctor_90280(bnet::FixedString<512>* self, const char* text);  // 141390280: constructor
extern "C" void FixedString_FixedString_Copy_627a0(bnet::FixedString<512>* self, bnet::FixedString<512>* other);  // 1414627a0: move assignment
extern "C" void bnet_JobQueueSet_Push_dd9e0(void** queue, bnet::OwnedPointer* callback);  // 1412dd9e0: puts a callback into the queue

namespace {
__forceinline void LogTerminated(bnet::LogFunction* log, const Struct_14146b460_socket* self, const bnet::MessageResult* result) {
    log(1, str_WebSocketSocketTerminatedErrorFailure, BNetErrorCodeToString(result->error), result->message.Get(), self->jobOperationId);
}

// Holds a lock, when there is one, for its lifetime.
struct LockGuard {
    void* lock;
    __forceinline explicit LockGuard(void* lockOrNull) : lock(lockOrNull) {
        if (lock)
            bnet_CriticalSection_Lock(lock);
    }
    __forceinline ~LockGuard() {
        if (lock)
            bnet_CriticalSection_Unlock(lock);
    }
};
}  // namespace

extern "C" void sub_14146b460(Struct_14146b460_socket* self /* src: GUESS (high) */, bnet::MessageResult* result /* src: GUESS (high) */) {
    if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
        if (bnet::IsLogged(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1))
            LogTerminated(bnet_Log_BDK_Network_f8170, self, result);
        if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index))
            LogTerminated(bnet_ReportLog_bdk_network_f81e0, self, result);
    }
    _InterlockedExchange8(&self->terminated, 1);
    {
        LockGuard guard(self->lock);  // src: GUESS (high)
        msvc::RefCount* count = self->socket.count;  // src: GUESS (high)
        self->socket.object = nullptr;
        self->socket.count = nullptr;
        if (count)
            count->Release();
    }
    if (!self->callback.object)
        return;
    ((bnet::MessageCallback*)self->callback.object)->params.operationId = result->operationId;
    ((bnet::MessageCallback*)self->callback.object)->params.error = result->error;
    bnet::FixedString<512> message;  // src: GUESS (high)
    FixedString_ctor_90280(&message, result->message.Get());
    FixedString_FixedString_Copy_627a0(&((bnet::MessageCallback*)self->callback.object)->params.message, &message);
    bnet::FreeText(&message);

    bnet::OwnedPointer callback = self->callback;  // src: GUESS (high)
    self->callback.object = nullptr;
    self->callback.deleter = nullptr;
    bnet_JobQueueSet_Push_dd9e0(&self->queue, &callback);
    if (callback.deleter)
        callback.deleter(callback.object);
}
