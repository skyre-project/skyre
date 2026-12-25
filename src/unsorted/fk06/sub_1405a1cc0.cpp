// name: ReadPNGScanlinesRaw  // src: GUESS (confidence: medium) (stb_image PNG scanline unfiltering and bit-depth expansion, no owning class visible)
// sub_1405a1cc0: stb_image stbi__create_png_image_raw (PNG scanline unfiltering and bit-depth expansion)
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" int PaethPredictor_a4640(int a, int b, int c);  // 1405a4640
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* crt_memcpy(void* dst, const void* src, size_t size);  // 1415a97ec

extern "C" const char* DAT_143211020;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned char DAT_1420b4414[];
extern "C" unsigned char DAT_1420b4670[];

namespace {

struct stbi__context {
    unsigned int img_x;
    unsigned int img_y;
    int img_n;
};

struct stbi__png {
    stbi__context* s;
    void* idata;
    void* expanded;
    unsigned char* out;
};

}  // namespace

extern "C" int sub_1405a1cc0(
    stbi__png* a,
    unsigned char* raw,
    unsigned int raw_len,
    int out_n,
    unsigned int x,
    unsigned int y,
    int depth,
    int color) {
    stbi__context* s = a->s;
    int stride = x * (unsigned int)out_n;
    int img_n = s->img_n;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    a->out = (unsigned char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned int)(stride * y), 0, false);
    if (!a->out) {
        g_LoadJpegImage_a01a0_ptr = "outofmem";
        return 0;
    }

    int output_bytes = img_n * (int)x;
    unsigned int img_width_bytes = (unsigned int)(depth * output_bytes + 7) >> 3;
    unsigned int expected_len = (img_width_bytes + 1) * y;
    if (s->img_x == x && s->img_y == y) {
        if (raw_len != expected_len) {
            g_LoadJpegImage_a01a0_ptr = "not enough pixels";
            return 0;
        }
    } else {
        if (raw_len < expected_len) {
            g_LoadJpegImage_a01a0_ptr = "not enough pixels";
            return 0;
        }
    }

    for (unsigned int j = 0; j < y; ++j) {
        unsigned char* cur = a->out + (unsigned int)(stride * j);
        // stb_image's old bug, kept: below 8 bits per channel cur moves on, but prior stays at the row's start and isn't the row above any more
        unsigned char* prior = cur - (unsigned int)stride;
        int filter = *raw++;
        int filter_bytes = img_n;
        unsigned int width = x;

        if ((unsigned int)filter > 4) {
            g_LoadJpegImage_a01a0_ptr = "invalid filter";
            return 0;
        }

        if (depth < 8) {
            cur += (unsigned int)stride - img_width_bytes;
            filter_bytes = 1;
            width = img_width_bytes;
        }

        if (j == 0) {
            filter = g_ReadPNGScanlinesRaw_data[filter];
        }

        for (int k = 0; k < filter_bytes; ++k) {
            switch (filter) {
            case 0:
                cur[k] = raw[k];
                break;
            case 1:
                cur[k] = raw[k];
                break;
            case 2:
                cur[k] = raw[k] + prior[k];
                break;
            case 3:
                cur[k] = raw[k] + (prior[k] >> 1);
                break;
            case 4:
                cur[k] = raw[k] + PaethPredictor_a4640(0, prior[k], 0);
                break;
            case 5:
                cur[k] = raw[k];
                break;
            case 6:
                cur[k] = raw[k];
                break;
            }
        }

        if (depth == 8) {
            if (img_n != out_n) {
                cur[img_n] = 255;
            }
            raw += img_n;
            cur += out_n;
            prior += out_n;
        } else {
            raw += 1;
            cur += 1;
            prior += 1;
        }

        if (depth < 8 || img_n == out_n) {
            int nk = ((int)width - 1) * img_n;
            switch (filter) {
            case 0:
                crt_memcpy(cur, raw, nk);
                break;
            case 1:
                for (int k = 0; k < nk; ++k) {
                    cur[k] = raw[k] + cur[k - filter_bytes];
                }
                break;
            case 2:
                for (int k = 0; k < nk; ++k) {
                    cur[k] = raw[k] + prior[k];
                }
                break;
            case 3:
                for (int k = 0; k < nk; ++k) {
                    cur[k] = raw[k] + ((prior[k] + cur[k - filter_bytes]) >> 1);
                }
                break;
            case 4:
                for (int k = 0; k < nk; ++k) {
                    cur[k] = raw[k] + PaethPredictor_a4640(cur[k - filter_bytes], prior[k], prior[k - filter_bytes]);
                }
                break;
            case 5:
                for (int k = 0; k < nk; ++k) {
                    cur[k] = raw[k] + (cur[k - filter_bytes] >> 1);
                }
                break;
            case 6:
                for (int k = 0; k < nk; ++k) {
                    cur[k] = raw[k] + cur[k - filter_bytes];
                }
                break;
            }
            raw += nk;
        } else {
            switch (filter) {
            case 0:
                for (unsigned int i = x - 1; i >= 1; --i, cur[img_n] = 255, raw += img_n, cur += out_n, prior += out_n) {
                    for (int k = 0; k < img_n; ++k) {
                        cur[k] = raw[k];
                    }
                }
                break;
            case 1:
                for (unsigned int i = x - 1; i >= 1; --i, cur[img_n] = 255, raw += img_n, cur += out_n, prior += out_n) {
                    for (int k = 0; k < img_n; ++k) {
                        cur[k] = raw[k] + cur[k - out_n];
                    }
                }
                break;
            case 2:
                for (unsigned int i = x - 1; i >= 1; --i, cur[img_n] = 255, raw += img_n, cur += out_n, prior += out_n) {
                    for (int k = 0; k < img_n; ++k) {
                        cur[k] = raw[k] + prior[k];
                    }
                }
                break;
            case 3:
                for (unsigned int i = x - 1; i >= 1; --i, cur[img_n] = 255, raw += img_n, cur += out_n, prior += out_n) {
                    for (int k = 0; k < img_n; ++k) {
                        cur[k] = raw[k] + ((prior[k] + cur[k - out_n]) >> 1);
                    }
                }
                break;
            case 4:
                for (unsigned int i = x - 1; i >= 1; --i, cur[img_n] = 255, raw += img_n, cur += out_n, prior += out_n) {
                    for (int k = 0; k < img_n; ++k) {
                        int a_val = cur[k - out_n];
                        int b_val = prior[k];
                        int c_val = prior[k - out_n];
                        int p = a_val + b_val - c_val;
                        int pa = p - a_val;
                        if (pa < 0) pa = -pa;
                        int pb = p - b_val;
                        if (pb < 0) pb = -pb;
                        int pc = p - c_val;
                        if (pc < 0) pc = -pc;
                        int pr;
                        if (pa <= pb && pa <= pc)
                            pr = a_val;
                        else if (pb <= pc)
                            pr = b_val;
                        else
                            pr = c_val;
                        cur[k] = raw[k] + pr;
                    }
                }
                break;
            case 5:
                for (unsigned int i = x - 1; i >= 1; --i, cur[img_n] = 255, raw += img_n, cur += out_n, prior += out_n) {
                    for (int k = 0; k < img_n; ++k) {
                        cur[k] = raw[k] + (cur[k - out_n] >> 1);
                    }
                }
                break;
            case 6:
                for (unsigned int i = x - 1; i >= 1; --i, cur[img_n] = 255, raw += img_n, cur += out_n, prior += out_n) {
                    for (int k = 0; k < img_n; ++k) {
                        cur[k] = raw[k] + cur[k - out_n];
                    }
                }
                break;
            }
        }
    }

    if (depth < 8) {
        for (unsigned int j = 0; j < y; ++j) {
            unsigned char* cur = a->out + (unsigned int)(stride * j);
            unsigned char* in = cur + (unsigned int)stride - img_width_bytes;
            unsigned char scale = (color == 0) ? g_ParsePngFile_a51d0_data[depth] : 1;

            if (depth == 4) {
                int k = output_bytes;
                for (; k >= 2; k -= 2) {
                    *cur++ = scale * (*in >> 4);
                    *cur++ = scale * (*in & 0x0f);
                    ++in;
                }
                if (k > 0) {
                    *cur++ = scale * (*in >> 4);
                }
            } else if (depth == 2) {
                int k = output_bytes;
                for (; k >= 4; k -= 4) {
                    *cur++ = scale * (*in >> 6);
                    *cur++ = scale * ((*in >> 4) & 0x03);
                    *cur++ = scale * ((*in >> 2) & 0x03);
                    *cur++ = scale * (*in & 0x03);
                    ++in;
                }
                if (k > 0) *cur++ = scale * (*in >> 6);
                if (k > 1) *cur++ = scale * ((*in >> 4) & 0x03);
                if (k > 2) *cur++ = scale * ((*in >> 2) & 0x03);
            } else if (depth == 1) {
                int k = output_bytes;
                for (; k >= 8; k -= 8) {
                    *cur++ = scale * (*in >> 7);
                    *cur++ = scale * ((*in >> 6) & 0x01);
                    *cur++ = scale * ((*in >> 5) & 0x01);
                    *cur++ = scale * ((*in >> 4) & 0x01);
                    *cur++ = scale * ((*in >> 3) & 0x01);
                    *cur++ = scale * ((*in >> 2) & 0x01);
                    *cur++ = scale * ((*in >> 1) & 0x01);
                    *cur++ = scale * (*in & 0x01);
                    ++in;
                }
                if (k > 0) *cur++ = scale * (*in >> 7);
                if (k > 1) *cur++ = scale * ((*in >> 6) & 0x01);
                if (k > 2) *cur++ = scale * ((*in >> 5) & 0x01);
                if (k > 3) *cur++ = scale * ((*in >> 4) & 0x01);
                if (k > 4) *cur++ = scale * ((*in >> 3) & 0x01);
                if (k > 5) *cur++ = scale * ((*in >> 2) & 0x01);
                if (k > 6) *cur++ = scale * ((*in >> 1) & 0x01);
            }

            if (img_n != out_n) {
                unsigned char* cur2 = a->out + (unsigned int)(stride * j);
                if (img_n == 1) {
                    for (int q = (int)x - 1; q >= 0; --q) {
                        cur2[q * 2 + 1] = 255;
                        cur2[q * 2 + 0] = cur2[q];
                    }
                } else {
                    for (int q = (int)x - 1; q >= 0; --q) {
                        cur2[q * 4 + 3] = 255;
                        cur2[q * 4 + 2] = cur2[q * 3 + 2];
                        cur2[q * 4 + 1] = cur2[q * 3 + 1];
                        cur2[q * 4 + 0] = cur2[q * 3 + 0];
                    }
                }
            }
        }
    }

    return 1;
}
