// name: stbi__refill_buffer  // src: GUESS (confidence: high) (stb_image: calls the read callback, handles zero bytes as end of file, resets the buffer pointers)
// sub_1405a7260: calls fn at [this+0x10](this->[0x28], this+0x38, this->[0x34]); sets out-pointers at +0xb8/+0xc0 and clears the result path
#include "types/MemoryManager.h"
#include "skd_ints.h"

namespace {
// Struct_1405a7260_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405a7260_self {
    unsigned char _pad_0[0x30];
    int isStreaming;                          // 30  src: GUESS (medium)
    unsigned int bufferSize;                 // 34  src: GUESS (medium)
    unsigned char _pad_38[0x1];
    unsigned char bufferEnd[0x7];  // 39  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405a7260_self) == 0x40, "Struct_1405a7260_self layout");
}
extern "C" long long sub_1405a7260(MemoryManager* self) {
    char* outBuf = (char*)&self->heapsByContext[4];  // src: GUESS (medium) buffer passed to the callback and stored at +0xb8
    int bytesWritten = ((int (*)(void*, char*, unsigned))(self->allowOtherContextAllocs))(  // src: GUESS (low)
        self->heapsByContext[2], outBuf, ((Struct_1405a7260_self*)self)->bufferSize);  // src: GUESS (low) callback's byte count
    (*(char**)&self->heapsByContext[20]) = outBuf;
    if (bytesWritten) {
        s64 length = bytesWritten;  // src: GUESS (medium) positive callback result used as an offset
        (*(char**)&self->heapsByContext[21]) = outBuf + length;
        return length;  // src: GUESS (low)
    }
    ((Struct_1405a7260_self*)self)->isStreaming = 0;
    (*(char**)&self->heapsByContext[21]) = (char*)((Struct_1405a7260_self*)self)->bufferEnd;
    *outBuf = 0;
    return (long long)((Struct_1405a7260_self*)self)->bufferEnd;
}
