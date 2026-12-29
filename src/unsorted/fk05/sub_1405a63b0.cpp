// name: stbi_jpeg_ProcessFrameHeader  // src: GUESS (confidence: medium) (parses SOF marker fields, validates them with error strings, and allocates per-component buffers)
// sub_1405a63b0: parses JPEG SOF header and allocates component buffers (stb_image stbi__process_frame_header)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_1405a63b0_raw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405a63b0_raw;

// Opaque_1405a63b0_rcoeff: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405a63b0_rcoeff;

struct MemoryManager;

extern "C" unsigned int ReadBigEndianUInt16(MemoryManager* self);  // 1405a3060
extern "C" long long stbi_refill_buffer_a7260(void* self);  // 1405a7260
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" const char* DAT_143211020;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct stbi_context {
    uint32_t img_x;
    uint32_t img_y;
    int32_t img_n;
    int32_t img_out_n;
    char pad10[0x20];
    int32_t buflen;
    char pad34[0x84];
    uint8_t* img_buffer;
    uint8_t* img_buffer_end;
};

struct img_comp {
    int32_t id;
    int32_t h;
    int32_t v;
    int32_t tq;
    int32_t hd;
    int32_t ha;
    int32_t dc_pred;
    int32_t x;
    int32_t y;
    int32_t w2;
    int32_t h2;
    uint8_t* data;
    void* raw_data;
    void* raw_coeff;
    uint8_t* linebuf;
    int16_t* coeff;
    int32_t coeff_w;
    int32_t coeff_h;
};

struct stbi_jpeg {
    stbi_context* s;
    char pad8[0x4580];
    int32_t img_h_max;
    int32_t img_v_max;
    int32_t img_mcu_x;
    int32_t img_mcu_y;
    int32_t img_mcu_w;
    int32_t img_mcu_h;
    img_comp comp[4];
    char pad4720[0x10];
    int32_t progressive;
};

__forceinline uint8_t get8(stbi_context* s) {
    if (s->img_buffer < s->img_buffer_end)
        return *s->img_buffer++;
    if (s->buflen) {
        stbi_refill_buffer_a7260(s);
        return *s->img_buffer++;
    }
    return 0;
}

__forceinline void* mm_alloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void mm_free(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

}  // namespace

extern "C" int sub_1405a63b0(stbi_jpeg* z, int scan) {
    stbi_context* s = z->s;
    int h_max = 1;
    int v_max = 1;

    int Lf = ReadBigEndianUInt16((MemoryManager*)s);
    if (Lf < 11) {
        g_LoadJpegImage_a01a0_ptr = "bad SOF len";
        return 0;
    }

    int p = get8(s);
    if (p != 8) {
        g_LoadJpegImage_a01a0_ptr = "only 8-bit";
        return 0;
    }

    s->img_y = ReadBigEndianUInt16((MemoryManager*)s);
    if (!s->img_y) {
        g_LoadJpegImage_a01a0_ptr = "no header height";
        return 0;
    }

    s->img_x = ReadBigEndianUInt16((MemoryManager*)s);
    if (!s->img_x) {
        g_LoadJpegImage_a01a0_ptr = "0 width";
        return 0;
    }

    int c = get8(s);
    if (c != 3 && c != 1) {
        g_LoadJpegImage_a01a0_ptr = "bad component count";
        return 0;
    }
    s->img_n = c;

    for (int i = 0; i < c; ++i) {
        z->comp[i].data = nullptr;
        z->comp[i].linebuf = nullptr;
    }

    if (Lf != 8 + 3 * s->img_n) {
        g_LoadJpegImage_a01a0_ptr = "bad SOF len";
        return 0;
    }

    for (int i = 0; i < s->img_n; ++i) {
        z->comp[i].id = get8(s);
        if (z->comp[i].id != i + 1 && z->comp[i].id != i) {
            g_LoadJpegImage_a01a0_ptr = "bad component ID";
            return 0;
        }
        int q = get8(s);
        z->comp[i].h = (q >> 4);
        if (!z->comp[i].h || z->comp[i].h > 4) {
            g_LoadJpegImage_a01a0_ptr = "bad H";
            return 0;
        }
        z->comp[i].v = q & 15;
        if (!z->comp[i].v || z->comp[i].v > 4) {
            g_LoadJpegImage_a01a0_ptr = "bad V";
            return 0;
        }
        z->comp[i].tq = get8(s);
        if (z->comp[i].tq > 3) {
            g_LoadJpegImage_a01a0_ptr = "bad TQ";
            return 0;
        }
    }

    if (scan)
        return 1;

    if ((1u << 30) / s->img_x / (uint32_t)s->img_n < s->img_y) {
        g_LoadJpegImage_a01a0_ptr = "too large";
        return 0;
    }

    for (int i = 0; i < s->img_n; ++i) {
        if (z->comp[i].h > h_max)
            h_max = z->comp[i].h;
        if (z->comp[i].v > v_max)
            v_max = z->comp[i].v;
    }

    z->img_h_max = h_max;
    z->img_v_max = v_max;
    z->img_mcu_w = h_max * 8;
    z->img_mcu_h = v_max * 8;
    z->img_mcu_x = (s->img_x + z->img_mcu_w - 1) / (uint32_t)z->img_mcu_w;
    z->img_mcu_y = (s->img_y + z->img_mcu_h - 1) / (uint32_t)z->img_mcu_h;

    for (int i = 0; i < s->img_n; ++i) {
        z->comp[i].x = (s->img_x * z->comp[i].h + h_max - 1) / (uint32_t)h_max;
        z->comp[i].y = (s->img_y * z->comp[i].v + v_max - 1) / (uint32_t)v_max;
        z->comp[i].w2 = z->img_mcu_x * z->comp[i].h * 8;
        z->comp[i].h2 = z->img_mcu_y * z->comp[i].v * 8;

        Opaque_1405a63b0_raw* raw = (Opaque_1405a63b0_raw*)mm_alloc(z->comp[i].w2 * z->comp[i].h2 + 15);
        z->comp[i].raw_data = raw;
        if (!raw) {
            for (--i; i >= 0; --i) {
                mm_free(z->comp[i].raw_data);
                z->comp[i].data = nullptr;
            }
            g_LoadJpegImage_a01a0_ptr = "outofmem";
            return 0;
        }
        z->comp[i].linebuf = nullptr;
        z->comp[i].data = (uint8_t*)(((uintptr_t)raw + 15) & ~15ULL);

        if (z->progressive) {
            int cw = (z->comp[i].w2 + 7) >> 3;
            int ch = (z->comp[i].h2 + 7) >> 3;
            z->comp[i].coeff_h = ch;
            z->comp[i].coeff_w = cw;
            int nblocks = cw * ch * 64;
            Opaque_1405a63b0_rcoeff* rcoeff = (Opaque_1405a63b0_rcoeff*)mm_alloc(nblocks * sizeof(int16_t) + 15);
            z->comp[i].raw_coeff = rcoeff;
            z->comp[i].coeff = (int16_t*)(((uintptr_t)rcoeff + 15) & ~15ULL);
        } else {
            z->comp[i].raw_coeff = nullptr;
            z->comp[i].coeff = nullptr;
        }
    }

    return 1;
}
