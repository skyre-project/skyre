// name: GFxPathDataDecoder<GArrayPagedLH_POD>::ReadEdge  // src: GUESS (confidence: medium) (reads a packed line or curve from the paged data; returns its size in bytes)
// sub_140e1daf0: decodes a variable-length packed integer record from a 4KB-paged byte stream
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140e1daf0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e1daf0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char** pages;  // 18  src: GUESS (medium)
};
}

extern "C" unsigned char DAT_141a3df20[];

extern "C" unsigned int sub_140e1daf0(void* reader /* src: GUESS (medium) */, unsigned int position /* src: GUESS (medium) */, int* edge /* src: GUESS (medium) */) {
    unsigned char buf[10];
    unsigned char** pages = ((Struct_140e1daf0_a1*)(*(char**)reader))->pages;

    unsigned int idx = position + 1;
    unsigned char b0 = pages[position >> 12][position & 0xFFF];
    buf[0] = b0;

    unsigned int extra = GFxPathDataDecoder_EdgeSizes[b0 & 0xF];
    if (extra) {
        unsigned char* dst = &buf[1];
        uint64_t count = extra;
        do {
            unsigned int cur = idx++;
            *dst++ = pages[cur >> 12][cur & 0xFFF];
            --count;
        } while (count);
        b0 = buf[0];
    }

    switch (b0 & 0xF) {
    case 0:
        edge[0] = 0;
        edge[1] = ((int)(signed char)buf[1] << 4) | (b0 >> 4);
        break;
    case 1:
        edge[0] = 0;
        edge[1] = ((((int)(signed char)buf[2] << 8) | buf[1]) << 4) | (b0 >> 4);
        break;
    case 2:
        edge[0] = 1;
        edge[1] = ((int)(signed char)buf[1] << 4) | (b0 >> 4);
        break;
    case 3:
        edge[0] = 1;
        edge[1] = ((((int)(signed char)buf[2] << 8) | buf[1]) << 4) | (b0 >> 4);
        break;
    case 4:
        edge[0] = 2;
        edge[1] = (((int)(signed char)(buf[1] << 6)) | (b0 >> 2)) >> 2;
        edge[2] = ((int)(signed char)buf[1]) >> 2;
        break;
    case 5:
        edge[0] = 2;
        edge[1] = (((int)(signed char)(buf[1] << 2)) << 2) | (b0 >> 4);
        edge[2] = (((int)(signed char)buf[2]) << 2) | (buf[1] >> 6);
        break;
    case 6:
        edge[0] = 2;
        edge[1] = (((((int)(signed char)(buf[2] << 6)) << 2) | buf[1]) << 4) | (b0 >> 4);
        edge[2] = (((int)(signed char)buf[3]) << 6) | (buf[2] >> 2);
        break;
    case 7:
        edge[0] = 2;
        edge[1] = (((((int)(signed char)(buf[2] << 2)) << 6) | buf[1]) << 4) | (b0 >> 4);
        edge[2] = (((((int)(signed char)buf[4]) << 8) | buf[3]) << 2) | (buf[2] >> 6);
        break;
    case 8:
        edge[0] = 3;
        edge[1] = (((int)(signed char)(buf[1] << 7)) | (b0 >> 1)) >> 3;
        edge[2] = ((int)(signed char)(buf[1] << 2)) >> 3;
        edge[3] = (((int)(signed char)(buf[2] << 5)) | (buf[1] >> 3)) >> 3;
        edge[4] = ((int)(signed char)buf[2]) >> 3;
        break;
    case 9:
        edge[0] = 3;
        edge[1] = (((int)(signed char)(buf[1] << 5)) | (b0 >> 3)) >> 1;
        edge[2] = (((int)(signed char)(buf[2] << 6)) | (buf[1] >> 2)) >> 1;
        edge[3] = (((int)(signed char)(buf[3] << 7)) | (buf[2] >> 1)) >> 1;
        edge[4] = ((int)(signed char)buf[3]) >> 1;
        break;
    case 10:
        edge[0] = 3;
        edge[1] = (((int)(signed char)(buf[1] << 3)) << 1) | (b0 >> 4);
        edge[2] = (((int)(signed char)(buf[2] << 2)) << 1) | (buf[1] >> 5);
        edge[3] = (((int)(signed char)(buf[3] << 1)) << 1) | (buf[2] >> 6);
        edge[4] = (((int)(signed char)buf[4]) << 1) | (buf[3] >> 7);
        break;
    case 11:
        edge[0] = 3;
        edge[1] = (((int)(signed char)(buf[1] << 1)) << 3) | (b0 >> 4);
        edge[2] = (((((int)(signed char)(buf[3] << 6)) << 2) | buf[2]) << 1) | (buf[1] >> 7);
        edge[3] = (((int)(signed char)(buf[4] << 3)) << 3) | (buf[3] >> 2);
        edge[4] = (((int)(signed char)buf[5]) << 3) | (buf[4] >> 5);
        break;
    case 12:
        edge[0] = 3;
        edge[1] = (((((int)(signed char)(buf[2] << 7)) << 1) | buf[1]) << 4) | (b0 >> 4);
        edge[2] = (((int)(signed char)(buf[3] << 2)) << 5) | (buf[2] >> 1);
        edge[3] = (((((int)(signed char)(buf[5] << 5)) << 3) | buf[4]) << 2) | (buf[3] >> 6);
        edge[4] = (((int)(signed char)buf[6]) << 5) | (buf[5] >> 3);
        break;
    case 13:
        edge[0] = 3;
        edge[1] = (((((int)(signed char)(buf[2] << 5)) << 3) | buf[1]) << 4) | (b0 >> 4);
        edge[2] = (((((int)(signed char)(buf[4] << 6)) << 2) | buf[3]) << 5) | (buf[2] >> 3);
        edge[3] = (((((int)(signed char)(buf[6] << 7)) << 1) | buf[5]) << 6) | (buf[4] >> 2);
        edge[4] = (((int)(signed char)buf[7]) << 7) | (buf[6] >> 1);
        break;
    case 14:
        edge[0] = 3;
        edge[1] = (((((int)(signed char)(buf[2] << 3)) << 5) | buf[1]) << 4) | (b0 >> 4);
        edge[2] = (((((int)(signed char)(buf[4] << 2)) << 6) | buf[3]) << 3) | (buf[2] >> 5);
        edge[3] = (((((int)(signed char)(buf[6] << 1)) << 7) | buf[5]) << 2) | (buf[4] >> 6);
        edge[4] = (((((int)(signed char)buf[8]) << 8) | buf[7]) << 1) | (buf[6] >> 7);
        break;
    case 15:
        edge[0] = 3;
        edge[1] = (((((int)(signed char)(buf[2] << 1)) << 7) | buf[1]) << 4) | (b0 >> 4);
        edge[2] = (((((((int)(signed char)(buf[5] << 6)) << 2) | buf[4]) << 8) | buf[3]) << 1) | (buf[2] >> 7);
        edge[3] = (((((int)(signed char)(buf[7] << 3)) << 5) | buf[6]) << 6) | (buf[5] >> 2);
        edge[4] = (((((int)(signed char)buf[9]) << 8) | buf[8]) << 3) | (buf[7] >> 5);
        break;
    }

    return extra + 1;
}
