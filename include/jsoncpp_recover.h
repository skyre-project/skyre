// jsoncpp_recover.h -- how both readers of jsoncpp (Reader and OurReader) go on after an error. On top of jsoncpp_reader.h; both begin alike.
// src: GUESS (confidence: high) (retail has the same code twice, with other functions for the tokens and the list)
#pragma once
#include "jsoncpp_reader.h"

extern "C" void* MemoryManager_Allocate_0b9f0(size_t size);  // 14010b9f0: operator new

namespace Json {

typedef void (*DestroyError)(ErrorInfo* self);
typedef void (*GrowMap)(ErrorDeque* self, size_t count);

// Adds an empty item at the end.
template <GrowMap Grow> __forceinline void PushEmpty(ErrorDeque* self) {
    if (self->mapSize <= self->size + 1)
        Grow(self, 1);
    self->offset &= self->mapSize - 1;
    const size_t block = (self->offset + self->size) & (self->mapSize - 1);
    if (!self->map[block])
        self->map[block] = (ErrorInfo*)MemoryManager_Allocate_0b9f0(sizeof(ErrorInfo));
    ErrorInfo* error = self->map[block];
    *error = ErrorInfo();
    error->message.capacity = 15;
    ++self->size;
}

template <DestroyError Destroy> __forceinline void PopBack(ErrorDeque* self) {
    Destroy(self->map[(self->offset + self->size - 1) & (self->mapSize - 1)]);
    if (--self->size == 0)
        self->offset = 0;
}

// Skips tokens until one of the given type, or the end of the text. The errors that the skipped ones cause are not kept.
template <bool (*ReadToken)(Reader*, Token*), GrowMap Grow, DestroyError Destroy, void (*Resize)(ErrorDeque*, size_t)>
__forceinline bool RecoverFromError(Reader* self, int skipUntilToken) {
    const size_t errorCount = (int)self->errors.size;
    Token skip;
    do {
        if (!ReadToken(self, &skip)) {
            while (self->errors.size < errorCount)
                PushEmpty<Grow>(&self->errors);
            while (errorCount < self->errors.size)
                PopBack<Destroy>(&self->errors);
        }
    } while (skip.type != skipUntilToken && skip.type != kEndOfStream);
    Resize(&self->errors, errorCount);
    return false;
}

}  // namespace Json
