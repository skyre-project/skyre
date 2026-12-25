// name: LoadJpegImage  // src: GUESS (confidence: medium) (stb_image-style JPEG decode loop: per-component resampler selection, row upsampling, YCbCr-to-RGB co)
// sub_1415d9a30: decodes and resamples JPEG image components into an allocated pixel buffer
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void sub_1415d9e20(void* owner);
extern "C" unsigned char* FillRunsFromColumns(unsigned char* out, unsigned char* in_near, unsigned char* in_far, int w, int hs);  // 1415da0b0
extern "C" unsigned char* UpsampleRowBy2(unsigned char* a1, unsigned char* a2, long long a3, int a4);  // 1415da1d0
extern "C" unsigned char* BlendScanlinesWeighted3to1(unsigned char* out, unsigned char* in_near, unsigned char* in_far, int w, int hs);  // 1415da2b0
extern "C" char* sub_1415da500(char* a, char* b);
extern "C" int DecodeJpegImage(void* j, int scan);  // 1415da510

namespace {

typedef unsigned char* (*resample_row_fn)(unsigned char* out, unsigned char* in_near, unsigned char* in_far, int w, int hs);
typedef void (*ycbcr_to_rgb_fn)(unsigned char* out, const unsigned char* y, const unsigned char* pcb, const unsigned char* pcr, int count, int step);

struct StbiContext {
    unsigned int img_x;
    unsigned int img_y;
    int img_n;
};

struct ImgComp {
    int id;
    int h;
    int v;
    int tq;
    int hd;
    int ha;
    int dc_pred;
    int x;
    int y;
    int w2;
    int h2;
    unsigned char* data;
    void* raw_data;
    void* raw_coeff;
    unsigned char* linebuf;
    short* coeff;
    int coeff_w;
    int coeff_h;
};

struct StbiJpeg {
    StbiContext* s;
    char pad_0008[0x4580];
    int img_h_max;
    int img_v_max;
    int img_mcu_x;
    int img_mcu_y;
    int img_mcu_w;
    int img_mcu_h;
    ImgComp img_comp[4];
    char pad_4720[0x50];
    ycbcr_to_rgb_fn ycbcr_to_rgb_kernel;
    resample_row_fn resample_row_hv_2_kernel;
};

struct stbi__resample {
    resample_row_fn resample;
    unsigned char* line0;
    unsigned char* line1;
    int hs;
    int vs;
    int w_lores;
    int ystep;
    int ypos;
};

__forceinline void* mm_alloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

}  // namespace

extern "C" unsigned char* sub_1415d9a30(StbiJpeg* z, unsigned int* out_x, unsigned int* out_y, int* comp, int req_comp) {
    int out_n;  // src: GUESS (medium) output channel count after req_comp override
    int decode_n;  // src: GUESS (medium) channels actually decoded from the stream
    int k;
    unsigned int i, j;
    unsigned char* output;
    unsigned char* coutput[4];
    stbi__resample res_comp[4];

    z->s->img_n = 0;

    if (!DecodeJpegImage(z, 0)) {
        sub_1415d9e20(z);
        return nullptr;
    }

    out_n = req_comp ? req_comp : z->s->img_n >= 3 ? 3
                                                   : 1;
    decode_n = z->s->img_n;

    for (k = 0; k < decode_n; ++k) {
        stbi__resample* comp_rs = &res_comp[k];  // src: GUESS (medium) per-component resample state
        z->img_comp[k].linebuf = (unsigned char*)mm_alloc(z->s->img_x + 3);
        if (!z->img_comp[k].linebuf) {
            sub_1415d9e20(z);
            return nullptr;
        }

        comp_rs->hs = z->img_h_max / z->img_comp[k].h;
        comp_rs->vs = z->img_v_max / z->img_comp[k].v;
        comp_rs->ystep = comp_rs->vs >> 1;
        comp_rs->w_lores = (z->s->img_x + comp_rs->hs - 1) / comp_rs->hs;
        comp_rs->ypos = 0;
        comp_rs->line0 = comp_rs->line1 = z->img_comp[k].data;

        // pick the row resampler matching the sampling factors
        if (comp_rs->hs == 1 && comp_rs->vs == 1) {
            comp_rs->resample = (resample_row_fn)sub_1415da500;
        } else if (comp_rs->hs == 1 && comp_rs->vs == 2) {
            comp_rs->resample = (resample_row_fn)BlendScanlinesWeighted3to1;
        } else if (comp_rs->hs == 2 && comp_rs->vs == 1) {
            comp_rs->resample = (resample_row_fn)UpsampleRowBy2;
        } else if (comp_rs->hs == 2 && comp_rs->vs == 2) {
            comp_rs->resample = z->resample_row_hv_2_kernel;
        } else {
            comp_rs->resample = (resample_row_fn)FillRunsFromColumns;
        }
    }

    output = (unsigned char*)mm_alloc((unsigned int)(out_n * z->s->img_x * z->s->img_y + 1));
    if (!output) {
        sub_1415d9e20(z);
        return nullptr;
    }

    for (j = 0; j < z->s->img_y; ++j) {
        unsigned char* out = output + out_n * z->s->img_x * j;
        for (k = 0; k < decode_n; ++k) {
            stbi__resample* comp_rs = &res_comp[k];  // src: GUESS (low)
            int y_bot = comp_rs->ystep >= (comp_rs->vs >> 1);  // src: GUESS (low)
            coutput[k] = comp_rs->resample(z->img_comp[k].linebuf,
                                           y_bot ? comp_rs->line1 : comp_rs->line0,
                                           y_bot ? comp_rs->line0 : comp_rs->line1,
                                           comp_rs->w_lores, comp_rs->hs);
            if (++comp_rs->ystep >= comp_rs->vs) {
                comp_rs->ystep = 0;
                comp_rs->line0 = comp_rs->line1;
                if (++comp_rs->ypos < z->img_comp[k].y) {
                    comp_rs->line1 += z->img_comp[k].w2;
                }
            }
        }
        if (out_n >= 3) {
            unsigned char* y_plane = coutput[0];  // src: GUESS (medium) luma row
            if (z->s->img_n == 3) {
                z->ycbcr_to_rgb_kernel(out, y_plane, coutput[1], coutput[2], z->s->img_x, out_n);
            } else {
                for (i = 0; i < z->s->img_x; ++i) {
                    out[0] = out[1] = out[2] = y_plane[i];
                    out[3] = 255;
                    out += out_n;
                }
            }
        } else {
            unsigned char* y_plane = coutput[0];  // src: GUESS (low)
            if (out_n == 1) {
                for (i = 0; i < z->s->img_x; ++i) {
                    out[i] = y_plane[i];
                }
            } else {
                for (i = 0; i < z->s->img_x; ++i) {
                    *out++ = y_plane[i];
                    *out++ = 255;
                }
            }
        }
    }

    sub_1415d9e20(z);
    *out_x = z->s->img_x;
    *out_y = z->s->img_y;
    if (comp) {
        *comp = z->s->img_n;
    }
    return output;
}
