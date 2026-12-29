// name: stbi__parse_entropy_coded_data  // src: GUESS (confidence: medium) (stb_image JPEG scan decoder; baseline and progressive MCU loops, stbi_reset, IDCT kernel calls)
// sub_1415db9d0: stbi__parse_entropy_coded_data (stb_image JPEG entropy decoder)
#include <stdint.h>
#include <stddef.h>

struct stbi_huffman {
    unsigned char Warehouse[0x690];
};

struct stbi_img_comp {
    int id;
    int h, v;
    int tq;
    int hd, ha;
    int dc_pred;
    int x, y, w2, h2;
    unsigned char* data;
    void* raw_data;
    void* raw_coeff;
    unsigned char* linebuf;
    short* coeff;
    int coeff_w, coeff_h;
};

struct stbi_jpeg {
    void* s;
    stbi_huffman huff_dc[4];
    stbi_huffman huff_ac[4];
    unsigned char dequant[4][64];
    short fast_ac[4][512];
    int img_h_max, img_v_max;
    int img_mcu_x, img_mcu_y;
    int img_mcu_w, img_mcu_h;
    stbi_img_comp img_comp[4];
    unsigned int code_buffer;
    int code_bits;
    unsigned char marker;
    int nomore;
    int progressive;
    int spec_start;
    int spec_end;
    int succ_high;
    int succ_low;
    int eob_run;
    int scan_n;
    int order[4];
    int restart_interval, todo;
    void (*idct_block_kernel)(unsigned char* out, int out_stride, short data[64]);
};

extern "C" int JPEGDecoder_DecodeProgressiveDC(void* j, void* data, void* h, int b);  // 1415dcfd0
extern "C" void stbi_grow_buffer_unsafe(void* j);  // 1415dd8e0
extern "C" int stbi_jpeg_decode_block_prog_ac_dc960(void* j, void* data, void* hac, void* fac);  // 1415dc960
extern "C" int DecodeJPEGBlock(void* j, void* data, void* hdc, void* hac, void* fac, int b, void* dequant);  // 1415dd240

namespace {

__forceinline void stbi_reset(stbi_jpeg* j) {
    j->code_bits = 0;
    j->code_buffer = 0;
    j->nomore = 0;
    j->img_comp[0].dc_pred = j->img_comp[1].dc_pred = j->img_comp[2].dc_pred = 0;
    j->marker = 0xff;
    j->todo = j->restart_interval ? j->restart_interval : 0x7fffffff;
    j->eob_run = 0;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1415db9d0(stbi_jpeg* z) {
    stbi_reset(z);
    if (!z->progressive) {
        if (z->scan_n == 1) {
            int i, j;
            __declspec(align(16)) short data[64];
            int n = z->order[0];
            int w = (z->img_comp[n].x + 7) >> 3;
            int h = (z->img_comp[n].y + 7) >> 3;
            for (j = 0; j < h; ++j) {
                for (i = 0; i < w; ++i) {
                    int ha = z->img_comp[n].ha;
                    if (!DecodeJPEGBlock(z, data, z->huff_dc + z->img_comp[n].hd, z->huff_ac + ha, z->fast_ac[ha], n, z->dequant[z->img_comp[n].tq]))
                        return 0;
                    z->idct_block_kernel(z->img_comp[n].data + z->img_comp[n].w2 * j * 8 + (i * 8), z->img_comp[n].w2, data);
                    if (--z->todo <= 0) {
                        if (z->code_bits < 24)
                            stbi_grow_buffer_unsafe(z);
                        if ((unsigned char)(z->marker + 0x30) > 7u)
                            return 1;
                        stbi_reset(z);
                    }
                }
            }
            return 1;
        } else {
            int i, j, k, x, y;
            __declspec(align(16)) short data[64];
            for (j = 0; j < z->img_mcu_y; ++j) {
                for (i = 0; i < z->img_mcu_x; ++i) {
                    for (k = 0; k < z->scan_n; ++k) {
                        int n = z->order[k];
                        for (y = 0; y < z->img_comp[n].v; ++y) {
                            for (x = 0; x < z->img_comp[n].h; ++x) {
                                int offsetX = (i * z->img_comp[n].h + x) * 8;
                                int offsetY = (j * z->img_comp[n].v + y) * 8;
                                int ha = z->img_comp[n].ha;
                                if (!DecodeJPEGBlock(z, data, z->huff_dc + z->img_comp[n].hd, z->huff_ac + ha, z->fast_ac[ha], n, z->dequant[z->img_comp[n].tq]))
                                    return 0;
                                z->idct_block_kernel(z->img_comp[n].data + z->img_comp[n].w2 * offsetY + offsetX, z->img_comp[n].w2, data);
                            }
                        }
                    }
                    if (--z->todo <= 0) {
                        if (z->code_bits < 24)
                            stbi_grow_buffer_unsafe(z);
                        if ((unsigned char)(z->marker + 0x30) > 7u)
                            return 1;
                        stbi_reset(z);
                    }
                }
            }
            return 1;
        }
    } else {
        if (z->scan_n == 1) {
            int i, j;
            int n = z->order[0];
            int w = (z->img_comp[n].x + 7) >> 3;
            int h = (z->img_comp[n].y + 7) >> 3;
            for (j = 0; j < h; ++j) {
                for (i = 0; i < w; ++i) {
                    short* data = z->img_comp[n].coeff + 64 * (i + j * z->img_comp[n].coeff_w);
                    if (z->spec_start == 0) {
                        if (!JPEGDecoder_DecodeProgressiveDC(z, data, &z->huff_dc[z->img_comp[n].hd], n))
                            return 0;
                    } else {
                        int ha = z->img_comp[n].ha;
                        if (!stbi_jpeg_decode_block_prog_ac_dc960(z, data, &z->huff_ac[ha], z->fast_ac[ha]))
                            return 0;
                    }
                    if (--z->todo <= 0) {
                        if (z->code_bits < 24)
                            stbi_grow_buffer_unsafe(z);
                        if ((unsigned char)(z->marker + 0x30) > 7u)
                            return 1;
                        stbi_reset(z);
                    }
                }
            }
            return 1;
        } else {
            int i, j, k, x, y;
            for (j = 0; j < z->img_mcu_y; ++j) {
                for (i = 0; i < z->img_mcu_x; ++i) {
                    for (k = 0; k < z->scan_n; ++k) {
                        int n = z->order[k];
                        for (y = 0; y < z->img_comp[n].v; ++y) {
                            for (x = 0; x < z->img_comp[n].h; ++x) {
                                int offsetX = (i * z->img_comp[n].h + x);
                                int offsetY = (j * z->img_comp[n].v + y);
                                short* data = z->img_comp[n].coeff + 64 * (offsetX + offsetY * z->img_comp[n].coeff_w);
                                if (!JPEGDecoder_DecodeProgressiveDC(z, data, &z->huff_dc[z->img_comp[n].hd], n))
                                    return 0;
                            }
                        }
                    }
                    if (--z->todo <= 0) {
                        if (z->code_bits < 24)
                            stbi_grow_buffer_unsafe(z);
                        if ((unsigned char)(z->marker + 0x30) > 7u)
                            return 1;
                        stbi_reset(z);
                    }
                }
            }
            return 1;
        }
    }
}
