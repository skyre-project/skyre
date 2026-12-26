// name: EnsureCommittedSpace  // src: GUESS (confidence: medium) (VirtualAlloc with MEM_COMMIT and PAGE_READWRITE grows commit_end when used_end+size exceeds it; stor)
// sub_14159d940: ensure committed space for a2 bytes past +0xBD0 in object a1 (VirtualAlloc growth), store a2 at +0x174.
#include "types/_A0x14f04957__in32FileType.h"
#include <windows.h>

extern "C" bool sub_14159d940(_A0x14f04957__in32FileType* self /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */) {
    unsigned long long used_end = (unsigned long long)self->memoryBuffer;  // src: GUESS (medium) end of used range
    unsigned long long commit_end = self->committedEnd;  // src: GUESS (medium) end of committed range
    unsigned int low32 = size;  // src: GUESS (high) truncated copy stored at +0x174
    bool ok;  // src: GUESS (medium) VirtualAlloc success flag
    if (size + used_end > commit_end) {
        SIZE_T alloc_size = (size + used_end - commit_end + 0xFFFF) & 0xFFFFFFFFFFFF0000ULL;  // src: GUESS (high) rounded to 64KB granularity
        ok = VirtualAlloc((void*)commit_end, alloc_size, MEM_COMMIT, PAGE_READWRITE) != nullptr;
        self->committedEnd += alloc_size;
    } else {
        ok = true;
    }
    self->fileSize = low32;
    return ok;  // src: GUESS (low)
}
