// name: BSZlibStream::WriteUInt64  // src: GUESS (confidence: low) (stores a 64-bit value, then runs a deflateflush=0 loop and a flush threshold check)
#include "types/Struct_14119a110.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct PngReadContext;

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
extern "C" void png_error(PngReadContext* obj, const char* s);  // 1411a14b0
extern "C" void PNGReader_ProcessIDATChunk(char* self, unsigned char* p, unsigned long long n);  // 1411ac1e0
extern "C" void png_write_finish_row(char* self);  // 1411ae490
extern "C" void png_write_flush(Struct_14119a110* self);
extern "C" char DAT_141ab89a0[];

extern "C" void sub_1411ad560(Struct_14119a110* self, u64 value /* src: GUESS (medium) stored at self+0x158 */) {
    int nextCount = self->unk22C + 1;  // src: GUESS (low)
    self->compressStream = value;
    self->unk160 = nextCount;
    do {
        // deflate(z, flush=0): emit pending output while the stream reports progress
        if (deflate(&self->compressStream, 0)) {
            const char* name = (char*)self->unk178;  // src: GUESS (medium)
            if (!name)
                name = str_ZlibError;  // empty-string fallback
            png_error((PngReadContext*)self, name);
        }
        if ((int)self->availableOutput == 0) {
            PNGReader_ProcessIDATChunk((char*)self, (unsigned char*)self->compressBuffer, self->compressBufferSize);
            self->outputCursor = (unsigned long long)self->compressBuffer;
            self->availableOutput = *(int*)&self->compressBufferSize;
        }
    } while (self->unk160);
    // swap the two 64-bit slots at 0x1f8 / 0x200 when the first is set
    unsigned long long pendingHead = self->unk1F8;  // src: GUESS (low)
    if (pendingHead) {
        self->unk1F8 = self->unk200;
        self->unk200 = pendingHead;
    }
    png_write_finish_row((char*)self);
    ++self->rowsSinceFlush;
    unsigned int threshold = self->unk288;  // src: GUESS (low)
    if (threshold) {
        if (self->rowsSinceFlush >= threshold)
            png_write_flush(self);
    }
}
