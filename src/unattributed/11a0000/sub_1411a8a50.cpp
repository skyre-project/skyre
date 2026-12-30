// name: png_handle_bKGD  // src: GUESS (confidence: high) (Checks IHDR/PLTE/IDAT ordering and duplicates, validates length by colour type, fills the background)
// sub_1411a8a50 -- PNG bKGD chunk handler (libpng png_handle_bKGD shape): ordering/duplicate checks (palette
// images need PLTE first), verify the chunk length matches the colour type (1 byte palette index / 2 bytes gray /
// 6 bytes RGB), read it with CRC and fill the background record at png+0x268 (index or 16-bit big-endian
// components, resolving the palette entry for indexed images) before handing it to sub_1411a2820.  Stack cookie (-GS).
#include "types/PngInfoStruct.h"
#include "types/Struct_141196a30.h"
#include "field_vcall_ref_lock_dyn_cast.h"
struct PngReadContext;

namespace {
// Struct_1411a8a50_palEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a8a50_palEntry {
    unsigned char red;                // 00  src: GUESS (medium)
    unsigned char backgroundGreen;                // 01  src: GUESS (medium)
    unsigned char backgroundBlue;                // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_1411a8a50_palEntry) == 0x8, "Struct_1411a8a50_palEntry layout");
}

extern "C" void png_error(PngReadContext*, const char*);  // 1411a14b0
extern "C" int png_warning_a16f0(PngReadContext*, const char*);  // 1411a16f0
extern "C" void png_read_data_a18c0(void*, void*, unsigned long long);  // 1411a18c0
extern "C" void png_calculate_crc(Struct_141196a30*, void*, unsigned long long);
extern "C" int png_crc_finish(void*, int);  // 1411a7c10
extern "C" void sub_1411a2820(Struct_141196a30*, void*, void*);

extern "C" void sub_1411a8a50(Struct_141196a30* self /* src: GUESS (high) */, PngInfoStruct* info /* src: GUESS (medium) */, int len /* src: GUESS (medium) */) {
    unsigned char bkgd[6];  // src: GUESS (medium) raw bKGD chunk bytes
    unsigned flags = self->flags;  // src: GUESS (high) png chunk-state flags
    if ((flags & 1) == 0) {
        png_error((PngReadContext*)self, "Missing IHDR before bKGD");
    } else {
        if ((flags & 4) != 0) {
            png_warning_a16f0((PngReadContext*)self, "Invalid bKGD after IDAT");
            png_crc_finish(self, len);
            return;
        }
        if ((self->colorType) == 3 && (flags & 2) == 0) {
            png_warning_a16f0((PngReadContext*)self, "Missing PLTE before bKGD");
            png_crc_finish(self, len);
            return;
        }
        if (info != 0 && (info->bitDepth & 0x20) != 0) {
            png_warning_a16f0((PngReadContext*)self, "Duplicate bKGD chunk");
            png_crc_finish(self, len);
            return;
        }
    }
    int need;  // src: GUESS (high) expected chunk length from colour type
    if (self->colorType == 3)
        need = 1;
    else
        need = ((self->colorType & 2) | 1) * 2;
    if (len == need) {
        png_read_data_a18c0(self, bkgd, need);
        png_calculate_crc(self, bkgd, need);
        if (png_crc_finish(self, 0) == 0) {
            if (self->colorType == 3) {
                self->unk268 = bkgd[0];
                if (info->paletteCount != 0) {
                    if (info->paletteCount < (unsigned short)bkgd[0]) {
                        png_warning_a16f0((PngReadContext*)self, "Incorrect bKGD chunk index value");
                        return;
                    }
                    // resolve the palette entry for the indexed background colour
                    Struct_1411a8a50_palEntry* palEntry = (Struct_1411a8a50_palEntry*)((unsigned long long)bkgd[0] * 3 + (self->palette));  // src: GUESS (medium)
                    self->unk26A = palEntry->red;
                    self->backgroundGreen = palEntry->backgroundGreen;
                    self->backgroundBlue = palEntry->backgroundBlue;
                }
            } else {
                short value;  // src: GUESS (medium) 16-bit gray value
                if ((self->colorType & 2) == 0) {
                    value = (unsigned short)bkgd[0] * 0x100 + (unsigned short)bkgd[1];
                    self->unk270 = value;
                    (*(short*)&self->backgroundBlue) = value;
                    (*(short*)&self->backgroundGreen) = value;
                } else {
                    value = (unsigned short)bkgd[0] * 0x100 + (unsigned short)bkgd[1];
                    self->backgroundGreen = (unsigned short)bkgd[2] * 0x100 + (unsigned short)bkgd[3];
                    self->backgroundBlue = (unsigned short)bkgd[4] * 0x100 + (unsigned short)bkgd[5];
                }
                self->unk26A = value;
            }
            sub_1411a2820(self, info, &self->unk268);
        }
    } else {
        png_warning_a16f0((PngReadContext*)self, "Incorrect bKGD chunk length");
        png_crc_finish(self, len);
    }
}
