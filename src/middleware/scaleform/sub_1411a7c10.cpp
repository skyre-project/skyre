// name: png_crc_finish  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 1 matched callees agree; declared png_crc_finish)
// sub_1411a7c10: chunked buffer drain with CRC check at the end.
#include "types/png_struct.h"
#include "global_names.h"
extern "C" void png_read_data_a18c0(char*, unsigned long long, unsigned long long);  // 1411a18c0
extern "C" void png_calculate_crc(char*, unsigned long long, unsigned long long);  // 141196a30
extern "C" void png_warning_a10e0(png_struct*, const char*);
extern "C" void png_chunk_warning(char*, const char*);  // 1411a1080
extern "C" int png_crc_error(png_struct*);  // 1411a7b60
extern "C" char str_141ab98f8[];
extern "C" int sub_1411a7c10(png_struct* self, unsigned int n) {
    unsigned long long blk = self->zbuf_size;
    unsigned long long rem = n;
    while (blk < rem) {
        unsigned long long d = (unsigned long long)self->zbuf;
        png_read_data_a18c0((char*)self, d, blk);
        png_calculate_crc((char*)self, d, blk);
        rem -= blk;
    }
    if (rem != 0) {
        unsigned long long d = (unsigned long long)self->zbuf;
        png_read_data_a18c0((char*)self, d, rem);
        png_calculate_crc((char*)self, d, rem);
    }
    if (png_crc_error(self) != 0) {
        unsigned char b = self->chunk_name[0] & 0x20;
        unsigned int f = self->flags;
        bool use1080 = b ? ((f & 0x200) != 0) : ((f & 0x400) == 0);
        if (use1080)
            png_chunk_warning((char*)self, str_CRCError);
        else
            png_warning_a10e0(self, str_CRCError);
        return 1;
    }
    return 0;
}
