// name: bnet::SecureSocket::StreamTask::WritePending  // src: GUESS (confidence: medium) (Copies pending bytes into the ring buffer, publishes the range, and signals completion)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies pending bytes into the ring buffer, publishes the range, and signals completion.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141484af0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141484af0_v11 {
    unsigned char _pad_0[0x80];
    unsigned char receivedSpan[0x240];         // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char hasResult;                        // 2C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141484af0_v11) == 0x2C1, "Struct_141484af0_v11 layout");
}

namespace {
// Struct_141484af0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141484af0_self {
    unsigned char _pad_0[0x11];
    unsigned char isNotified[0x157];         // 11  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* readBuffer;                       // 168  src: GUESS (medium)
    unsigned char buffer[0x8];          // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char bufferCapacity[0x8];          // 178  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char usedSize[0x10];         // 180  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* result;                       // 190  src: GUESS (low)
    unsigned char _pad_198[0x8];
    char* validator;  // 1A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141484af0_self) == 0x1A8, "Struct_141484af0_self layout");
}

namespace {
// Struct_141484af0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141484af0_v2 {
    char* heapBegin;                        // 00  src: GUESS (low)
    char* heapEnd;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];
    unsigned char inlineBytes[0x1000];        // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingSize[0x8];         // 1020  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141484af0_v2) == 0x1028, "Struct_141484af0_v2 layout");
}

extern "C" char sub_141487620(void* self);
extern "C" void ReadBuffer_Consume(void* buf, size_t n);  // 141482fb0
extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_141484af0(Struct_141484af0_self* self /* src: GUESS (medium) */) {
    Struct_141484af0_v2* unk168 = (Struct_141484af0_v2*)self->readBuffer;
    char* unk00 = unk168->heapBegin;
    if (unk168->heapBegin == unk168->heapEnd)
        unk00 = (char*)&unk168->inlineBytes;
    size_t pendingSize = *(size_t*)&unk168->pendingSize;
    if (!pendingSize)
        return sub_141487620(self);
    size_t usedSize = *(size_t*)&self->usedSize;
    size_t copied = *(size_t*)&self->bufferCapacity - usedSize;
    if (copied >= pendingSize)
        copied = *(size_t*)&unk168->pendingSize;
    if (copied) {
        crt_memmove((void*)(usedSize + *(size_t*)&self->buffer), unk00, copied);
        usedSize = *(size_t*)&self->usedSize;
        unk168 = (Struct_141484af0_v2*)self->readBuffer;
    }
    *(size_t*)&self->usedSize = copied + usedSize;
    ReadBuffer_Consume(unk168, copied);
    if (copied < pendingSize) {
        size_t capacity = *(size_t*)&self->bufferCapacity;
        size_t copy = copied;
        if (*(size_t*)&self->usedSize != capacity) {
            char* unk1A0 = self->validator;
            bool ok;
            if (unk1A0)
                ok = (*(unsigned char (**)(void*, size_t*))(*(char**)unk1A0 + 8))(unk1A0, &copy) != 0;
            else
                ok = copied != 0;
            if (!ok)
                return sub_141487620(self);
        }
    }
    struct Pair {
        size_t a, b;
    };
    Pair tmp;
    tmp.a = *(size_t*)&self->buffer;
    tmp.b = *(size_t*)&self->usedSize;
    Struct_141484af0_v11* unk190 = (Struct_141484af0_v11*)self->result;
    *(Pair*)&unk190->receivedSpan = tmp;
    unk190->hasResult = 1;
    char result = _InterlockedExchange8((char volatile*)&self->isNotified, 1);
    if (!result)
        return (*(char (**)(void*))(*(char**)self + 0x20))(self);
    return result;
}
