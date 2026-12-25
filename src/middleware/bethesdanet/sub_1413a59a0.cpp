// name: (unknown) ChunkedDownload::OnChunkList  // src: GUESS (confidence: low) (a lambda, sub_1413a5450, hands it the answer of a request: a list of 0x948-byte items that sub_1414236a0, a bnet FileChunk download, starts one by one)
// sub_1413a59a0: what an object does with the answer of its first request, a list of chunks. On an error, the object's callback
// gets the error and the HTTP state (sub_1413a5c20) and the object finishes (sub_1413a56d0). When the object downloads the chunks
// and there are any, it remembers how many are left, starts a download of each (with a callback that knows the object) and
// pushes it into its queue; its callback then gets the list, with progress 0.5. Otherwise its callback gets the list with
// progress 1.0 and the HTTP state, and the object finishes.
#include <intrin.h>

#include "bnet_callback.h"
#include "bnet_functional.h"
#include "bnet_small_vector_ends.h"

namespace {
// Struct_1413a59a0_chunk: an item of the list, only its address is passed on; src: SHAPE
struct Struct_1413a59a0_chunk {
    unsigned char data[0x948];
};

// the list: its inline room is not known (one item here); src: GUESS (low)
using ChunkList = bnet::SmallVector<Struct_1413a59a0_chunk, 1>;

// Struct_1413a59a0_queue: takes a request by value; src: SHAPE
struct Struct_1413a59a0_queue {
    struct Vtbl {
        void (*Push)(Struct_1413a59a0_queue* self, bnet::OwnedPointer* request);  // 00
    };
    const Vtbl* vtbl;
};

// Struct_1413a59a0_self: src: SHAPE
struct Struct_1413a59a0_self {
    unsigned char _pad_000[0x18];
    Struct_1413a59a0_queue queue;  // 018  // src: GUESS (low)
    unsigned char _pad_020[0x130];
    bnet::Callback<bnet::OwnedPointer>* callback;  // 150  // src: GUESS (medium)
    unsigned char _pad_158[0x8];
    float progress;                     // 160  // src: GUESS (low)
    bool downloadChunks;                // 164  // src: GUESS (low)
    unsigned char _pad_165[0x3];
    volatile long long chunksLeft;  // 168  // src: GUESS (low)
};
static_assert(offsetof(Struct_1413a59a0_self, callback) == 0x150 && offsetof(Struct_1413a59a0_self, progress) == 0x160 &&
                  offsetof(Struct_1413a59a0_self, chunksLeft) == 0x168,
              "Struct_1413a59a0_self layout");

using Result = bnet::CallbackParams<bnet::OwnedPointer>;
}  // namespace

extern "C" char DAT_141b02658[];  // vtable of the callable (the lambda that knows the object)
extern "C" char vtbl_141ad4928[];  // bnet::Callback<bnet_std::void_t, bnet::HttpResponseInfo>

extern "C" void DestroyObject_a5bf0(void* callable);  // 1413a5bf0: destroys the lambda in its buffer
extern "C" void* bnet_ChunkedDownload_StartChunk(Struct_1413a59a0_chunk* chunk, bnet::Callback<bnet::VoidAnswer>* callback);  // 1414236a0: starts the download of a chunk
extern "C" void* bnet_DeleteObject_8be50(void* request);  // 14138be50: deletes it
extern "C" void bnet_DeleteObject_eded0(void* object);  // 1412eded0: deletes what is left of a temporary: nothing
extern "C" void bnet_Callback_SetAnswer_a45e0(bnet::Callback<bnet::OwnedPointer>* self, bnet::OwnedPointer* answer);  // 1413a45e0
extern "C" void Callback_SetResponse(bnet::Callback<bnet::OwnedPointer>* self, const bnet::HttpResponseInfo* response);  // 1413a5c20
extern "C" void sub_1413a56d0(Struct_1413a59a0_self* self);  // finishes

namespace {
// Starts the download of one chunk and queues it.
__forceinline void StartChunk(Struct_1413a59a0_self* self, Struct_1413a59a0_chunk* chunk) {
    bnet::Callback<bnet::VoidAnswer> callback;  // src: GUESS (high)
    bnet::PointerCallable* lambda = (bnet::PointerCallable*)callback.callableBuffer;  // src: GUESS (high)
    lambda->target = self;
    lambda->vtbl = DAT_141b02658;
    callback.callable.object = lambda;
    callback.callable.deleter = DestroyObject_a5bf0;
    callback.params.operationId = ~0ull;
    callback.params.error = 0;
    bnet::ClearResponse(&callback.params.response);
    callback.params.userData = nullptr;
    callback.hasAnswer = false;
    callback.vtbl = vtbl_141ad4928;

    bnet::OwnedPointer request;  // src: GUESS (high)
    request.object = bnet_ChunkedDownload_StartChunk(chunk, &callback);
    request.deleter = (void (*)(void*))bnet_DeleteObject_8be50;
    self->queue.vtbl->Push(&self->queue, &request);
    bnet_DeleteObject_eded0(nullptr);
    if (callback.callable.deleter)
        callback.callable.deleter(callback.callable.object);
}
}  // namespace

extern "C" void sub_1413a59a0(Struct_1413a59a0_self* self /* src: GUESS (high) */, Result* result /* src: GUESS (high) */) {
    if (result->error) {
        self->callback->params.error = result->error;
        Callback_SetResponse(self->callback, &result->response);
        sub_1413a56d0(self);
        return;
    }
    bnet::OwnedPointer* answer = &result->answer;  // src: GUESS (high)
    if (self->downloadChunks && ((ChunkList*)answer->object)->size) {
        _InterlockedExchange64(&self->chunksLeft, ((ChunkList*)answer->object)->size);
        ChunkList* list = (ChunkList*)answer->object;  // src: GUESS (high)
        for (Struct_1413a59a0_chunk* chunk = bnet::ItemsOf(list); chunk != bnet::End(list); ++chunk)
            StartChunk(self, chunk);
        self->progress = 0.5f;
        bnet_Callback_SetAnswer_a45e0(self->callback, answer);
        return;
    }
    self->progress = 1.0f;
    bnet_Callback_SetAnswer_a45e0(self->callback, answer);
    Callback_SetResponse(self->callback, &result->response);
    sub_1413a56d0(self);
}
