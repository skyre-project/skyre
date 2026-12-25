// name: hkBufferedStreamReader::Buffer::Buffer  // src: HAVOK_SDK (called from a matched function 0.878, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBufferedStreamReader::Buffer::Buffer(int))
// sub_140aac620: TLS-fetch allocator init; fills {ptr,0,int,-1} record and returns it.
#include "types/hkBufferedStreamReader__Buffer.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" DWORD DAT_14325a844;
extern "C" void* hkMemoryRouter_alignedAlloc(void*, int, int);  // 140aa3970

extern "C" void* sub_140aac620(hkBufferedStreamReader__Buffer* buffer /* src: GUESS (low) */, int capacity) {
    hkBufferedStreamReader__Buffer* self = buffer;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    *(void**)&self->begin = hkMemoryRouter_alignedAlloc(Value->heap, capacity, 0x40);
    *(unsigned long long*)&self->current = 0;
    self->capacity = capacity;
    *(long long*)&self->markPos = -1;
    return buffer;
}
