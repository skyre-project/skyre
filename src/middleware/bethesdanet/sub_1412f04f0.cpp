// name: bnet::FileWriteOperation::OnChunk  // src: GUESS (confidence: low) (the twin of sub_1412f0200, which reads a file; this one hands the chunk source more of a buffer of 0x800 bytes inline)
// sub_1412f04f0: one chunk has been taken by the other side. An error ends the operation with it, and so does a chunk of
// nothing (the HTTP state is kept first). Otherwise the next part of the buffer is offered (sub_14133e500); if that fails
// the operation ends with its error. An ended operation goes to the library's queue of finished callbacks, which calls
// and deletes it later.
#include "bnet_b_callback_queue.h"
#include "bnet_b_operation_children.h"
#include "bnet_callback.h"

namespace {

struct ChunkSink;  // the other side (sub_14133e500 takes it); src: SHAPE

struct Chunk {  // the answer; src: SHAPE
    unsigned char _pad_00[0x38];
    unsigned long long taken;  // 38  what this chunk took
};
static_assert(offsetof(Chunk, taken) == 0x38, "Chunk layout");

struct ChunkResult {  // CallbackParams of a shared_ptr to the chunk; src: SHAPE
    unsigned long long operationId;     // 000
    Chunk* chunk;                       // 008  its count at 010 is released by the caller
    void* chunkCount;                   // 010
    long long error;                    // 018
    bnet::HttpResponseInfo response;    // 020
};
static_assert(offsetof(ChunkResult, error) == 0x18 && offsetof(ChunkResult, response) == 0x20, "ChunkResult layout");

struct WriteOperationVtbl {
    void* slot00;                       // 00
    void (*OnNotQueued)(void* self);    // 08  src: GUESS (confidence: low) (called when there is no queue to hand it to)
};
struct WriteOperation {  // src: SHAPE
    const WriteOperationVtbl* vtbl;  // 000
    unsigned char _pad_008[0x80];
    long long error;  // 088
};
static_assert(offsetof(WriteOperation, error) == 0x88, "WriteOperation layout");

struct FileWrite {  // src: SHAPE
    unsigned char inlineBytes[0x820];   // 000  src: GUESS (confidence: low) (only its size is known)
    char* bytes;                        // 820
    unsigned long long chunkSize;       // 828  the most offered at once
    unsigned long long offered;         // 830  the end of what has been offered
    bnet::OwnedPointer operation;       // 838  a WriteOperation
};
static_assert(offsetof(FileWrite, bytes) == 0x820 && offsetof(FileWrite, offered) == 0x830 && offsetof(FileWrite, operation) == 0x838,
              "FileWrite layout");

struct NetworkService {  // src: SHAPE
    unsigned char _pad_000[0x6B0];
    bnet::CallbackQueues finished;  // 6B0
};
struct Engine {  // src: SHAPE
    unsigned char _pad_0000[0x1A70];
    NetworkService* service;  // 1A70
};

__forceinline WriteOperation* OperationOf(const FileWrite* self) {
    return static_cast<WriteOperation*>(self->operation.object);
}

}  // namespace

extern "C" Engine* bnet_GetGlobalContext();  // 1412fc5f0: the library
extern "C" void bnet_AsyncOperation_SetResponse(WriteOperation* self, const bnet::HttpResponseInfo* response);  // 1412f0800: keeps the HTTP state
extern "C" long long sub_14133e500(Chunk* self, const char* bytes, size_t size);  // offers the next chunk, once per chunk

namespace {

// Hands the operation to the queue of finished callbacks; without a queue it is told so.
__forceinline void Finish(FileWrite* self) {
    bnet::OwnedPointer operation = self->operation;
    self->operation.object = nullptr;
    self->operation.deleter = nullptr;
    if (bnet::CallbackQueues* queues = &bnet_GetGlobalContext()->service->finished)
        bnet::Add(queues, &operation);
    else
        static_cast<WriteOperation*>(operation.object)->vtbl->OnNotQueued(operation.object);
    if (operation.deleter)
        operation.deleter(operation.object);
}

}  // namespace

extern "C" void sub_1412f04f0(FileWrite* self, ChunkResult* result) {
    if (result->error) {
        OperationOf(self)->error = result->error;
        bnet_AsyncOperation_SetResponse(OperationOf(self), &result->response);
        Finish(self);
        return;
    }

    Chunk* chunk = result->chunk;
    const unsigned long long taken = chunk->taken;
    if (!taken) {
        bnet_AsyncOperation_SetResponse(OperationOf(self), &result->response);
        Finish(self);
        return;
    }

    const size_t size = self->chunkSize < taken ? self->chunkSize : taken;
    if (const long long error = sub_14133e500(chunk, self->bytes + self->offered - taken, size)) {
        OperationOf(self)->error = error;
        bnet::OwnedPointer operation = self->operation;  // taken before the queue is looked up
        self->operation.object = nullptr;
        self->operation.deleter = nullptr;
        void* queue = &bnet_GetGlobalContext()->service->finished;
        bnet_JobQueueSet_Push_dd9e0(&queue, &operation);
        if (operation.deleter)
            operation.deleter(operation.object);
    }
}
