// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<std::shared_ptr<bnet::FileChunk>,bnet::HttpResponseInfo> && __ptr64)>::CallableBase<bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<std::shared_ptr<bnet::FileChunk>,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable,<lambda_f6cd55725bab799c0df422d8ec2e2b8b> >::Call  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<std::shared_ptr<bnet::FileChunk>,bnet::HttpResponseInfo> && __ptr64)>::ICallableBase; 3 of 3 other sourced functions in this slot have the name)
// sub_1412ec1e0: moves the callback parameters into a local copy, adds the size of the chunk just read to the bytes done,
// then asks the chunk for the next piece when there is one, or finishes the operation with its status. It then drops its
// reference on the control block the parameters carry.
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ec1e0_data: the operation's read buffer and progress; src: SHAPE (class not known)
struct Struct_1412ec1e0_data {
    char* buffer;  // 00  // src: GUESS (confidence: medium) (base address of the read buffer)
    unsigned char _pad_8[0x8];
    unsigned long long bytesDone;       // 10  // src: GUESS (confidence: medium) (bytes read so far)
    unsigned long long size;            // 18  // src: GUESS (confidence: medium) (size asked for the next chunk)
};
static_assert(sizeof(Struct_1412ec1e0_data) == 0x20, "Struct_1412ec1e0_data layout");
static_assert(offsetof(Struct_1412ec1e0_data, buffer) == 0x0, "Struct_1412ec1e0_data buffer");
static_assert(offsetof(Struct_1412ec1e0_data, bytesDone) == 0x10, "Struct_1412ec1e0_data bytesDone");
static_assert(offsetof(Struct_1412ec1e0_data, size) == 0x18, "Struct_1412ec1e0_data size");

// Struct_1412ec1e0_context: the callback state this function is given; src: SHAPE (class not known)
struct Struct_1412ec1e0_context {
    unsigned char _pad_0[0x8];
    Struct_1412ec1e0_data* data;  // 08  // src: SHAPE (the data record of the operation)
};
static_assert(sizeof(Struct_1412ec1e0_context) == 0x10, "Struct_1412ec1e0_context layout");
static_assert(offsetof(Struct_1412ec1e0_context, data) == 0x8, "Struct_1412ec1e0_context data");

// Struct_1412ec1e0_fileChunk: the fields this function reads of a bnet::FileChunk; src: SHAPE (only the fields used are named; size is the known prefix)
struct Struct_1412ec1e0_fileChunk {
    unsigned char _pad_0[0x38];
    unsigned long long chunkSize;           // 38  // src: GUESS (confidence: low) (bytes in this chunk, added to the bytes done); name src: GUESS (medium)
    unsigned long long next;           // 40  // src: SHAPE (compared with a sentinel global and with zero); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412ec1e0_fileChunk) == 0x48, "Struct_1412ec1e0_fileChunk layout");
static_assert(offsetof(Struct_1412ec1e0_fileChunk, chunkSize) == 0x38, "Struct_1412ec1e0_fileChunk unk38");
static_assert(offsetof(Struct_1412ec1e0_fileChunk, next) == 0x40, "Struct_1412ec1e0_fileChunk unk40");

// Struct_1412ec1e0_control: the reference-count block the callback parameters hold; src: SHAPE (use count and weak count, the vtable's slot 0 disposes, slot 1 frees)
struct Struct_1412ec1e0_control {
    void** vtbl;                        // 00
    long useCount;                      // 08  // src: SHAPE (strong count)
    long weakCount;                     // 0C  // src: SHAPE (weak count)
};
static_assert(sizeof(Struct_1412ec1e0_control) == 0x10, "Struct_1412ec1e0_control layout");
static_assert(offsetof(Struct_1412ec1e0_control, useCount) == 0x8, "Struct_1412ec1e0_control useCount");
static_assert(offsetof(Struct_1412ec1e0_control, weakCount) == 0xC, "Struct_1412ec1e0_control weakCount");

// Struct_1412ec1e0_callbackParams: the object sub_141281140 moves the callback parameters into; the frame reserves 0x458 bytes for it; src: SHAPE (the callee names bnet::CallbackParams<OwnedPointer>; only the prefix is used)
struct Struct_1412ec1e0_callbackParams {
    unsigned long long operation;       // 00  // src: GUESS (confidence: medium) (the operation the result belongs to)
    Struct_1412ec1e0_fileChunk* chunk;  // 08  // src: GUESS (confidence: medium) (the chunk just read)
    Struct_1412ec1e0_control* control;  // 10  // src: GUESS (confidence: medium) (the owned reference-count block)
    unsigned long long error;           // 18  // src: GUESS (confidence: medium) (status code looked up in sub_1412b4840)
    unsigned char _pad_20[0x458 - 0x20];
};
static_assert(sizeof(Struct_1412ec1e0_callbackParams) == 0x458, "Struct_1412ec1e0_callbackParams layout");
static_assert(offsetof(Struct_1412ec1e0_callbackParams, chunk) == 0x8, "Struct_1412ec1e0_callbackParams chunk");
static_assert(offsetof(Struct_1412ec1e0_callbackParams, control) == 0x10, "Struct_1412ec1e0_callbackParams control");
static_assert(offsetof(Struct_1412ec1e0_callbackParams, error) == 0x18, "Struct_1412ec1e0_callbackParams error");
}

// the chunk end test reads this global; src: GUESS (confidence: medium) (the sentinel the next-chunk field holds when a chunk has no successor)
extern "C" unsigned long long DAT_141ae4400;

extern "C" Struct_1412ec1e0_callbackParams* bnet_CallbackParams_ctor_81140(Struct_1412ec1e0_callbackParams* self, Struct_1412ec1e0_callbackParams* other);  // 141281140
extern "C" unsigned int BSPlatform_GetBNetResultFromError(unsigned long long error);  // 1412b4840
extern "C" long long BSPlatform_BSAsyncRequest_Finish_ec650(unsigned long long operation, unsigned int status, Struct_1412ec1e0_data* data);  // 1412ec650
extern "C" long long bnet_FileChunk_GetNextChunk(Struct_1412ec1e0_fileChunk* chunk, void* buffer, unsigned long long size);  // 1412ed9c0

namespace {

// True when the chunk is the last one: its next field is the sentinel and the chunk has no bytes, or its next field is null.
__forceinline bool IsLastChunk(Struct_1412ec1e0_fileChunk* chunk) {
    unsigned long long next = chunk->next;
    if (next == kInt64_0xFFFFFFFFFFFFFFFF)
        return chunk->chunkSize == 0;
    return next == 0;
}

}  // namespace

extern "C" long long sub_1412ec1e0(Struct_1412ec1e0_context* context /* src: GUESS (high) */,
                                   Struct_1412ec1e0_callbackParams* source /* src: GUESS (high) */) {
    Struct_1412ec1e0_callbackParams params;
    Struct_1412ec1e0_callbackParams* moved = bnet_CallbackParams_ctor_81140(&params, source);
    unsigned long long operation = moved->operation;
    unsigned int status = BSPlatform_GetBNetResultFromError(moved->error);

    long long result;
    if (status != 0) {
        result = BSPlatform_BSAsyncRequest_Finish_ec650(operation, status, context->data);
    } else {
        Struct_1412ec1e0_fileChunk* chunk = moved->chunk;
        context->data->bytesDone += chunk->chunkSize;
        if (IsLastChunk(moved->chunk)) {
            result = BSPlatform_BSAsyncRequest_Finish_ec650(operation, 0, context->data);
        } else {
            Struct_1412ec1e0_data* data = context->data;
            result = bnet_FileChunk_GetNextChunk(moved->chunk, data->buffer + data->bytesDone, data->size);
        }
    }

    Struct_1412ec1e0_control* control = moved->control;
    if (control) {
        result = (unsigned int)_InterlockedExchangeAdd(&control->useCount, -1);
        if (result == 1) {
            result = ((long long (*)(Struct_1412ec1e0_control*))control->vtbl[0])(control);
            if (_InterlockedExchangeAdd(&control->weakCount, -1) == 1)
                return ((long long (*)(Struct_1412ec1e0_control*))control->vtbl[1])(control);
        }
    }
    return result;
}
