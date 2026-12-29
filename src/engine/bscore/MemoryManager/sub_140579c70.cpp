// name: ParsePngFile  // src: GUESS (confidence: medium) (PNG chunk switch IHDR/PLTE/tRNS/IDAT/IEND, zlib decode, palette expansion; stb_image stbi__parse_png)
// sub_140579c70: stbi__parse_png_file (PNG chunk parser and image decoder)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140579c70_dest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140579c70_dest;

extern "C" long long MemoryManager_Reallocate(void* oldPtr, void* newSize);  // 1401211b0
extern "C" void MemoryManager_Free_21210(void* p);  // 140121210
extern "C" int stbi_check_png_header(char* stream);  // 140578010
extern "C" int stbi_create_png_image_78530(void* a1, void* data, unsigned int dataLength, unsigned int outN, int depth, int color, int interlaced);  // 140578530
extern "C" unsigned int stbi_get16be_79830(char* a1);  // 140579830
extern "C" int ParseZlibStream(void* zstate, int parse_header);  // 14057ab40
extern "C" long long sub_14057ae50(char* self);
extern "C" void BufferedStream_Skip_7aec0(char* s, int n);  // 14057aec0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" unsigned char DAT_1420b4188[];
extern "C" char DAT_1420b41b8;
extern "C" char DAT_1420b41b9;
extern "C" char DAT_1420b41ba;
extern "C" char DAT_1420b41bb;
extern "C" const char* DAT_1432049e0;
extern "C" int DAT_1432049e8;
extern "C" int DAT_1432049ec;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct stbi_context {
    uint32_t img_x;
    uint32_t img_y;
    int img_n;
    int img_out_n;
    int(__fastcall* io_read)(void* user, char* data, int size);
    void(__fastcall* io_skip)(void* user, int n);
    int(__fastcall* io_eof)(void* user);
    void* io_user_data;
    int read_from_callbacks;
    int buflen;
    unsigned char buffer_start[128];
    unsigned char* img_buffer;
    unsigned char* img_buffer_end;
    unsigned char* img_buffer_original;
    unsigned char* img_buffer_original_end;
};

struct stbi_png {
    stbi_context* s;
    unsigned char* idata;
    unsigned char* expanded;
    unsigned char* out;
};

struct stbi_zbuf {
    unsigned char* zbuffer;
    unsigned char* zbuffer_end;
    int num_bits;
    uint32_t code_buffer;
    char* zout;
    char* zout_start;
    char* zout_end;
    int z_expandable;
    char z_length_dist[0x1028];
};

struct stbi_chunk {
    uint32_t length;
    uint32_t type;
};

static __forceinline unsigned char get8(stbi_context* s) {
    if (s->img_buffer < s->img_buffer_end)
        return *s->img_buffer++;
    if (s->read_from_callbacks) {
        sub_14057ae50((char*)s);
        return *s->img_buffer++;
    }
    return 0;
}

// sub_140579830 = ReadBigEndianU16; the 32-bit value is two 16-bit reads.
static __forceinline uint32_t get32be(stbi_context* s) {
    uint32_t z = stbi_get16be_79830((char*)s);
    return (z << 16) + stbi_get16be_79830((char*)s);
}

static __forceinline stbi_chunk get_chunk_header(stbi_context* s) {
    stbi_chunk c;
    c.length = get32be(s);
    c.type = get32be(s);
    return c;
}

static __forceinline int err(const char* str) {
    g_ModManager_LoadPNGIntoScaleformTexture_ptr = str;
    return 0;
}

// sub_140cde250 = MemoryManager::GetThreadScrapHeap (alloc); the once-flag guards lazy init.
static __forceinline void* mm_alloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

// sub_140cde6a0 = MemoryManager::Deallocate.
static __forceinline void mm_free(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

static __forceinline char* zlib_decode_malloc_guesssize_headerflag(const char* buffer, int len, int initial_size, int* outlen, int parse_header) {
    stbi_zbuf a;
    char* p = (char*)mm_alloc(initial_size);
    if (p == NULL) return NULL;
    a.zbuffer = (unsigned char*)buffer;
    a.zbuffer_end = (unsigned char*)buffer + len;
    a.zout_start = p;
    a.zout = p;
    a.zout_end = p + initial_size;
    a.z_expandable = 1;
    if (ParseZlibStream(&a, parse_header)) {
        if (outlen) *outlen = a.zout - a.zout_start;
        return a.zout_start;
    } else {
        mm_free(a.zout_start);
        return NULL;
    }
}

static __forceinline int compute_transparency(stbi_png* z, unsigned char tc[3], int out_n) {
    stbi_context* s = z->s;
    uint32_t i, pixel_count = s->img_x * s->img_y;
    unsigned char* p = z->out;

    if (out_n == 2) {
        for (i = 0; i < pixel_count; ++i) {
            p[1] = (p[0] == tc[0] ? 0 : 255);
            p += 2;
        }
    } else {
        for (i = 0; i < pixel_count; ++i) {
            if (p[0] == tc[0] && p[1] == tc[1] && p[2] == tc[2])
                p[3] = 0;
            p += 4;
        }
    }
    return 1;
}

static __forceinline void de_iphone(stbi_png* z) {
    stbi_context* s = z->s;
    uint32_t i, pixel_count = s->img_x * s->img_y;
    unsigned char* p = z->out;

    if (s->img_out_n == 3) {
        for (i = 0; i < pixel_count; ++i) {
            unsigned char t = p[0];
            p[0] = p[2];
            p[2] = t;
            p += 3;
        }
    } else {
        if (g_ParsePngFile_79c70_int) {
            for (i = 0; i < pixel_count; ++i) {
                unsigned char a = p[3];
                unsigned char t = p[0];
                if (a) {
                    p[0] = (p[2] * 255) / a;
                    p[1] = (p[1] * 255) / a;
                    p[2] = (t * 255) / a;
                } else {
                    p[0] = p[2];
                    p[2] = t;
                }
                p += 4;
            }
        } else {
            for (i = 0; i < pixel_count; ++i) {
                unsigned char t = p[0];
                p[0] = p[2];
                p[2] = t;
                p += 4;
            }
        }
    }
}

static __forceinline int expand_png_palette(stbi_png* a, unsigned char* palette, int len, int pal_img_n) {
    uint32_t i, pixel_count = a->s->img_x * a->s->img_y;
    unsigned char *p, *temp_out, *orig = a->out;

    p = (unsigned char*)mm_alloc(pixel_count * pal_img_n);
    if (p == NULL) return err("outofmem");

    temp_out = p;

    if (pal_img_n == 3) {
        for (i = 0; i < pixel_count; ++i) {
            int n = orig[i] * 4;
            p[0] = palette[n];
            p[1] = palette[n + 1];
            p[2] = palette[n + 2];
            p += 3;
        }
    } else {
        for (i = 0; i < pixel_count; ++i) {
            int n = orig[i] * 4;
            p[0] = palette[n];
            p[1] = palette[n + 1];
            p[2] = palette[n + 2];
            p[3] = palette[n + 3];
            p += 4;
        }
    }
    mm_free(a->out);
    a->out = temp_out;
    return 1;
}

}  // namespace

extern "C" int sub_140579c70(stbi_png* z, int scan, int req_comp) {
    unsigned char palette[1024], pal_img_n = 0;
    unsigned char has_trans = 0, tc[3];
    uint32_t ioff = 0, idata_limit = 0, i, pal_len = 0;
    int first = 1, k, interlace = 0, color = 0, depth = 0, is_iphone = 0;
    stbi_context* s = z->s;

    z->expanded = NULL;
    z->idata = NULL;
    z->out = NULL;

    if (!stbi_check_png_header((char*)s)) return 0;

    if (scan == 1) return 1;

    for (;;) {
        stbi_chunk c = get_chunk_header(s);
        switch (c.type) {
        case 0x43674249:
            is_iphone = 1;
            BufferedStream_Skip_7aec0((char*)s, c.length);
            break;
        case 0x49484452: {
            int comp, filter;
            if (!first) return err("multiple IHDR");
            first = 0;
            if (c.length != 13) return err("bad IHDR len");
            s->img_x = get32be(s);
            if (s->img_x > (1 << 24)) return err("too large");
            s->img_y = get32be(s);
            if (s->img_y > (1 << 24)) return err("too large");
            depth = get8(s);
            if (depth != 1 && depth != 2 && depth != 4 && depth != 8) return err("1/2/4/8-bit only");
            color = get8(s);
            if (color > 6) return err("bad ctype");
            if (color == 3)
                pal_img_n = 3;
            else if (color & 1)
                return err("bad ctype");
            comp = get8(s);
            if (comp) return err("bad comp method");
            filter = get8(s);
            if (filter) return err("bad filter method");
            interlace = get8(s);
            if (interlace > 1) return err("bad interlace method");
            if (!s->img_x || !s->img_y) return err("0-pixel image");
            if (!pal_img_n) {
                s->img_n = (color & 2 ? 3 : 1) + (color & 4 ? 1 : 0);
                if ((1 << 30) / s->img_x / s->img_n < s->img_y) return err("too large");
                if (scan == 2) return 1;
            } else {
                s->img_n = 1;
                if ((1 << 30) / s->img_x / 4 < s->img_y) return err("too large");
            }
            break;
        }

        case 0x504c5445: {
            if (first) return err("first not IHDR");
            if (c.length > 256 * 3) return err("invalid PLTE");
            pal_len = c.length / 3;
            if (pal_len * 3 != c.length) return err("invalid PLTE");
            for (i = 0; i < pal_len; ++i) {
                palette[i * 4 + 0] = get8(s);
                palette[i * 4 + 1] = get8(s);
                palette[i * 4 + 2] = get8(s);
                palette[i * 4 + 3] = 255;
            }
            break;
        }

        case 0x74524e53: {
            if (first) return err("first not IHDR");
            if (z->idata) return err("tRNS after IDAT");
            if (pal_img_n) {
                if (scan == 2) {
                    s->img_n = 4;
                    return 1;
                }
                if (pal_len == 0) return err("tRNS before PLTE");
                if (c.length > pal_len) return err("bad tRNS len");
                pal_img_n = 4;
                for (i = 0; i < c.length; ++i)
                    palette[i * 4 + 3] = get8(s);
            } else {
                if (!(s->img_n & 1)) return err("tRNS with alpha");
                if (c.length != (uint32_t)s->img_n * 2) return err("bad tRNS len");
                has_trans = 1;
                for (k = 0; k < s->img_n; ++k)
                    tc[k] = stbi_get16be_79830((char*)s) * g_ParsePngFile_79c70_data[depth];
            }
            break;
        }

        case 0x49444154: {
            if (first) return err("first not IHDR");
            if (pal_img_n && !pal_len) return err("no PLTE");
            if (scan == 2) {
                s->img_n = pal_img_n;
                return 1;
            }
            if ((int)(ioff + c.length) < (int)ioff) return 0;
            if (ioff + c.length > idata_limit) {
                unsigned char* p;
                if (idata_limit == 0) idata_limit = c.length > 4096 ? c.length : 4096;
                while (ioff + c.length > idata_limit)
                    idata_limit *= 2;
                p = (unsigned char*)MemoryManager_Reallocate(z->idata, (void*)(uintptr_t)idata_limit);
                if (p == NULL) return err("outofmem");
                z->idata = p;
            }
            {
                Opaque_140579c70_dest* dest = (Opaque_140579c70_dest*)(z->idata + ioff);
                int len = c.length;
                if (s->io_read) {
                    int n = s->img_buffer_end - s->img_buffer;
                    if (n < len) {
                        memcpy(dest, s->img_buffer, n);
                        int rem = len - n;
                        int r = s->io_read(s->io_user_data, (char*)dest + n, rem);
                        s->img_buffer = s->img_buffer_end;
                        if (r != rem) return err("outofdata");
                    } else {
                        if (s->img_buffer + len > s->img_buffer_end) return err("outofdata");
                        memcpy(dest, s->img_buffer, len);
                        s->img_buffer += len;
                    }
                } else {
                    if (s->img_buffer + len > s->img_buffer_end) return err("outofdata");
                    memcpy(dest, s->img_buffer, len);
                    s->img_buffer += len;
                }
            }
            ioff += c.length;
            break;
        }

        case 0x49454e44: {
            uint32_t raw_len, bpl;
            if (first) return err("first not IHDR");
            if (scan != 0) return 1;
            if (z->idata == NULL) return err("no IDAT");
            bpl = (s->img_x * depth + 7) / 8;
            raw_len = bpl * s->img_y * s->img_n + s->img_y;
            z->expanded = (unsigned char*)zlib_decode_malloc_guesssize_headerflag((char*)z->idata, ioff, raw_len, (int*)&raw_len, !is_iphone);
            if (z->expanded == NULL) return 0;
            MemoryManager_Free_21210(z->idata);
            z->idata = NULL;
            if ((req_comp == s->img_n + 1 && req_comp != 3 && !pal_img_n) || has_trans)
                s->img_out_n = s->img_n + 1;
            else
                s->img_out_n = s->img_n;
            if (!stbi_create_png_image_78530(z, z->expanded, raw_len, s->img_out_n, depth, color, interlace)) return 0;
            if (has_trans)
                if (!compute_transparency(z, tc, s->img_out_n)) return 0;
            if (is_iphone && g_ParsePngFile_79c70_int_2 && s->img_out_n > 2)
                de_iphone(z);
            if (pal_img_n) {
                s->img_n = pal_img_n;
                s->img_out_n = pal_img_n;
                if (req_comp >= 3) s->img_out_n = req_comp;
                if (!expand_png_palette(z, palette, pal_len, s->img_out_n))
                    return 0;
            }
            MemoryManager_Free_21210(z->expanded);
            z->expanded = NULL;
            return 1;
        }

        default:
            if (first) return err("first not IHDR");
            if ((c.type & (1 << 29)) == 0) {
                g_ParsePngFile_79c70_flag = (c.type >> 24) & 0xff;
                g_ParsePngFile_79c70_flag_2 = (c.type >> 16) & 0xff;
                g_ParsePngFile_79c70_flag_3 = (c.type >> 8) & 0xff;
                g_ParsePngFile_79c70_flag_4 = (c.type >> 0) & 0xff;
                return err(&g_ParsePngFile_79c70_flag);
            }
            BufferedStream_Skip_7aec0((char*)s, c.length);
            break;
        }
        get32be(s);
    }
}
