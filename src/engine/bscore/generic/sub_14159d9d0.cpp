// name: `anonymous namespace'::Win32FileType::WriteF  // src: LE_MAP (by vtable slot, confidence: high: slot 0x12 of BSFile; the LE vtables of the classes with this slot have it there)
// sub_14159d9d0 -- append up to a3 bytes of a2 to the growable buffer (data +0xbd0, used +0xbe0, capacity
#include "types/_A0x14f04957__in32FileType.h"
#include <stddef.h>
#include "skd_ints.h"

// Opaque_14159d9d0_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159d9d0_dst;

// Opaque_14159d9d0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159d9d0_src;
// +0x174, cap of 0x4000000 bytes); grows through sub_14159d940. Returns the byte count appended or 0.
extern "C" bool EnsureCommittedSpace(_A0x14f04957__in32FileType* self, unsigned long long size);  // 14159d940
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240

extern "C" unsigned sub_14159d9d0(_A0x14f04957__in32FileType* self /* src: GUESS (high) */, const Opaque_14159d9d0_src* src /* src: GUESS (high) */, unsigned maxCount /* src: GUESS (high) */) {
    s64 usedBytes = self->bufferPos;  // src: GUESS (medium) [retyped usedBytes -> s64: GUESS (confidence: low), read off the code]
    if ((int)usedBytes >= 0x4000000) return 0;
    s64 oldUsed = usedBytes;  // src: GUESS (medium)
    u64 freeBytes = 0x4000000ull - usedBytes;  // src: GUESS (medium)
    if (freeBytes == 0) return 0;
    Opaque_14159d9d0_dst* dst = (Opaque_14159d9d0_dst*)((char*)self->memoryBuffer + usedBytes);  // src: GUESS (medium)
    unsigned toCopy = freeBytes;  // src: GUESS (medium)
    if (maxCount < toCopy) toCopy = maxCount;
    u64 copied = toCopy;  // src: GUESS (medium)
    s64 newUsed = oldUsed + toCopy;  // src: GUESS (medium)
    if (newUsed > (long long)self->fileSize && !EnsureCommittedSpace(self, newUsed)) return 0;
    crt_memcpy_s_0c240(dst, freeBytes, src, copied);
    self->bufferPos = newUsed;
    self->trueFilePos = (int)newUsed;
    return copied;
}
