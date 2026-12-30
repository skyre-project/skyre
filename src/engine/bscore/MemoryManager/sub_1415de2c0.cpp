// name: ReadFromBufferedStream  // src: GUESS (confidence: low) (copies from cursor at +0xB8 bounded by end at +0xC0, refills via callback at +0x10 when short)
// sub_1415de2c0: buffered stream read (memcpy from cursor, optional refill callback at +0x10).
// Offsets below (0xB8, 0xC0, 0x10, 0x28) do not match the MemoryManager layout, so they stay as raw accesses.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include <string.h>

namespace {
// Struct_1415de2c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415de2c0_self {
    unsigned char _pad_0[0xB8];
    int cursor;  // B8  src: GUESS (medium)
    unsigned char _pad_BC[0x4];
    int bufferEnd;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415de2c0_self) == 0xC4, "Struct_1415de2c0_self layout");
}
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec

extern "C" int sub_1415de2c0(MemoryManager* self /* src: GUESS (low) */, char* dst /* src: GUESS (medium) */, int size /* src: GUESS (medium) */) {
    s64 size64 = size;  // src: GUESS (medium)
    if (self->allowOtherContextAllocs != nullptr) {
        int avail = ((Struct_1415de2c0_self*)self)->bufferEnd - ((Struct_1415de2c0_self*)self)->cursor;  // src: GUESS (medium)
        if (avail < size) {
            crt_memcpy(dst, self->heapsByContext[20], (unsigned long long)(long long)avail);
            int rest = size - avail;  // src: GUESS (medium)
            int refilled = (*(int (**)(void*, char*, int))(&self->allowOtherContextAllocs))(self->heapsByContext[2], dst + avail, rest);  // src: GUESS (medium)
            self->heapsByContext[20] = self->heapsByContext[21];
            return refilled == rest;  // src: GUESS (low)
        }
    }
    unsigned long long cursor = ((unsigned long long)self->heapsByContext[20]);  // src: GUESS (medium)
    if (cursor + (unsigned long long)size64 > ((unsigned long long)self->heapsByContext[21]))
        return false;
    crt_memcpy(dst, (const void*)cursor, size64);
    *(long long*)&((Struct_1415de2c0_self*)self)->cursor += size64;
    return true;
}
