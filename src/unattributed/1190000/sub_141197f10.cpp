// name: png_read_info  // src: LE_MAP (_png_read_info, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_141197f10 -- stream-start reader: validates the 8-byte signature (partial read carried in the state byte at
// +0x25c, rejected through sub_1411a14b0), then runs the chunk loop (same dispatch as
// sub_141197bf0) until the IDAT boundary, enforcing the IHDR-before-IDAT and PLTE-before-IDAT ordering. Sets the
// stop flag bit 2 and records the last chunk length at +0x234.
// The handlers get (png, info, length).
#include "types/Struct_141196a30.h"

namespace {
// Struct_141197f10_info: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141197f10_info {
    unsigned char _pad_0[0x24];
    unsigned char signature[0x4];  // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141197f10_info) == 0x28, "Struct_141197f10_info layout");
}
extern "C" void png_read_data_a18c0(void* a, void* b, int c);  // 1411a18c0
extern "C" int png_get_uint_31(Struct_141196a30* a, void* b);  // 1411a85b0
extern "C" void png_reset_crc(Struct_141196a30* a);  // 141197330
extern "C" void png_crc_read_a7d20(Struct_141196a30* a, void* b, int c);  // 1411a7d20
extern "C" void png_handle_IHDR(void* a, unsigned long long b, int c);  // 1411a8680
extern "C" void png_handle_IEND(Struct_141196a30* a, unsigned long long b, int c);  // 1411a8620
extern "C" int png_handle_as_unknown(void* a, void* b);  // 1411971c0
extern "C" void png_error(void* a, const char* msg);  // 1411a14b0
extern "C" void png_handle_unknown(Struct_141196a30* a, unsigned long long b, int c);  // 1411aac70
extern "C" int png_sig_cmp(void* a, unsigned long long b, unsigned long long);  // 1411973c0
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

extern "C" void sub_141197f10(Struct_141196a30* self /* src: GUESS (medium) */, Struct_141197f10_info* info /* src: GUESS (medium) */) {
    if (self == nullptr) return;
    unsigned char sigFilled = self->signatureByteCount;  // src: GUESS (medium) bytes of signature already read
    if (sigFilled < 8) {
        unsigned long long sigHave = sigFilled;  // src: GUESS (medium)
        int sigNeed = 8 - sigHave;  // src: GUESS (medium)
        png_read_data_a18c0(self, (char*)info->signature + sigHave, sigNeed);
        self->signatureByteCount = 8;
        int sigOk = png_sig_cmp(&info->signature, sigHave, sigNeed);  // src: GUESS (low)
        if (sigOk != 0) {
            bool notpng = false;  // src: GUESS (medium) distinguishes wrong magic from truncated input
            if (sigHave < 4) {
                sigOk = png_sig_cmp(&info->signature, sigFilled, (long long)(4 - sigHave));
                if (sigOk != 0) notpng = true;
            }
            png_error(self, notpng ? "Not a PNG file" : "PNG file corrupted by ASCII conversion");
        }
        if (sigHave < 3) self->flags = self->flags | 0x1000;
    }
    int* chunkType = (int*)((long long)self + 0x24c);  // src: GUESS (high) 4-byte chunk type tag
    unsigned char chunkHeader[8];  // src: GUESS (medium) length + type scratch buffer
    unsigned int chunkLength = 0;  // src: GUESS (high) last chunk length
    for (;;) {
        png_read_data_a18c0(self, chunkHeader, 4);
        chunkLength = png_get_uint_31(self, chunkHeader);
        png_reset_crc(self);
        png_crc_read_a7d20(self, chunkType, 4);
        if (*chunkType == 0x54414449 && (self->flags & 8) != 0)
            self->flags = self->flags | 0x2000;
        if (*chunkType == 0x52444849) {
            png_handle_IHDR(self, (unsigned long long)info, chunkLength);
            continue;
        }
        if (*chunkType == 0x444e4549) {
            png_handle_IEND(self, (unsigned long long)info, chunkLength);
            continue;
        }
        int handled = png_handle_as_unknown(self, chunkType);  // src: GUESS (medium) nonzero when a known pre-IDAT handler consumed it
        int typeCode = *chunkType;  // src: GUESS (medium)
        if (handled == 0) {
            if (typeCode == 0x45544c50) {
                png_handle_PLTE(self, info, chunkLength);
                continue;
            }
            if (typeCode == 0x54414449) break;
            if (typeCode == 0x44474b62)
                png_handle_bKGD(self, info, chunkLength);
            else if (typeCode == 0x4d524863)
                png_handle_cHRM(self, info, chunkLength);
            else if (typeCode == 0x414d4167)
                png_handle_gAMA(self, info, chunkLength);
            else if (typeCode == 0x54534968)
                png_handle_hIST(self, info, chunkLength);
            else if (typeCode == 0x7346466f)
                png_handle_oFFs(self, info, chunkLength);
            else if (typeCode == 0x4c414370)
                png_handle_pCAL(self, info, chunkLength);
            else if (typeCode == 0x4c414373)
                png_handle_sCAL(self, info, chunkLength);
            else if (typeCode == 0x73594870)
                png_handle_pHYs(self, info, chunkLength);
            else if (typeCode == 0x54494273)
                png_sBIT_chunk_handler(self, info, chunkLength);
            else if (typeCode == 0x42475273)
                png_handle_sRGB(self, info, chunkLength);
            else if (typeCode == 0x50434369)
                png_handle_iCCP(self, info, chunkLength);
            else if (typeCode == 0x544c5073)
                png_handle_sPLT(self, info, chunkLength);
            else if (typeCode == 0x74584574)
                png_handle_tEXt(self, info, chunkLength);
            else if (typeCode == 0x454d4974)
                png_handle_tIME(self, info, chunkLength);
            else if (typeCode == 0x534e5274)
                png_handle_tRNS(self, info, chunkLength);
            else if (typeCode == 0x7458547a)
                png_handle_zTXt(self, info, chunkLength);
            else
                png_handle_unknown(self, (unsigned long long)info, chunkLength);
            continue;
        }
        if (typeCode == 0x54414449) self->flags = self->flags | 4;
        png_handle_unknown(self, (unsigned long long)info, chunkLength);
        if (*chunkType == 0x45544c50) {
            self->flags = self->flags | 2;
        } else if (*chunkType == 0x54414449) {
            if ((self->flags & 1) == 0) {
                png_error(self, "Missing IHDR before IDAT");
                return;
            }
            if (self->colorType == 3 && (self->flags & 2) == 0) {
                png_error(self, "Missing PLTE before IDAT");
                return;
            }
            return;
        }
    }
    if ((self->flags & 1) == 0) {
        png_error(self, "Missing IHDR before IDAT");
    } else if (self->colorType == 3 && (self->flags & 2) == 0) {
        png_error(self, "Missing PLTE before IDAT");
    }
    self->flags = self->flags | 4;
    self->unk234 = chunkLength;
}
