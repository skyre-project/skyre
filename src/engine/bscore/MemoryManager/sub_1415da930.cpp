// name: ProcessJpegFrameHeader  // src: GUESS (confidence: medium) (stb_image SOF parser; validates component specs, allocates per-component MCU buffers via the memory )
// sub_1415da930: stbi__process_frame_header (JPEG SOF header parser and component buffer allocator)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
struct stbi_ctx {
    unsigned int img_x;
    unsigned int img_y;
    int img_n;
    int img_out_n;
    char pad10[0x20];
    int read_from_callbacks;
    char pad34[0x84];
    unsigned char* img_buffer;
    unsigned char* img_buffer_end;
};

struct stbi_img_comp {
    int id;
    int h, v;
    int tq;
    int hd, td;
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
    stbi_ctx* s;
    char pad8[0x4580];
    int img_h_max;
    int img_v_max;
    int img_mcu_x;
    int img_mcu_y;
    int img_mcu_w;
    int img_mcu_h;
    stbi_img_comp img_comp[4];
    char pad4720[0x10];
    int progressive;
};
}  // namespace

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int stbi_get16be(void* s);  // 1415de200
extern "C" void stbi_refill_buffer_de4b0(void* s);  // 1415de4b0

namespace {
__forceinline unsigned char get8(stbi_ctx* s) {
    if (s->img_buffer < s->img_buffer_end)
        return *s->img_buffer++;
    if (s->read_from_callbacks) {
        stbi_refill_buffer_de4b0(s);
        return *s->img_buffer++;
    }
    return 0;
}

__forceinline void* mm_alloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

__forceinline void mm_free(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}
}  // namespace

extern "C" int sub_1415da930(stbi_jpeg* z, int scan) {
    stbi_ctx* s = z->s;
    int Lf, p, i, q, h_max = 1, v_max = 1, c;

    Lf = stbi_get16be(s);
    if (Lf < 11)
        return 0;

    p = get8(s);
    if (p != 8)
        return 0;

    s->img_y = stbi_get16be(s);
    if (s->img_y == 0)
        return 0;

    s->img_x = stbi_get16be(s);
    if (s->img_x == 0)
        return 0;

    c = get8(s);
    if (c != 3 && c != 1)
        return 0;
    s->img_n = c;

    for (i = 0; i < c; ++i) {
        z->img_comp[i].data = nullptr;
        z->img_comp[i].linebuf = nullptr;
    }

    if (Lf != 8 + 3 * s->img_n)
        return 0;

    for (i = 0; i < s->img_n; ++i) {
        z->img_comp[i].id = get8(s);
        if (z->img_comp[i].id != i + 1)
            if (z->img_comp[i].id != i)
                return 0;
        q = get8(s);
        z->img_comp[i].h = (q >> 4);
        if (!z->img_comp[i].h || z->img_comp[i].h > 4)
            return 0;
        z->img_comp[i].v = q & 15;
        if (!z->img_comp[i].v || z->img_comp[i].v > 4)
            return 0;
        z->img_comp[i].tq = get8(s);
        if (z->img_comp[i].tq > 3)
            return 0;
    }

    if (scan != 0)
        return 1;

    if ((1 << 30) / s->img_x / s->img_n < s->img_y)
        return 0;

    for (i = 0; i < s->img_n; ++i) {
        if (z->img_comp[i].h > h_max) h_max = z->img_comp[i].h;
        if (z->img_comp[i].v > v_max) v_max = z->img_comp[i].v;
    }

    z->img_h_max = h_max;
    z->img_v_max = v_max;
    z->img_mcu_w = h_max * 8;
    z->img_mcu_h = v_max * 8;
    z->img_mcu_x = (s->img_x + z->img_mcu_w - 1) / z->img_mcu_w;
    z->img_mcu_y = (s->img_y + z->img_mcu_h - 1) / z->img_mcu_h;

    for (i = 0; i < s->img_n; ++i) {
        z->img_comp[i].x = (s->img_x * z->img_comp[i].h + h_max - 1) / h_max;
        z->img_comp[i].y = (s->img_y * z->img_comp[i].v + v_max - 1) / v_max;
        z->img_comp[i].w2 = z->img_mcu_x * z->img_comp[i].h * 8;
        z->img_comp[i].h2 = z->img_mcu_y * z->img_comp[i].v * 8;
        z->img_comp[i].raw_data = mm_alloc(z->img_comp[i].w2 * z->img_comp[i].h2 + 15);
        if (z->img_comp[i].raw_data == nullptr) {
            for (--i; i >= 0; --i) {
                mm_free(z->img_comp[i].raw_data);
                z->img_comp[i].data = nullptr;
            }
            return 0;
        }
        z->img_comp[i].linebuf = nullptr;
        z->img_comp[i].data = (unsigned char*)(((size_t)z->img_comp[i].raw_data + 15) & ~15);
        if (z->progressive) {
            z->img_comp[i].coeff_w = (z->img_comp[i].w2 + 7) >> 3;
            z->img_comp[i].coeff_h = (z->img_comp[i].h2 + 7) >> 3;
            z->img_comp[i].raw_coeff = mm_alloc(z->img_comp[i].coeff_w * z->img_comp[i].coeff_h * 64 * sizeof(short) + 15);
            z->img_comp[i].coeff = (short*)(((size_t)z->img_comp[i].raw_coeff + 15) & ~15);
        } else {
            z->img_comp[i].coeff = nullptr;
            z->img_comp[i].raw_coeff = nullptr;
        }
    }

    return 1;
}
