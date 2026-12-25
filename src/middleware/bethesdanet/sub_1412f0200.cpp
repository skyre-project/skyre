// name: bnet::FileReadOperation::OnChunk  // src: GUESS (confidence: low) (the lambda sub_1412f00b0 calls it with the answer of bnet::FileChunk::GetNextChunk, sub_1412ed9c0)
// sub_1412f0200: one chunk of a file has been read into the operation's buffer. An error ends the operation with it. When the
// file is over, the buffer keeps only what was read and the operation ends; otherwise the buffer grows by a chunk and the
// next chunk is asked for (an error there ends the operation too). An ended operation goes to the library's queue of
// finished callbacks, which calls and deletes it later.
#include "bnet_b_callback_queue.h"
#include "bnet_b_operation_children.h"
#include "bnet_callback.h"
#include "global_names.h"  // global names

namespace {

using Bytes = bnet::SmallVector<unsigned char, 16>;  // FixedVector<uint8_t, 16>

struct FileChunk {  // the answer (bnet::FileChunk, sub_1412ed9c0); src: SHAPE
    unsigned char _pad_00[0x38];
    unsigned long long received;        // 38  what this chunk brought
    unsigned long long left;            // 40  what is still to come; DAT_141ae4400 (all bits set): not known
};
static_assert(offsetof(FileChunk, left) == 0x40, "FileChunk layout");

struct ChunkResult {  // CallbackParams of a shared_ptr<FileChunk>; src: SHAPE
    unsigned long long operationId;     // 000
    FileChunk* chunk;                   // 008  its count at 010 is released by the caller
    void* chunkCount;                   // 010
    long long error;                    // 018
    bnet::HttpResponseInfo response;    // 020
};
static_assert(offsetof(ChunkResult, error) == 0x18 && offsetof(ChunkResult, response) == 0x20, "ChunkResult layout");

struct ReadOperationVtbl {
    void* slot00;                       // 00
    void (*OnNotQueued)(void* self);    // 08  src: GUESS (confidence: low) (called when there is no queue to hand it to)
};
struct ReadOperation {  // src: SHAPE
    const ReadOperationVtbl* vtbl;  // 000
    unsigned char _pad_008[0x80];
    long long error;  // 088
};
static_assert(offsetof(ReadOperation, error) == 0x88, "ReadOperation layout");

struct FileRead {  // src: SHAPE
    Bytes data;                         // 00
    unsigned long long chunkSize;       // 30
    bnet::OwnedPointer operation;       // 38  a ReadOperation
};
static_assert(offsetof(FileRead, chunkSize) == 0x30 && offsetof(FileRead, operation) == 0x38, "FileRead layout");

struct NetworkService {  // src: SHAPE
    unsigned char _pad_000[0x6B0];
    bnet::CallbackQueues finished;  // 6B0
};
struct Engine {  // src: SHAPE
    unsigned char _pad_0000[0x1A70];
    NetworkService* service;  // 1A70
};

__forceinline ReadOperation* OperationOf(const FileRead* self) {
    return static_cast<ReadOperation*>(self->operation.object);
}

}  // namespace

extern "C" const unsigned long long DAT_141ae4400;  // all bits set: the size is not known
extern "C" Engine* bnet_GetGlobalContext();  // 1412fc5f0: the library
extern "C" void FixedVector_Resize(Bytes* self, size_t size);  // 1412f0e80: FixedVector::resize
extern "C" void bnet_AsyncOperation_SetResponse(ReadOperation* self, const bnet::HttpResponseInfo* response);  // 1412f0800: keeps the HTTP state
extern "C" long long bnet_FileChunk_GetNextChunk(FileChunk* self, void* buffer, size_t size);  // 1412ed9c0: FileChunk::GetNextChunk

namespace {

// Hands the operation to the queue of finished callbacks; without a queue it is told so.
__forceinline void Finish(FileRead* self) {
    bnet::OwnedPointer operation = self->operation;
    self->operation.object = nullptr;
    self->operation.deleter = nullptr;
    if (bnet::CallbackQueues* queues = &bnet_GetGlobalContext()->service->finished)
        bnet::Add(queues, &operation);
    else
        static_cast<ReadOperation*>(operation.object)->vtbl->OnNotQueued(operation.object);
    if (operation.deleter)
        operation.deleter(operation.object);
}

}  // namespace

extern "C" void sub_1412f0200(FileRead* self, ChunkResult* result) {
    if (result->error) {
        OperationOf(self)->error = result->error;
        bnet_AsyncOperation_SetResponse(OperationOf(self), &result->response);
        Finish(self);
        return;
    }

    const FileChunk* chunk = result->chunk;
    const size_t readSize = self->data.size - self->chunkSize + chunk->received;
    const bool isOver = chunk->left == kInt64_0xFFFFFFFFFFFFFFFF ? chunk->received == 0 : chunk->left == 0;
    if (isOver) {
        FixedVector_Resize(&self->data, readSize);
        bnet_AsyncOperation_SetResponse(OperationOf(self), &result->response);
        Finish(self);
        return;
    }

    FixedVector_Resize(&self->data, self->chunkSize + readSize);
    unsigned char* bytes = self->data.IsInline() ? self->data.inlineItems : self->data.first;
    if (const long long error = bnet_FileChunk_GetNextChunk(result->chunk, bytes + readSize, self->chunkSize)) {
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
