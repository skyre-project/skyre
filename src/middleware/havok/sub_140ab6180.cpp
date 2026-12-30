// name: hkMemoryTrack::write  // src: LE_MAP (?write@hkMemoryTrack@@QAEXPBXH@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// Buffered write: copies a3 bytes from a2 into a chunked buffer at a1, allocating new chunks via TLS allocator.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryTrack.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" DWORD DAT_14325a844;
extern "C" char DAT_1420bce08[];
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140ab6180(hkMemoryTrack* self, char* data, int numBytes) {
    if (numBytes > 0) {
        int count = numBytes;
        long long position = 8LL * (self->sectors.size - 1);
        char* writePos = 0;
        for (;;) {
            unsigned numBytesPerSector = self->numBytesPerSector;
            int reloadedNumBytesPerSector = self->numBytesPerSector - self->numBytesLastSector;
            if (self->numBytesPerSector == self->numBytesLastSector) {
                void*** Value = (void***)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator* obj = (hkMemoryAllocator*)Value[0xB];
                void* newSector = obj->blockAlloc(numBytesPerSector);
                if (self->sectors.size == (self->sectors.capacityAndFlags & 0x3fffffff))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->sectors, 8);
                int idx = self->sectors.size;
                ((void**)self->sectors.data)[idx] = newSector;
                (self->sectors.size)++;
                reloadedNumBytesPerSector = self->numBytesPerSector;
                position += 8;
                self->numBytesLastSector = 0;
            }
            writePos = (char*)(*(long long*)(position + (char*)self->sectors.data) + self->numBytesLastSector);
            if (count <= reloadedNumBytesPerSector) break;
            hkString_memCpy(writePos, data, (char*)(size_t)(unsigned)reloadedNumBytesPerSector);
            count -= reloadedNumBytesPerSector;
            data += reloadedNumBytesPerSector;
            self->numBytesLastSector = self->numBytesPerSector;
            if (count <= 0) return;
        }
        hkString_memCpy(writePos, data, (char*)(size_t)(unsigned)count);
        self->numBytesLastSector += count;
    }
}
