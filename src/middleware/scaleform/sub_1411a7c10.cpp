// name: png_crc_finish  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 1 matched callees agree; declared png_crc_finish)
// sub_1411a7c10: chunked buffer drain with CRC check at the end.
#include "types/Struct_1411a10e0.h"
#include "global_names.h"
extern "C" void png_read_data_a18c0(char*, unsigned long long, unsigned long long);  // 1411a18c0
extern "C" void png_calculate_crc(char*, unsigned long long, unsigned long long);  // 141196a30
extern "C" void png_warning_a10e0(Struct_1411a10e0*, const char*);
extern "C" void png_chunk_warning(char*, const char*);  // 1411a1080
extern "C" int png_crc_error(Struct_1411a10e0*);  // 1411a7b60
extern "C" char str_141ab98f8[];
extern "C" int sub_1411a7c10(Struct_1411a10e0* self, unsigned int n) {
    unsigned long long blk = self->unk1B8;
    unsigned long long rem = n;
    while (blk < rem) {
        unsigned long long d = self->unk1B0;
        png_read_data_a18c0((char*)self, d, blk);
        png_calculate_crc((char*)self, d, blk);
        rem -= blk;
    }
    if (rem != 0) {
        unsigned long long d = self->unk1B0;
        png_read_data_a18c0((char*)self, d, rem);
        png_calculate_crc((char*)self, d, rem);
    }
    if (png_crc_error(self) != 0) {
        unsigned char b = self->unk24C & 0x20;
        unsigned int f = self->pngFlags;
        bool use1080 = b ? ((f & 0x200) != 0) : ((f & 0x400) == 0);
        if (use1080)
            png_chunk_warning((char*)self, str_CRCError);
        else
            png_warning_a10e0(self, str_CRCError);
        return 1;
    }
    return 0;
}
