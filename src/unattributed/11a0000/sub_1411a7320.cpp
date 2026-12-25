// name: png_do_strip_channel  // src: GUESS (confidence: medium) (row-info struct layout, filler flag 0x80, and alpha-bit mask 0x400000 match libpng's strip-channel/f)
// sub_1411a7320 -- in-place pixel-row channel stripper. a1 = row info {width +0, rowbytes +4, color_type +8, bit_depth +9,
// channels +0xa, pixel_depth +0xb}; a2 = row bytes; a3 flags (0x80: filler/alpha is last, 0x400000: also drop the alpha bit
// of color_type). Packs RGBX/XRGB -> RGB (8/16 bit) and GX/XG -> G (8/16 bit).
typedef unsigned char u8;
typedef unsigned int u32;

extern "C" void sub_1411a7320(u32* rowInfo /* src: GUESS (medium) */, u8* rowBytes /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    u8* rowInfoBytes = (u8*)rowInfo;  // src: GUESS (medium) -- byte view of the row info struct
    u8 colorType = rowInfoBytes[8];  // src: GUESS (medium)
    u32 width = *rowInfo;  // src: GUESS (high) -- +0 is the pixel count
    u8* dst = rowBytes;  // src: GUESS (medium) -- write cursor
    if ((colorType == 2 || (colorType == 6 && (flags & 0x400000) != 0)) && rowInfoBytes[0xa] == 4) {
        if (rowInfoBytes[9] == 8) {
            if ((char)flags < 0) {
                u8* dst3 = rowBytes + 3;  // src: GUESS (medium)
                u8* srcX = rowBytes + 4;  // src: GUESS (medium)
                if (width > 1) {
                    unsigned long long count = width - 1;  // src: GUESS (medium)
                    do {
                        u8 px = *srcX;  // src: GUESS (medium)
                        srcX += 4;
                        *dst3 = px;
                        dst3 += 3;
                        dst3[-2] = srcX[-3];
                        dst3[-1] = srcX[-2];
                        --count;
                    } while (count);
                }
            } else {
                if (width) {
                    unsigned long long count = width;  // src: GUESS (medium)
                    do {
                        u8 px = rowBytes[1];  // src: GUESS (medium)
                        rowBytes += 4;
                        *dst = px;
                        dst += 3;
                        dst[-2] = rowBytes[-2];
                        dst[-1] = rowBytes[-1];
                        --count;
                    } while (count);
                }
            }
            rowInfoBytes[0xb] = 0x18;
            rowInfo[1] = 3 * width;
            rowInfoBytes[0xa] = 3;
            goto LABEL_48;
        }
        if ((char)flags < 0) {
            u8* dst6 = rowBytes + 8;  // src: GUESS (medium)
            u8* srcX = rowBytes + 6;  // src: GUESS (medium)
            if (width > 1) {
                unsigned long long count = width - 1;  // src: GUESS (medium)
                do {
                    u8 px = *dst6;  // src: GUESS (medium)
                    dst6 += 8;
                    *srcX = px;
                    srcX += 6;
                    srcX[-5] = dst6[-7];
                    srcX[-4] = dst6[-6];
                    srcX[-3] = dst6[-5];
                    srcX[-2] = dst6[-4];
                    srcX[-1] = dst6[-3];
                    --count;
                } while (count);
            }
        } else {
            if (width) {
                unsigned long long count = width;  // src: GUESS (medium)
                do {
                    u8 px = rowBytes[2];  // src: GUESS (medium)
                    rowBytes += 8;
                    *dst = px;
                    dst += 6;
                    dst[-5] = rowBytes[-5];
                    dst[-4] = rowBytes[-4];
                    dst[-3] = rowBytes[-3];
                    dst[-2] = rowBytes[-2];
                    dst[-1] = rowBytes[-1];
                    --count;
                } while (count);
            }
        }
        rowInfoBytes[0xb] = 0x30;
        rowInfo[1] = 6 * width;
        rowInfoBytes[0xa] = 3;
        goto LABEL_48;
    }
    if (colorType) {
        if (colorType != 4) goto LABEL_48;
        if ((flags & 0x400000) == 0) return;
    }
    if (rowInfoBytes[0xa] == 2) {
        if (rowInfoBytes[9] == 8) {
            if ((char)flags < 0) {
                if (width) {
                    unsigned long long count = width;  // src: GUESS (medium)
                    do {
                        u8 r = *rowBytes;  // src: GUESS (medium)
                        rowBytes += 2;
                        *dst++ = r;
                        --count;
                    } while (count);
                }
            } else {
                if (width) {
                    unsigned long long count = width;  // src: GUESS (medium)
                    do {
                        u8 r = rowBytes[1];  // src: GUESS (medium)
                        rowBytes += 2;
                        *dst++ = r;
                        --count;
                    } while (count);
                }
            }
            rowInfoBytes[0xb] = 8;
            rowInfo[1] = width;
            goto LABEL_47;
        }
        if ((char)flags < 0) {
            u8* dst4 = rowBytes + 4;  // src: GUESS (medium)
            u8* srcX = rowBytes + 2;  // src: GUESS (medium)
            if (width > 1) {
                unsigned long long count = width - 1;  // src: GUESS (medium)
                do {
                    u8 px = *dst4;  // src: GUESS (medium)
                    dst4 += 4;
                    *srcX = px;
                    srcX += 2;
                    srcX[-1] = dst4[-3];
                    --count;
                } while (count);
            }
        } else {
            if (width) {
                unsigned long long count = width;  // src: GUESS (medium)
                do {
                    u8 px = rowBytes[2];  // src: GUESS (medium)
                    rowBytes += 4;
                    *dst = px;
                    dst += 2;
                    dst[-1] = rowBytes[-1];
                    --count;
                } while (count);
            }
        }
        rowInfoBytes[0xb] = 0x10;
        rowInfo[1] = 2 * width;
    LABEL_47:
        rowInfoBytes[0xa] = 1;
    }
LABEL_48:
    if ((flags & 0x400000) != 0) rowInfoBytes[8] &= 0xfb;
}
