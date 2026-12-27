// name: EnsureCommittedSpace  // src: GUESS (confidence: medium) (VirtualAlloc with MEM_COMMIT and PAGE_READWRITE grows commit_end when used_end+size exceeds it; stor)
// sub_14159d940: ensure committed space for a2 bytes past +0xBD0 in object a1 (VirtualAlloc growth), store a2 at +0x174.
#include "types/_A0x14f04957__in32FileType.h"
#include <windows.h>

// body: MUDCRAB (bssystem/Win32FileType_159d940.cpp)
extern "C" bool sub_14159d940(_A0x14f04957__in32FileType* self /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */) {
    // commits enough of the reserved buffer to hold size bytes past memoryBuffer, then records the size
    bool committed = true;
    unsigned long long end = (unsigned long long)self->memoryBuffer + size;
    if (end > self->committedEnd) {
        SIZE_T growth = (end - self->committedEnd + 0xFFFF) & 0xFFFFFFFFFFFF0000ULL;  // src: GUESS (high) rounded to 64KB granularity
        committed = VirtualAlloc((void*)self->committedEnd, growth, MEM_COMMIT, PAGE_READWRITE) != nullptr;
        self->committedEnd += growth;  // also moves when the commit failed; the result reports the failure
    }
    self->fileSize = (unsigned int)size;
    return committed;  // src: GUESS (low)
}
