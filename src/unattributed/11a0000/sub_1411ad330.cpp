// name: png_write_chunk_end  // src: FO4_PDB (png_write_chunk_end, obj ?, Diaphora partial match (Callee found diffing matches assembly (iteration #1), ratio 0.964), agrees with candidate rank 1)
// sub_1411ad330: if this != null, serialize this->field_0x238 as 4 big-endian bytes and call sub_1411a1850(this, buf, 4).
#include "types/PngReadContext.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" __int64 png_write_data_a1850(void* self, void* buf, unsigned int size);  // 1411a1850

extern "C" __int64 sub_1411ad330(PngReadContext* self /* src: GUESS (high) */) {
    s64 result;
    if (self) {
        unsigned int value = self->chunkCrc;  // src: GUESS (medium)
        unsigned char bytes[4];  // src: GUESS (high)
        // big-endian byte order
        bytes[0] = (unsigned char)(value >> 24);
        bytes[1] = (unsigned char)(value >> 16);
        bytes[2] = (unsigned char)(value >> 8);
        bytes[3] = (unsigned char)value;
        return png_write_data_a1850(self, bytes, 4);
    }
    return result;
}
