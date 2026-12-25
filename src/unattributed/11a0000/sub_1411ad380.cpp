#include "types/PngReadContext.h"
#include "types/Struct_141196a30.h"
// name: SendPacketWithBigEndianHeader  // src: GUESS (confidence: low) (packs value as 4 big-endian bytes, writes header and payload via 1a1850, then flushes via 197330 and)
// sub_1411ad380: if self, pack v big-endian into 4 bytes, call a1850(self,buf,4), a1850(self,p,4), 197330(self), 196a30(self,p,4)
extern "C" void png_write_data_a1850(char* self, void* p, unsigned int n);  // 1411a1850
extern "C" void png_reset_crc(char* self);  // 141197330
extern "C" void png_calculate_crc(Struct_141196a30* self, const unsigned char* extra, unsigned flags);

extern "C" void sub_1411ad380(PngReadContext* self, void* data /* src: GUESS (medium) */, unsigned int value /* src: GUESS (medium) */) {
    if (self) {
        // Serialize value as 4 big-endian bytes before sending it.
        unsigned char bytes[4];  // src: GUESS (high)
        bytes[0] = value >> 24;
        bytes[1] = value >> 16;
        bytes[2] = value >> 8;
        bytes[3] = value;
        png_write_data_a1850((char*)self, bytes, 4);
        // Send the 4-byte payload, flush, then notify with the payload again.
        png_write_data_a1850((char*)self, data, 4);
        png_reset_crc((char*)self);
        png_calculate_crc((Struct_141196a30*)self, (const unsigned char*)data, 4);
    }
}
