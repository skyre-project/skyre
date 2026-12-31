// name: BSZlibStream::WriteUInt64  // src: GUESS (confidence: low) (stores a 64-bit value, then runs a deflateflush=0 loop and a flush threshold check)
#include "types/png_struct.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411ad560_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ad560_self {
    unsigned char _pad_0[0x158];
    unsigned long long unk158;          // 158
    int unk160;                         // 160
    unsigned char _pad_164[0x4];
    unsigned long long unk168;          // 168
    int unk170;                         // 170
    unsigned char _pad_174[0x4];
    void* unk178;  // 178
    unsigned char _pad_180[0x30];
    void* unk1B0;                       // 1B0
    unsigned long long unk1B8;          // 1B8
    unsigned char _pad_1C0[0x38];
    unsigned long long unk1F8;          // 1F8
    unsigned long long unk200;          // 200
    unsigned char _pad_208[0x24];
    int unk22C;  // 22C
    unsigned char _pad_230[0x58];
    unsigned int unk288;                // 288
    unsigned int unk28C;                // 28C
};
static_assert(sizeof(Struct_1411ad560_self) == 0x290, "Struct_1411ad560_self layout");
}
extern "C" int deflate(void* z, int flush);  // 140a985b0
extern "C" void png_error(png_struct* obj, const char* s);  // 1411a14b0
extern "C" void PNGReader_ProcessIDATChunk(char* self, unsigned char* p, unsigned long long n);  // 1411ac1e0
extern "C" void png_write_finish_row(char* self);  // 1411ae490
extern "C" void png_write_flush(png_struct* self);
extern "C" char DAT_141ab89a0[];

extern "C" void sub_1411ad560(png_struct* self, u64 value /* src: GUESS (medium) stored at self+0x158 */) {
    int nextCount = self->row_info.rowbytes + 1;  // src: GUESS (low)
    self->zstream.next_in = (uint8_t*)value;
    self->zstream.avail_in = nextCount;
    do {
        // deflate(z, flush=0): emit pending output while the stream reports progress
        if (deflate(&self->zstream.next_in, 0)) {
            const char* name = (char*)self->zstream.msg;  // src: GUESS (medium)
            if (!name)
                name = str_ZlibError;  // empty-string fallback
            png_error((png_struct*)self, name);
        }
        if ((int)self->zstream.avail_out == 0) {
            PNGReader_ProcessIDATChunk((char*)self, (unsigned char*)self->zbuf, self->zbuf_size);
            self->zstream.next_out = (uint8_t*)(unsigned long long)self->zbuf;
            self->zstream.avail_out = *(int*)&self->zbuf_size;
        }
    } while (self->zstream.avail_in);
    // swap the two 64-bit slots at 0x1f8 / 0x200 when the first is set
    unsigned long long pendingHead = (unsigned long long)self->prev_row;  // src: GUESS (low)
    if (pendingHead) {
        self->prev_row = self->row_buf;
        self->row_buf = (uint8_t*)pendingHead;
    }
    png_write_finish_row((char*)self);
    ++self->flush_rows;
    unsigned int threshold = self->flush_dist;  // src: GUESS (low)
    if (threshold) {
        if (self->flush_rows >= threshold)
            png_write_flush(self);
    }
}
