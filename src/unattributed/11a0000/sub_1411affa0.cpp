// name: PackPixelIndicesToBits  // src: GUESS (confidence: low) (packs byte-per-index input into 1/2/4-bit fields, then rewrites object bit-size and stride fields)
// sub_1411affa0: pack byte array into a3-bit fields (1/2/4 bpp) and update object bit-size/stride fields.
#include "types/png_struct.h"

extern "C" void sub_1411affa0(png_row_info* obj /* src: GUESS (medium) */, unsigned char* src /* src: GUESS (medium) */, int bitsPerValue /* src: GUESS (medium) */) {
    char bitWidth = bitsPerValue;  // src: GUESS (medium)
    if (*((unsigned char*)&obj->bit_depth) == 8 && *((unsigned char*)&obj->channels) == 1) {
        switch (bitsPerValue) {
        case 1: {
            unsigned int remaining = ((unsigned int*)obj)[0];  // src: GUESS (medium)
            unsigned char* outPtr = src;  // src: GUESS (medium)
            unsigned char acc = 0;  // src: GUESS (medium)
            int mask = 0x80;  // src: GUESS (medium)
            if (remaining) {
                do {
                    if (*src)
                        acc |= (unsigned char)mask;
                    ++src;
                    if (mask <= 1) {
                        *outPtr = acc;
                        mask = 0x80;
                        ++outPtr;
                        acc = 0;
                    } else {
                        mask >>= 1;
                    }
                    --remaining;
                } while (remaining);
                if (mask != 0x80)
                    *outPtr = acc;
            }
            break;
        }
        case 2: {
            unsigned int count = ((unsigned int*)obj)[0];  // src: GUESS (medium)
            int acc = 0;  // src: GUESS (medium)
            unsigned char* outPtr = src;  // src: GUESS (medium)
            int shift = 6;  // src: GUESS (medium)
            if (count) {
                unsigned long long remaining = count;  // src: GUESS (medium)
                do {
                    acc |= (*src & 3) << shift;
                    if (shift) {
                        shift -= 2;
                    } else {
                        *outPtr = acc;
                        shift = 6;
                        ++outPtr;
                        acc = 0;
                    }
                    ++src;
                    --remaining;
                } while (remaining);
                if (shift != 6)
                    *outPtr = acc;
            }
            break;
        }
        case 4: {
            unsigned int count = ((unsigned int*)obj)[0];  // src: GUESS (medium)
            int acc = 0;  // src: GUESS (medium)
            unsigned char* outPtr = src;  // src: GUESS (medium)
            int shift = 4;  // src: GUESS (medium)
            if (count) {
                unsigned long long remaining = count;  // src: GUESS (medium)
                do {
                    acc |= (*src & 0xF) << shift;
                    if (shift) {
                        shift -= 4;
                    } else {
                        *outPtr = acc;
                        shift = 4;
                        ++outPtr;
                        acc = 0;
                    }
                    ++src;
                    --remaining;
                } while (remaining);
                if (shift != 4)
                    *outPtr = acc;
            }
            break;
        }
        }
        unsigned char newBitSize = *((unsigned char*)&obj->channels) * bitWidth;  // src: GUESS (medium)
        *((unsigned char*)&obj->bit_depth) = bitWidth;
        *((unsigned char*)&obj->pixel_depth) = newBitSize;
        if (newBitSize < 8u)
            ((unsigned int*)obj)[1] = (((unsigned int*)obj)[0] * newBitSize + 7) >> 3;
        else
            ((unsigned int*)obj)[1] = ((unsigned int*)obj)[0] * (newBitSize >> 3);
    }
}
