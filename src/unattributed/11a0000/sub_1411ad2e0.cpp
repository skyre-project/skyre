// name: png_write_chunk_data  // src: FO4_PDB (png_write_chunk_data, obj ?, Diaphora partial match (Callee found diffing matches assembly (iteration #1), ratio 0.930), agrees with candidate rank 1)
#include "types/PngReadContext.h"
#include "types/Struct_141196a30.h"
#include "skd_ints.h"
// name: png_write_chunk_data  // src: LIBPNG (similar code, object vote 0.957; declared png_write_chunk_data)
// sub_1411ad2e0: if a1,a2,a3 non-null, call sub_141196a30(a1,a2,a3) then return sub_1411a1850(a1,a2,a3).
extern "C" void png_calculate_crc(Struct_141196a30* self, const unsigned char* extra, unsigned flags);
extern "C" long long png_write_data_a1850(char* obj, long long data, long long length);  // 1411a1850

extern "C" long long sub_1411ad2e0(PngReadContext* self /* src: GUESS (medium) */, long long info /* src: GUESS (low) */, s64 extra /* src: GUESS (low) */) {
    s64 retval;  // src: GUESS (high)
    if (self && info) {
        if (extra) {
            png_calculate_crc((Struct_141196a30*)self, (const unsigned char*)info, extra);
            return png_write_data_a1850((char*)self, info, extra);
        }
    }
    return retval;  // src: GUESS (low)
}
