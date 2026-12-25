// name: (unknown) FileReader::OnChunk  // src: GUESS (confidence: low) (sub_141423af0, the callable of a chunked read, passes each result on to it)
// sub_141423be0: one chunk of a file read in chunks has arrived. Without an error its size is added to the total; unless it was the
// last chunk, the buffer grows to hold another 0xC800 bytes (and a zero) and the next chunk is asked for. After the last chunk the
// text in the buffer gets its terminating zero and the reader is done; after an error the operation takes the error. Either way
// the reader's operation goes to the library's queue of finished callbacks (or, without a queue, is told so through its vtable).
#include "bnet_b_callback_queue.h"
#include "bnet_callback.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

namespace {
// Struct_141423be0_chunk: as sub_1412932f0 has it (FileChunk); src: SHAPE
struct Struct_141423be0_chunk {
    unsigned char _pad_00[0x38];
    size_t size;                        // 38
    long long leftSize;                 // 40
};

// Struct_141423be0_buffer: grown by sub_141471170; src: SHAPE
struct Struct_141423be0_buffer {
    void* unk00;                        // 00
    char* data;                         // 08
};

// Struct_141423be0_operation: what the reader hands over when it is done; src: SHAPE
struct Struct_141423be0_operation;
struct Struct_141423be0_operationVtbl {
    void* slot00;                                           // 00
    void (*OnNotQueued)(Struct_141423be0_operation* self);  // 08  src: GUESS (low) (as in sub_14141e1b0)
};
struct Struct_141423be0_operation {
    const Struct_141423be0_operationVtbl* vtbl;  // 00
    unsigned char _pad_08[0x80];
    long long error;  // 88
};
static_assert(offsetof(Struct_141423be0_operation, error) == 0x88, "Struct_141423be0_operation layout");

// Struct_141423be0_reader: src: SHAPE
struct Struct_141423be0_reader {
    unsigned char _pad_000[0x918];
    Struct_141423be0_buffer* buffer;  // 918
    unsigned char _pad_920[0x8];
    bool done;  // 928
    unsigned char _pad_929[0x7];
    bnet::OwnedPointer operation;       // 930
    size_t total;                       // 940
};
static_assert(offsetof(Struct_141423be0_reader, done) == 0x928 && offsetof(Struct_141423be0_reader, operation) == 0x930 &&
                  offsetof(Struct_141423be0_reader, total) == 0x940,
              "Struct_141423be0_reader layout");

// Struct_141423be0_library: what sub_1412fc5f0's engine holds at 0x1A70; src: SHAPE
struct Struct_141423be0_library {
    unsigned char _pad_000[0x6B0];
    bnet::CallbackQueues queues;  // 6B0
};
struct Struct_141423be0_engine {
    unsigned char _pad_0000[0x1A70];
    Struct_141423be0_library* library;  // 1A70
};
static_assert(offsetof(Struct_141423be0_engine, library) == 0x1A70, "Struct_141423be0_engine layout");

using Result = bnet::CallbackParams<msvc::SharedPointer>;  // the answer is a std::shared_ptr<chunk>
using Reader = Struct_141423be0_reader;
using Chunk = Struct_141423be0_chunk;
constexpr size_t kChunkSize = 0xC800;
}  // namespace

extern "C" const long long DAT_141ae4400;  // -1: the size of the file is not known
extern "C" Struct_141423be0_engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void bnet_ChunkBuffer_Resize(Struct_141423be0_buffer* self, size_t size);  // 141471170: resize
extern "C" void bnet_FileChunk_GetNextChunk(const Chunk* self, void* buffer, size_t size);  // 1412ed9c0: asks for the next chunk

namespace {
// as sub_1412932f0 decides it
__forceinline bool IsLastChunk(const Chunk* chunk) {
    return chunk->leftSize == kInt64_0xFFFFFFFFFFFFFFFF ? chunk->size == 0 : chunk->leftSize == 0;
}

__forceinline void HandOver(Reader* self) {
    bnet::OwnedPointer operation = self->operation;  // src: GUESS (high)
    self->operation.object = nullptr;
    self->operation.deleter = nullptr;
    bnet::CallbackQueues* const queues = &bnet_GetGlobalContext()->library->queues;  // src: GUESS (high)
    if (queues) {
        bnet::Add(queues, &operation);
    } else {
        Struct_141423be0_operation* const object = (Struct_141423be0_operation*)operation.object;  // src: GUESS (high)
        object->vtbl->OnNotQueued(object);
    }
    if (operation.deleter)
        operation.deleter(operation.object);
}
}  // namespace

extern "C" void sub_141423be0(Reader* self /* src: GUESS (high) */, Result* result /* src: GUESS (high) */) {
    if (result->error != 0) {
        ((Struct_141423be0_operation*)self->operation.object)->error = result->error;
        HandOver(self);
        return;
    }
    self->total += ((const Chunk*)result->answer.object)->size;
    if (!IsLastChunk((const Chunk*)result->answer.object)) {
        bnet_ChunkBuffer_Resize(self->buffer, self->total + kChunkSize + 1);
        bnet_FileChunk_GetNextChunk((const Chunk*)result->answer.object, self->buffer->data + self->total, kChunkSize);
        return;
    }
    self->buffer->data[self->total] = 0;
    self->done = true;
    HandOver(self);
}
