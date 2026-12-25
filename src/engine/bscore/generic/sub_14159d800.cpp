// name: `anonymous namespace'::Win32FileType::ReadF  // src: LE_MAP (by vtable slot, confidence: high: slot 0x11 of BSFile; the LE vtables of the classes with this slot have it there)
// sub_14159d800: bounded buffer copy from a1+0xBD0 at cursor a1+0xBE0; advances cursor and mirrors it to +0x170.
#include "types/_A0x14f04957__in32FileType.h"
#include "skd_ints.h"

// Opaque_14159d800_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159d800_dst;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240: memcpy_s

extern "C" unsigned int sub_14159d800(_A0x14f04957__in32FileType* self /* src: GUESS (medium) */, Opaque_14159d800_dst* dst /* src: GUESS (medium) */, unsigned int maxCount /* src: GUESS (medium) */) {
    s64 cursor = self->bufferPos;  // src: GUESS (medium) read cursor at +0xBE0 [retyped cursor -> s64: GUESS (confidence: low), read off the code]
    unsigned int copied = 0;  // src: GUESS (high) returned byte count
    unsigned int remaining = self->fileSize - (unsigned int)cursor;  // src: GUESS (medium) bytes left before limit at +0x174
    if (cursor >= (long long)self->fileSize)
        remaining = 0;  // cursor is at or past the limit: nothing left
    if (remaining) {
        unsigned int toCopy = remaining;  // src: GUESS (medium) clamp to caller's max
        if (maxCount < remaining)
            toCopy = maxCount;
        copied = toCopy;
        crt_memcpy_s_0c240(dst, remaining, (const char*)((long long)self->memoryBuffer + cursor), toCopy);
        *(unsigned int*)&self->bufferPos += copied;
        self->trueFilePos = self->bufferPos;  // mirror cursor to +0x170
    }
    return copied;  // src: GUESS (low)
}
