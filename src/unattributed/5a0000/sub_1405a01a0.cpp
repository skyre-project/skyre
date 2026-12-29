// name: LoadJpegImage  // src: GUESS (confidence: medium) (stb_image-style JPEG decode loop with resample and YCbCr-to-RGB conversion; exact engine name is a g)
// sub_1405a01a0: stbi__load_jpeg_image (JPEG decode, resample, and color conversion)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" char* sub_14059c470(char* a, char* b);
extern "C" unsigned char* stbi_resample_row_v_2(unsigned char* out, unsigned char* in_near, unsigned char* in_far, int w, int hs);  // 14059c480
extern "C" unsigned char* stbi_resample_row_h_2(unsigned char* output, unsigned char* input, long long a3, int width);  // 14059c6d0
extern "C" unsigned char* stbi_resample_row_generic(unsigned char* out, unsigned char* in_near, unsigned char* in_far, int w, int hs);  // 14059c880
extern "C" void* MemoryManager_FreeEntryTable(void** a1);  // 1405a0f20
extern "C" int sub_1405a2d40(void* z);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" const char* DAT_143211020;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

typedef unsigned char* (*ResampleFn)(unsigned char* out, unsigned char* in_near, unsigned char* in_far, int w, int hs);
typedef void (*YCbCrFn)(unsigned char* out, const unsigned char* y, const unsigned char* pcb, const unsigned char* pcr, int count, int step);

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
    char pad[0x4580];
    int img_h_max;
    int img_v_max;
    int img_mcu_x;
    int img_mcu_y;
    int img_mcu_w;
    int img_mcu_h;
    ImgComp img_comp[4];
    char pad2[0x50];
    YCbCrFn ycbcr_to_rgb_kernel;
    ResampleFn resample_row_hv_2_kernel;
};

struct StbiResample {
    ResampleFn resample;
    unsigned char* line0;
    unsigned char* line1;
    int hs;
    int vs;
    int w_lores;
    int ystep;
    int ypos;
};

static __forceinline void* stbi_malloc(unsigned long long size /* src: GUESS (high) */) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

}  // namespace

extern "C" unsigned char* sub_1405a01a0(StbiJpeg* z /* src: GUESS (medium) */, int* out_x /* src: GUESS (high) */, int* out_y /* src: GUESS (high) */, int* comp /* src: GUESS (high) */, unsigned int req_comp /* src: GUESS (high) */) {
    int n;  // src: GUESS (medium) output component count
    int decode_n;  // src: GUESS (medium) components actually decoded
    int k;  // src: GUESS (high) component loop index
    unsigned int i;  // src: GUESS (high) column loop index
    unsigned int j;  // src: GUESS (high) row loop index
    StbiResample res_comp[4];  // src: GUESS (medium) per-component resample state
    unsigned char* coutput[4];  // src: GUESS (medium) per-component resampled rows
    unsigned char* output;  // src: GUESS (high) decoded pixel buffer

    z->s->img_n = 0;
    if (req_comp > 4) {
        g_LoadJpegImage_a01a0_ptr = "bad req_comp";
        return 0;
    }

    if (!sub_1405a2d40(z)) {
        MemoryManager_FreeEntryTable((void**)z);
        return 0;
    }

    n = req_comp ? (int)req_comp : z->s->img_n;

    if (z->s->img_n == 3 && n < 3) {
        decode_n = 1;
    } else {
        decode_n = z->s->img_n;
    }

    for (k = 0; k < decode_n; ++k) {
        StbiResample* r = &res_comp[k];  // src: GUESS (high) per-component state pointer
        z->img_comp[k].linebuf = (unsigned char*)stbi_malloc(z->s->img_x + 3);
        if (!z->img_comp[k].linebuf) {
            MemoryManager_FreeEntryTable((void**)z);
            g_LoadJpegImage_a01a0_ptr = "outofmem";
            return 0;
        }
        r->hs = z->img_h_max / z->img_comp[k].h;
        r->vs = z->img_v_max / z->img_comp[k].v;
        r->ystep = r->vs >> 1;
        r->w_lores = (z->s->img_x + r->hs - 1) / r->hs;
        r->ypos = 0;
        r->line0 = r->line1 = z->img_comp[k].data;

        if (r->hs == 1 && r->vs == 1) {
            r->resample = (ResampleFn)sub_14059c470;
        } else if (r->hs == 1 && r->vs == 2) {
            r->resample = stbi_resample_row_v_2;
        } else if (r->hs == 2 && r->vs == 1) {
            r->resample = (ResampleFn)stbi_resample_row_h_2;
        } else if (r->hs == 2 && r->vs == 2) {
            r->resample = z->resample_row_hv_2_kernel;
        } else {
            r->resample = stbi_resample_row_generic;
        }
    }

    output = (unsigned char*)stbi_malloc((unsigned int)(n * z->s->img_x * z->s->img_y + 1));
    if (!output) {
        MemoryManager_FreeEntryTable((void**)z);
        g_LoadJpegImage_a01a0_ptr = "outofmem";
        return 0;
    }

    for (j = 0; j < z->s->img_y; ++j) {
        unsigned char* out = output + n * z->s->img_x * j;  // src: GUESS (high) current output row
        for (k = 0; k < decode_n; ++k) {
            StbiResample* r = &res_comp[k];  // src: GUESS (high) per-component state pointer
            int y_bot = r->ystep >= (r->vs >> 1);  // src: GUESS (medium) which of the two input lines is the bottom row
            coutput[k] = r->resample(
                z->img_comp[k].linebuf,
                y_bot ? r->line1 : r->line0,
                y_bot ? r->line0 : r->line1,
                r->w_lores,
                r->hs);
            if (++r->ystep >= r->vs) {
                r->ystep = 0;
                r->line0 = r->line1;
                if (++r->ypos < z->img_comp[k].y) {
                    r->line1 += z->img_comp[k].w2;
                }
            }
        }
        if (n >= 3) {
            unsigned char* y = coutput[0];  // src: GUESS (medium) luma or gray row
            if (z->s->img_n == 3) {
                z->ycbcr_to_rgb_kernel(out, y, coutput[1], coutput[2], z->s->img_x, n);
            } else {
                for (i = 0; i < z->s->img_x; ++i) {
                    out[0] = out[1] = out[2] = y[i];
                    out[3] = 255;
                    out += n;
                }
            }
        } else {
            unsigned char* y = coutput[0];  // src: GUESS (medium) luma or gray row
            if (n == 1) {
                for (i = 0; i < z->s->img_x; ++i) {
                    out[i] = y[i];
                }
            } else {
                for (i = 0; i < z->s->img_x; ++i) {
                    *out++ = y[i];
                    *out++ = 255;
                }
            }
        }
    }

    MemoryManager_FreeEntryTable((void**)z);
    *out_x = z->s->img_x;
    *out_y = z->s->img_y;
    if (comp) {
        *comp = z->s->img_n;
    }
    return output;
}
