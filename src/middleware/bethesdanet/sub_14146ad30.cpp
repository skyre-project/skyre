// name: WebSocketJob::OnHandshakeSent  // src: EXE (its message "InitJob was aborted in OnHandshakeSent()")
// sub_14146ad30: the WebSocket handshake has been sent (a lambda, sub_141468110, hands it the result). A failed send ends the job
// with its error and message; a job that has finished meanwhile ends with 0x2000000000012 and "InitJob was aborted in
// OnHandshakeSent()". Otherwise the progress is 0.66, the receive buffer is emptied and made 0x1000 bytes long, and a read of the
// server's answer into it is set up and posted to the executor.
#include "bnet_b_fixed_string.h"
#include "bnet_b_message_callback.h"
#include "bnet_small_vector_ends.h"
#include "global_names.h"

namespace {
using Message = bnet::FixedString<512>;
using Bytes = bnet::SmallVector<char, 0x1000>;

// Struct_14146ad30_span: a piece of the buffer, passed on by address; src: SHAPE
struct Struct_14146ad30_span {
    char* data;                         // 00
    size_t size;                        // 08
};

// Struct_14146ad30_task: what the executor gets; src: SHAPE
struct Struct_14146ad30_task {
    void* object;                       // 00
    void* (*deleter)(void* self);       // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};

// Struct_14146ad30_executor: src: SHAPE
struct Struct_14146ad30_executor {
    struct Vtbl {
        void (*Post)(Struct_14146ad30_executor* self, Struct_14146ad30_task* task);  // 00  // src: GUESS (medium)
    };
    const Vtbl* vtbl;
};

// Struct_14146ad30_buffer: as in sub_14146a1e0; src: SHAPE
struct Struct_14146ad30_buffer {
    unsigned char _pad_000[0x1D8];
    Bytes data;  // 1D8
};

// Opaque_14146ad30_socket: only its address is passed on; src: SHAPE
struct Opaque_14146ad30_socket;

// Struct_14146ad30_job: WebSocketJob as sub_14146a1e0 has it; src: SHAPE
struct Struct_14146ad30_job {
    const void* vtbl;  // 000
    unsigned char _pad_008[0x9];
    volatile char finished;  // 011  // src: GUESS (medium)
    unsigned char _pad_012[0x6];
    Struct_14146ad30_executor executor;  // 018
    unsigned char _pad_020[0x130];
    Struct_14146ad30_buffer* buffer;    // 150
    Opaque_14146ad30_socket* socket;    // 158
    unsigned char _pad_160[0x8];
    bnet::MessageCallback* status;  // 168  // src: GUESS (low)
    unsigned char _pad_170[0xE80];
    float progress;  // FF0
};
static_assert(offsetof(Struct_14146ad30_job, executor) == 0x18 && offsetof(Struct_14146ad30_job, buffer) == 0x150 &&
                  offsetof(Struct_14146ad30_job, status) == 0x168 && offsetof(Struct_14146ad30_job, progress) == 0xFF0,
              "Struct_14146ad30_job layout");

constexpr unsigned long long kHandshakeFailed = 0x2000000000012;  // src: GUESS (low)  (as sub_14146a1e0 calls it)
constexpr size_t kReadSize = 0x1000;
constexpr float kProgress = 0.66f;
}  // namespace

extern "C" char DAT_141b1cfb0[];  // "InitJob was aborted in OnHandshakeSent()"

extern "C" void bnet_WebSocketJob_Fail(Struct_14146ad30_job* self, unsigned long long error, const Message* message);  // 14146a160: Operation::Fail
extern "C" Message* FixedString_ctor_90280(Message* self, const char* text);  // 141390280: FixedString::FixedString
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_512_Append(Message* self, const char* text, size_t length);  // 1413049c0: FixedString::Append
extern "C" void FixedVector_resize_6e500(Bytes* self, size_t size);  // 14146e500: FixedVector::resize
extern "C" void* sub_14145eb00(Opaque_14146ad30_socket** socket, Struct_14146ad30_span* room, unsigned long long* flags, Struct_14146ad30_job** job,
                               Struct_14146ad30_job** job2);  // sets up the read  // src: GUESS (low)
extern "C" void* bnet_DeleteObject_5d0c0(void* read);  // 14145d0c0: deletes it

namespace {
// all bytes of the buffer (none when it is empty)
__forceinline Struct_14146ad30_span AllBytes(Bytes* bytes) {
    Struct_14146ad30_span all = {};  // src: GUESS (high)
    if (bnet::ItemsOf(bytes) != bnet::End(bytes)) {
        all.size = bnet::End(bytes) - bnet::ItemsOf(bytes);
        all.data = bnet::ItemsOf(bytes);
    }
    return all;
}
}  // namespace

extern "C" void sub_14146ad30(Struct_14146ad30_job* self /* src: GUESS (high) */, bnet::MessageResult* result /* src: GUESS (high) */) {
    if (result->error) {
        Message message;  // src: GUESS (high)
        FixedString_ctor_90280(&message, result->message.Get());
        self->status->params.operationId = result->operationId;
        bnet_WebSocketJob_Fail(self, result->error, &message);
        bnet::FreeText(&message);
        return;
    }
    self->progress = kProgress;
    if (self->finished) {
        bnet::LocalFixedString<512> message;  // src: GUESS (high)
        FixedString_512_Append(&message, str_InitJobWasAbortedInOnHandshakeSent, bnet_StringLength(str_InitJobWasAbortedInOnHandshakeSent));
        bnet_WebSocketJob_Fail(self, kHandshakeFailed, &message);
        return;
    }
    Bytes* bytes = &self->buffer->data;  // src: GUESS (high)
    if (!bytes->IsInline())
        bytes->last = bytes->first;
    bytes->size = 0;
    FixedVector_resize_6e500(&self->buffer->data, kReadSize);

    Struct_14146ad30_job* job = self;  // src: GUESS (high)
    Struct_14146ad30_job* job2 = self;  // src: GUESS (high)
    alignas(16) unsigned long long flags = 0;  // src: GUESS (high)  (16-aligned in retail)
    Struct_14146ad30_span room = AllBytes(&self->buffer->data);  // src: GUESS (high)
    Struct_14146ad30_task task;  // src: GUESS (high)
    task.object = sub_14145eb00(&self->socket, &room, &flags, &job2, &job);
    task.deleter = bnet_DeleteObject_5d0c0;
    task.unk18 = nullptr;
    task.unk20 = nullptr;
    self->executor.vtbl->Post(&self->executor, &task);
}
