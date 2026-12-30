// name: png_sBIT_chunk_handler  // src: GUESS (confidence: high) (PNG sBIT chunk; sub_1411a9ee0 description above)
// sub_1411a9ee0 -- PNG sBIT chunk handler: ordering/duplicate/length checks; reads 1-4 significant-bit bytes into the
// decoder state (+0x2d0..0x2d4) according to the color type, then calls sub_1411a3540.
#include "types/Struct_141196a30.h"
#include "types/PngInfoStruct.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct PngReadContext;
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void png_error(PngReadContext*, const char*);  // 1411a14b0
extern "C" int png_warning_a16f0(PngReadContext*, const char*);  // 1411a16f0
extern "C" void png_read_data_a18c0(void*, void*, unsigned long long);  // 1411a18c0
extern "C" void png_calculate_crc(void*, void*, unsigned long long);  // 141196a30
extern "C" int png_crc_finish(void*, unsigned);  // 1411a7c10
extern "C" void sub_1411a3540(void*, void*, void*);
extern "C" char str_141ab9cb0[];
extern "C" char str_141ab9cd0[];
extern "C" char str_141ab9ce8[];
extern "C" char str_141ab9d00[];
extern "C" char str_141ab9d18[];

extern "C" void sub_1411a9ee0(Struct_141196a30* decoder /* src: GUESS (medium) */, PngInfoStruct* chunk /* src: GUESS (medium) */, unsigned length /* src: GUESS (medium) */) {
    u32 chunkFlags = decoder->flags;  // src: GUESS (medium)
    u64 len = length;  // src: GUESS (medium)
    u8 sbits[4];  // src: GUESS (medium)
    *(int*)sbits = 0;
    if ((chunkFlags & 1) == 0) {
        png_error((PngReadContext*)decoder, str_MissingIHDRBeforeSBIT);
    } else {
        if ((chunkFlags & 4) != 0) {
            png_warning_a16f0((PngReadContext*)decoder, str_InvalidSBITAfterIDAT);
            png_crc_finish(decoder, len);
            return;
        }
        if ((chunkFlags & 2) != 0) png_warning_a16f0((PngReadContext*)decoder, str_OutOfPlaceSBITChunk);
    }
    if (chunk && ((u8)chunk->bitDepth & 2) != 0) {
        png_warning_a16f0((PngReadContext*)decoder, str_DuplicateSBITChunk);
        png_crc_finish(decoder, len);
        return;
    }
    unsigned long long expectedBits = 3;  // src: GUESS (medium)
    if ((u8)decoder->colorType != 3) expectedBits = (u8)decoder->unk25A;
    if (len == expectedBits && (unsigned)len <= 4) {
        png_read_data_a18c0(decoder, sbits, expectedBits);
        // sub_141196a30 = UpdateCachedStateIfUnsettled (known name, comment only)
        png_calculate_crc(decoder, sbits, expectedBits);
        int err = png_crc_finish(decoder, 0);  // src: GUESS (low)
        if (!err) {
            bool oneChannel = ((u8)decoder->colorType & 2) == 0;  // src: GUESS (low)
            u8 first = sbits[0];  // src: GUESS (medium)
            decoder->unk2D0 = first;
            u8 last;  // src: GUESS (medium)
            if (oneChannel) {
                *(u8*)&decoder->unk2D3 = first;
                decoder->unk2D1 = first;
                decoder->unk2D2 = first;
                last = sbits[1];
            } else {
                decoder->unk2D1 = sbits[1];
                decoder->unk2D2 = sbits[2];
                last = sbits[3];
            }
            *(u8*)&decoder->unk2D4 = last;
            sub_1411a3540(decoder, chunk, &decoder->unk2D0);
        }
    } else {
        png_warning_a16f0((PngReadContext*)decoder, str_IncorrectSBITChunkLength);
        png_crc_finish(decoder, len);
    }
}
