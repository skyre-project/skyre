// NiMemStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiMemStream.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiMemStream.cpp.
#include "types/BSTArrayAllocatorFunctor.h"
#include "types/NiMemStream.h"
#include <string.h>
#include "skd_ints.h"
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec

// sub_14156a770  name: NiMemStream::Read  // src: GUESS (confidence: medium) (clamps read to remaining buffer, memcpy from data+pos, advances position, returns count; folder is N)
// Clamped buffer read: memcpy min(n, size-pos) bytes from self->data+pos, advance pos, return count.
unsigned int NiMemStream::Read(BSTArrayAllocatorFunctor* dst, unsigned int n) {
    SKD_FN(14156a770);
    unsigned int copied = n;  // src: GUESS (medium)
    u64 readPos = this->pos;  // src: GUESS (medium)
    unsigned int avail = this->end - (unsigned int)readPos;  // src: GUESS (medium)
    // Clamp the read to the bytes remaining in the buffer.
    if (n > avail)
        copied = avail;
    crt_memcpy(dst, (const char*)this->buffer + readPos, copied);  // src: GUESS (low)
    this->pos += copied;
    return copied;  // src: GUESS (low)
}
