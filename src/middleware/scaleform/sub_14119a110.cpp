// name: png_write_flush  // src: SCALEFORM_SDK (matching code by its callees, constants and strings (score 0.500))
// sub_14119a110: conditional flush/advance loop on object state, then reset [+0x28c] and tail-call sub_1411a17c0.
#include "types/png_struct.h"
#include "global_names.h"  // global names
extern "C" int deflate(char* z, int flush);  // 140a985b0
extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" void sub_1411a17c0(char* a);
extern "C" void PNGReader_ProcessIDATChunk(char* a, unsigned long long b, unsigned long long c);  // 1411ac1e0
extern "C" char DAT_141ab89a0[];

extern "C" void sub_14119a110(png_struct* p) {
    if (p && p->row_number < p->num_rows) {
        unsigned long long unk1B8;
        for (;;) {
            if (deflate((char*)&p->zstream.next_in, 2)) {
                const char* s = (const char*)p->zstream.msg;
                if (!s)
                    s = str_ZlibError;
                png_error((char*)p, s);
            }
            unk1B8 = p->zbuf_size;
            if (p->zstream.avail_out)
                break;
            PNGReader_ProcessIDATChunk((char*)p, (unsigned long long)p->zbuf, unk1B8);
            p->zstream.next_out = (uint8_t*)(unsigned long long)p->zbuf;
            p->zstream.avail_out = *(unsigned int*)&p->zbuf_size;
        }
        unsigned long long unk170 = p->zstream.avail_out;
        if (unk1B8 != unk170) {
            PNGReader_ProcessIDATChunk((char*)p, (unsigned long long)p->zbuf, unk1B8 - unk170);
            p->zstream.next_out = (uint8_t*)(unsigned long long)p->zbuf;
            p->zstream.avail_out = *(unsigned int*)&p->zbuf_size;
        }
        p->flush_rows = 0;
        sub_1411a17c0((char*)p);
    }
}
