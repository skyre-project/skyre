// name: png_read_end  // src: LE_MAP (_png_read_end, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_141197bf0 -- chunk-stream reader loop: reads the 4-byte length and 4-byte type of each chunk, dispatches on
// the type tag (IHDR / IEND / IDAT / PLTE / ... as the literal 4CC values) to the per-chunk handlers, and loops
// until the end-of-stream flag (bit 4 at +0x14c) is set.
// The handlers get (png, info, length).
#include "types/Struct_141196a30.h"
struct PngReadContext;
extern "C" void png_crc_finish(void* a, int b);  // 1411a7c10
extern "C" void png_read_data_a18c0(void* a, void* b, int c);  // 1411a18c0
extern "C" int png_get_uint_31(Struct_141196a30* a, void* b);  // 1411a85b0
extern "C" void png_reset_crc(Struct_141196a30* a);  // 141197330
extern "C" void png_crc_read_a7d20(Struct_141196a30* a, void* b, int c);  // 1411a7d20
extern "C" void png_handle_IHDR(void* a, unsigned long long b, int c);  // 1411a8680
extern "C" void png_handle_IEND(Struct_141196a30* a, unsigned long long b, int c);  // 1411a8620
extern "C" int png_handle_as_unknown(void* a, void* b);  // 1411971c0
extern "C" void png_error(PngReadContext* a, const char* msg);  // 1411a14b0
extern "C" void png_handle_unknown(Struct_141196a30* a, unsigned long long b, int c);  // 1411aac70
extern "C" void png_handle_PLTE(Struct_141196a30* png, void* info, unsigned len);  // 1411a8880
extern "C" void png_handle_bKGD(Struct_141196a30* png, void* info, unsigned len);  // 1411a8a50
extern "C" void png_handle_cHRM(Struct_141196a30* png, void* info, unsigned len);  // 1411a8c90
extern "C" void png_handle_gAMA(Struct_141196a30* png, void* info, unsigned len);  // 1411a9360
extern "C" void png_handle_hIST(Struct_141196a30* png, void* info, unsigned len);  // 1411a9550
extern "C" void png_handle_oFFs(Struct_141196a30* png, void* info, unsigned len);  // 1411a9910
extern "C" void png_handle_pCAL(Struct_141196a30* png, void* info, unsigned len);  // 1411a9a60
extern "C" void png_handle_sCAL(Struct_141196a30* png, void* info, unsigned len);  // 1411aa070
extern "C" void png_handle_pHYs(Struct_141196a30* png, void* info, unsigned len);  // 1411a9d90
extern "C" void png_sBIT_chunk_handler(void* png, void* info, unsigned len);  // 1411a9ee0
extern "C" void png_handle_sRGB(Struct_141196a30* png, void* info, unsigned len);  // 1411aa4f0
extern "C" void png_handle_iCCP(Struct_141196a30* png, void* info, unsigned len);  // 1411a96f0
extern "C" void png_handle_sPLT(Struct_141196a30* png, void* info, unsigned len);  // 1411aa240
extern "C" void png_handle_tEXt(void* png, void* info, unsigned len);  // 1411aa740
extern "C" void png_handle_tIME(Struct_141196a30* png, void* info, unsigned len);  // 1411aa8b0
extern "C" void png_handle_tRNS(Struct_141196a30* png, void* info, unsigned len);  // 1411aa9f0
extern "C" void png_handle_zTXt(void* png, void* info, unsigned len);  // 1411aae80

extern "C" void sub_141197bf0(Struct_141196a30* self /* src: GUESS (medium) */, unsigned long long info /* src: GUESS (medium) */) {
    if (self == nullptr) return;
    unsigned char chunkHdr[8];  // src: GUESS (medium) -- length + type of the current chunk
    // finish the CRC of the last IDAT chunk first (retail +0x1b: call sub_1411a7c10(png, 0) before the loop); without it the
    // CRC bytes were read as the next chunk length and every PNG failed ("PNG unsigned integer out of range")
    png_crc_finish(self, 0);
    int* chunkType = (int*)((long long)self + 0x24c);  // src: GUESS (medium) -- type 4CC lives at +0x24c
    do {
        png_read_data_a18c0(self, chunkHdr, 4);
        int chunkLen = png_get_uint_31(self, chunkHdr);  // src: GUESS (medium) -- chunk data length
        png_reset_crc(self);
        png_crc_read_a7d20(self, chunkType, 4);
        if (*chunkType == 0x52444849) {
            png_handle_IHDR(self, info, chunkLen);
        } else if (*chunkType == 0x444e4549) {
            png_handle_IEND(self, info, chunkLen);
        } else {
            int handled = png_handle_as_unknown(self, chunkType);  // src: GUESS (low) -- nonzero when a pre-handler consumed the chunk
            int typeTag = *chunkType;  // src: GUESS (medium) -- 4CC tag used for dispatch
            if (handled == 0) {
                if (typeTag == 0x54414449) {
                    if (chunkLen != 0 || (self->flags & 0x2000) != 0)
                        png_error((PngReadContext*)self, "Too many IDAT's found");
                    png_crc_finish(self, chunkLen);
                } else if (typeTag == 0x45544c50)
                    png_handle_PLTE(self, (void*)info, chunkLen);
                else if (typeTag == 0x44474b62)
                    png_handle_bKGD(self, (void*)info, chunkLen);
                else if (typeTag == 0x4d524863)
                    png_handle_cHRM(self, (void*)info, chunkLen);
                else if (typeTag == 0x414d4167)
                    png_handle_gAMA(self, (void*)info, chunkLen);
                else if (typeTag == 0x54534968)
                    png_handle_hIST(self, (void*)info, chunkLen);
                else if (typeTag == 0x7346466f)
                    png_handle_oFFs(self, (void*)info, chunkLen);
                else if (typeTag == 0x4c414370)
                    png_handle_pCAL(self, (void*)info, chunkLen);
                else if (typeTag == 0x4c414373)
                    png_handle_sCAL(self, (void*)info, chunkLen);
                else if (typeTag == 0x73594870)
                    png_handle_pHYs(self, (void*)info, chunkLen);
                else if (typeTag == 0x54494273)
                    png_sBIT_chunk_handler(self, (void*)info, chunkLen);
                else if (typeTag == 0x42475273)
                    png_handle_sRGB(self, (void*)info, chunkLen);
                else if (typeTag == 0x50434369)
                    png_handle_iCCP(self, (void*)info, chunkLen);
                else if (typeTag == 0x544c5073)
                    png_handle_sPLT(self, (void*)info, chunkLen);
                else if (typeTag == 0x74584574)
                    png_handle_tEXt(self, (void*)info, chunkLen);
                else if (typeTag == 0x454d4974)
                    png_handle_tIME(self, (void*)info, chunkLen);
                else if (typeTag == 0x534e5274)
                    png_handle_tRNS(self, (void*)info, chunkLen);
                else if (typeTag == 0x7458547a)
                    png_handle_zTXt(self, (void*)info, chunkLen);
                else
                    png_handle_unknown(self, info, chunkLen);
            } else {
                if (typeTag == 0x54414449 && (chunkLen != 0 || (self->flags & 0x2000) != 0))
                    png_error((PngReadContext*)self, "Too many IDAT's found");
                png_handle_unknown(self, info, chunkLen);
                if (*chunkType == 0x45544c50) self->flags = self->flags | 2;
            }
        }
    } while ((*(unsigned char*)((long long)self + 0x14c) & 0x10) == 0);
}
