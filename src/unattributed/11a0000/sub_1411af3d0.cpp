// name: png_write_sPLT  // src: GUESS (confidence: high) (Matches libpng's sPLT writer: keyword error string, png_save_uint helpers, depth-dependent entry siz)
// png_write_sPLT - validates and writes a suggested palette (sPLT) chunk
#include "types/PngReadContext.h"
#include <stdint.h>
#include <stddef.h>
struct PngReadContext;

extern "C" void png_calculate_crc(char* self, __int64 aw2, __int64 aw3);  // 141196a30
extern "C" int png_warning_a16f0(PngReadContext* self, const char* msg);  // 1411a16f0
extern "C" void png_write_data_a1850(char* self, const void* buf, size_t len);  // 1411a1850
extern "C" void png_free(void* self, void* ptr);  // 1411a6ee0
extern "C" unsigned long long png_check_keyword(void* png_ctx /* src: GUESS (low) */, char* keyword /* src: GUESS (medium) */, char** out_name /* src: GUESS (medium) */);  // 1411aba10
extern "C" void png_write_chunk_start(char* self, void* chunk_name /* src: GUESS (medium) */, unsigned int length /* src: GUESS (medium) */);  // 1411ad380

namespace {
struct PngSpltEntry {
    uint16_t red;
    uint16_t green;
    uint16_t blue;
    uint16_t alpha;
    uint16_t frequency;
};

struct PngSplt {
    char* name;
    uint8_t depth;
    PngSpltEntry* entries;
    int32_t nentries;
};

__forceinline void png_save_uint_16(uint8_t* buf /* src: GUESS (medium) */, unsigned int i /* src: GUESS (medium) */) {
    buf[0] = (i >> 8) & 0xff;
    buf[1] = i & 0xff;
}

__forceinline void png_save_uint_32(uint8_t* buf /* src: GUESS (medium) */, uint32_t i /* src: GUESS (medium) */) {
    buf[0] = (i >> 24) & 0xff;
    buf[1] = (i >> 16) & 0xff;
    buf[2] = (i >> 8) & 0xff;
    buf[3] = i & 0xff;
}

__forceinline void png_write_chunk_data(char* png_ptr /* src: GUESS (medium) */, const void* data /* src: GUESS (medium) */, size_t length /* src: GUESS (medium) */) {
    if (png_ptr == nullptr)
        return;
    if (data != nullptr && length > 0) {
        png_calculate_crc(png_ptr, (__int64)data, length);
        png_write_data_a1850(png_ptr, data, length);
    }
}

__forceinline void png_write_chunk_end(char* png_ptr /* src: GUESS (medium) */) {
    if (png_ptr == nullptr)
        return;
    uint8_t buf[4];  // src: GUESS (medium) chunk CRC/length scratch bytes
    png_save_uint_32(buf, *(uint32_t*)(png_ptr + 0x238));
    png_write_data_a1850(png_ptr, buf, 4);
}
}  // namespace

extern "C" void sub_1411af3d0(PngReadContext* png_ptr /* src: GUESS (medium) */, PngSplt* spalette /* src: GUESS (medium) */) {
    char* new_name;  // src: GUESS (medium) decoded keyword returned by sub_1411aba10
    uint8_t entrybuf[10];  // src: GUESS (medium) packed bytes for one palette entry
    int entry_size = (spalette->depth == 8 ? 6 : 10);  // src: GUESS (high) bytes per entry depend on depth
    PngSpltEntry* ep;  // src: GUESS (medium) current palette entry
    unsigned long long name_len;  // src: GUESS (medium) keyword length

    if (spalette->name == nullptr || (name_len = png_check_keyword(png_ptr, spalette->name, &new_name)) == 0) {
        png_warning_a16f0(png_ptr, "Empty keyword in sPLT chunk");
        return;
    }

    // chunk length = keyword + NUL + depth byte + entries
    png_write_chunk_start((char*)png_ptr, "sPLT", name_len + 2 + entry_size * spalette->nentries);

    png_write_chunk_data((char*)png_ptr, new_name, name_len + 1);
    png_write_chunk_data((char*)png_ptr, &spalette->depth, 1);

    for (ep = spalette->entries; ep < spalette->entries + spalette->nentries; ep++) {
        if (spalette->depth == 8) {
            entrybuf[0] = ep->red;
            entrybuf[1] = ep->green;
            entrybuf[2] = ep->blue;
            entrybuf[3] = ep->alpha;
            png_save_uint_16(entrybuf + 4, ep->frequency);
        } else {
            png_save_uint_16(entrybuf + 0, ep->red);
            png_save_uint_16(entrybuf + 2, ep->green);
            png_save_uint_16(entrybuf + 4, ep->blue);
            png_save_uint_16(entrybuf + 6, ep->alpha);
            png_save_uint_16(entrybuf + 8, ep->frequency);
        }
        png_write_chunk_data((char*)png_ptr, entrybuf, entry_size);
    }

    png_write_chunk_end((char*)png_ptr);
    png_free(png_ptr, new_name);
}
