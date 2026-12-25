// name: hkMemoryTrackStreamWriter::write  // src: HAVOK_SDK (vtable slot 0x4 of hkMemoryTrackStreamWriter, declared by hkStreamWriter: std::int32_t write(void* buf, std::int32_t nbytes))
// sub_140ab6560: forwards (this->+0x10, a2, a3) to sub_140ab6180 and returns a3.
#include "types/hkMemoryTrack.h"
#include "types/hkMemoryTrackStreamWriter.h"
#include <windows.h>

extern "C" void hkMemoryTrack_write(hkMemoryTrack* a, const char* b, unsigned int c);  // 140ab6180

extern "C" unsigned int sub_140ab6560(hkMemoryTrackStreamWriter* self, const char* mem, unsigned int size) {
    hkMemoryTrack_write(self->track, mem, size);
    return size;
}
