// name: GFxPathDataDecoder<GArrayPagedLH_POD>::ReadEdge  // src: GUESS (confidence: medium) (reads a packed line or curve from the paged data; returns its size in bytes)
// sub_140e1daf0: decodes a variable-length packed integer record from a 4KB-paged byte stream
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140e1daf0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e1daf0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char** unk18;  // 18
};
}

extern "C" unsigned char DAT_141a3df20[];

extern "C" unsigned int sub_140e1daf0(void* a1, unsigned int a2, int* a3) {
    unsigned char buf[10];
    unsigned char** pages = ((Struct_140e1daf0_a1*)(*(char**)a1))->unk18;

    unsigned int idx = a2 + 1;
    unsigned char b0 = pages[a2 >> 12][a2 & 0xFFF];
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
        a3[0] = 0;
        a3[1] = ((int)(signed char)buf[1] << 4) | (b0 >> 4);
        break;
    case 1:
        a3[0] = 0;
        a3[1] = ((((int)(signed char)buf[2] << 8) | buf[1]) << 4) | (b0 >> 4);
        break;
    case 2:
        a3[0] = 1;
        a3[1] = ((int)(signed char)buf[1] << 4) | (b0 >> 4);
        break;
    case 3:
        a3[0] = 1;
        a3[1] = ((((int)(signed char)buf[2] << 8) | buf[1]) << 4) | (b0 >> 4);
        break;
    case 4:
        a3[0] = 2;
        a3[1] = (((int)(signed char)(buf[1] << 6)) | (b0 >> 2)) >> 2;
        a3[2] = ((int)(signed char)buf[1]) >> 2;
        break;
    case 5:
        a3[0] = 2;
        a3[1] = (((int)(signed char)(buf[1] << 2)) << 2) | (b0 >> 4);
        a3[2] = (((int)(signed char)buf[2]) << 2) | (buf[1] >> 6);
        break;
    case 6:
        a3[0] = 2;
        a3[1] = (((((int)(signed char)(buf[2] << 6)) << 2) | buf[1]) << 4) | (b0 >> 4);
        a3[2] = (((int)(signed char)buf[3]) << 6) | (buf[2] >> 2);
        break;
    case 7:
        a3[0] = 2;
        a3[1] = (((((int)(signed char)(buf[2] << 2)) << 6) | buf[1]) << 4) | (b0 >> 4);
        a3[2] = (((((int)(signed char)buf[4]) << 8) | buf[3]) << 2) | (buf[2] >> 6);
        break;
    case 8:
        a3[0] = 3;
        a3[1] = (((int)(signed char)(buf[1] << 7)) | (b0 >> 1)) >> 3;
        a3[2] = ((int)(signed char)(buf[1] << 2)) >> 3;
        a3[3] = (((int)(signed char)(buf[2] << 5)) | (buf[1] >> 3)) >> 3;
        a3[4] = ((int)(signed char)buf[2]) >> 3;
        break;
    case 9:
        a3[0] = 3;
        a3[1] = (((int)(signed char)(buf[1] << 5)) | (b0 >> 3)) >> 1;
        a3[2] = (((int)(signed char)(buf[2] << 6)) | (buf[1] >> 2)) >> 1;
        a3[3] = (((int)(signed char)(buf[3] << 7)) | (buf[2] >> 1)) >> 1;
        a3[4] = ((int)(signed char)buf[3]) >> 1;
        break;
    case 10:
        a3[0] = 3;
        a3[1] = (((int)(signed char)(buf[1] << 3)) << 1) | (b0 >> 4);
        a3[2] = (((int)(signed char)(buf[2] << 2)) << 1) | (buf[1] >> 5);
        a3[3] = (((int)(signed char)(buf[3] << 1)) << 1) | (buf[2] >> 6);
        a3[4] = (((int)(signed char)buf[4]) << 1) | (buf[3] >> 7);
        break;
    case 11:
        a3[0] = 3;
        a3[1] = (((int)(signed char)(buf[1] << 1)) << 3) | (b0 >> 4);
        a3[2] = (((((int)(signed char)(buf[3] << 6)) << 2) | buf[2]) << 1) | (buf[1] >> 7);
        a3[3] = (((int)(signed char)(buf[4] << 3)) << 3) | (buf[3] >> 2);
        a3[4] = (((int)(signed char)buf[5]) << 3) | (buf[4] >> 5);
        break;
    case 12:
        a3[0] = 3;
        a3[1] = (((((int)(signed char)(buf[2] << 7)) << 1) | buf[1]) << 4) | (b0 >> 4);
        a3[2] = (((int)(signed char)(buf[3] << 2)) << 5) | (buf[2] >> 1);
        a3[3] = (((((int)(signed char)(buf[5] << 5)) << 3) | buf[4]) << 2) | (buf[3] >> 6);
        a3[4] = (((int)(signed char)buf[6]) << 5) | (buf[5] >> 3);
        break;
    case 13:
        a3[0] = 3;
        a3[1] = (((((int)(signed char)(buf[2] << 5)) << 3) | buf[1]) << 4) | (b0 >> 4);
        a3[2] = (((((int)(signed char)(buf[4] << 6)) << 2) | buf[3]) << 5) | (buf[2] >> 3);
        a3[3] = (((((int)(signed char)(buf[6] << 7)) << 1) | buf[5]) << 6) | (buf[4] >> 2);
        a3[4] = (((int)(signed char)buf[7]) << 7) | (buf[6] >> 1);
        break;
    case 14:
        a3[0] = 3;
        a3[1] = (((((int)(signed char)(buf[2] << 3)) << 5) | buf[1]) << 4) | (b0 >> 4);
        a3[2] = (((((int)(signed char)(buf[4] << 2)) << 6) | buf[3]) << 3) | (buf[2] >> 5);
        a3[3] = (((((int)(signed char)(buf[6] << 1)) << 7) | buf[5]) << 2) | (buf[4] >> 6);
        a3[4] = (((((int)(signed char)buf[8]) << 8) | buf[7]) << 1) | (buf[6] >> 7);
        break;
    case 15:
        a3[0] = 3;
        a3[1] = (((((int)(signed char)(buf[2] << 1)) << 7) | buf[1]) << 4) | (b0 >> 4);
        a3[2] = (((((((int)(signed char)(buf[5] << 6)) << 2) | buf[4]) << 8) | buf[3]) << 1) | (buf[2] >> 7);
        a3[3] = (((((int)(signed char)(buf[7] << 3)) << 5) | buf[6]) << 6) | (buf[5] >> 2);
        a3[4] = (((((int)(signed char)buf[9]) << 8) | buf[8]) << 3) | (buf[7] >> 5);
        break;
    }

    return extra + 1;
}
