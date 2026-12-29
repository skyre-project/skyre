// name: ParsePngFile  // src: GUESS (confidence: medium) (stbi__parse_png_file: walks PNG chunks IHDR, PLTE, tRNS, IDAT, IEND, inflates IDAT, and decodes pixe)
// sub_1405a51d0: stbi__parse_png_file (PNG chunk parser and image decoder)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

struct InfState;
struct MemoryManager;

extern "C" long long MemoryManager_Reallocate(void* oldPtr, void* newSize);  // 1401211b0
extern "C" void MemoryManager_Free_21210(void* p);  // 140121210
extern "C" int ValidatePNGSignature(char* self);  // 1405a0e20
extern "C" int stbi_create_png_image_a1910(void* a1, void* raw_data, unsigned int raw_len, int out_n, int depth, int color, int interlace);  // 1405a1910
extern "C" unsigned int ReadBigEndianUInt16(char* self);  // 1405a3060
extern "C" int sub_1405a60a0(InfState* a, int parse_header);
extern "C" long long stbi_refill_buffer_a7260(char* self);  // 1405a7260
extern "C" void BufferedStream_Skip_a72d0(char* a1, int n);  // 1405a72d0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" const char* DAT_143211020;
extern "C" int DAT_14321102c;
extern "C" int DAT_143211170;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned char DAT_1420b4670[];
extern "C" char DAT_1420b46a0;
extern "C" char DAT_1420b46a1;
extern "C" char DAT_1420b46a2;
extern "C" char DAT_1420b46a3;

struct InfState {
    const unsigned char* zbuffer;
    const unsigned char* zbuffer_end;
    int num_bits;
    unsigned int code_buffer;
    char* zout;
    char* zout_start;
    char* zout_end;
    int z_expandable;
    unsigned char zhuff[0xFF0];
};

namespace {

struct StbiContext {
    unsigned int img_x;
    unsigned int img_y;
    int img_n;
    int img_out_n;
    int (*read)(void* user, char* data, int size);
    void (*skip)(void* user, int n);
    int (*eof)(void* user);
    void* io_user_data;
    int read_from_callbacks;
    int buflen;
    unsigned char buffer_start[128];
    unsigned char* img_buffer;
    unsigned char* img_buffer_end;
    unsigned char* img_buffer_original;
};

struct StbiPng {
    StbiContext* s;
    unsigned char* idata;
    unsigned char* expanded;
    unsigned char* out;
};

struct Chunk {
    unsigned int length;
    unsigned int type;
};

__forceinline unsigned char get8(StbiContext* s) {
    if (s->img_buffer < s->img_buffer_end)
        return *s->img_buffer++;
    if (s->read_from_callbacks) {
        stbi_refill_buffer_a7260((char*)s);
        return *s->img_buffer++;
    }
    return 0;
}

__forceinline unsigned int get32be(StbiContext* s) {
    unsigned int z = ReadBigEndianUInt16((char*)s);
    return (z << 16) + ReadBigEndianUInt16((char*)s);
}

__forceinline Chunk get_chunk_header(StbiContext* s) {
    Chunk c;
    c.length = get32be(s);
    c.type = get32be(s);
    return c;
}

__forceinline int err(const char* str) {
    g_LoadJpegImage_a01a0_ptr = str;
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

extern "C" int sub_1405a51d0(StbiPng* z, int scan, int req_comp) {
    unsigned char palette[1024];
    unsigned char pal_img_n = 0;
    unsigned char has_trans = 0;
    unsigned char tc[3];
    unsigned int ioff = 0, idata_limit = 0, i, pal_len = 0;
    int first = 1, k, interlace = 0, color = 0, depth = 0, is_iphone = 0;
    StbiContext* s = z->s;

    z->expanded = nullptr;
    z->idata = nullptr;
    z->out = nullptr;

    if (!ValidatePNGSignature((char*)s))
        return 0;
    if (scan == 1)
        return 1;

    for (;;) {
        Chunk c = get_chunk_header(s);
        switch (c.type) {
        case 0x43674249: {  // CgBI
            is_iphone = 1;
            int n = c.length;
            if (n < 0) {
                s->img_buffer = s->img_buffer_end;
            } else {
                if (s->read) {
                    int blen = s->img_buffer_end - s->img_buffer;
                    if (blen < n) {
                        s->img_buffer = s->img_buffer_end;
                        s->skip(s->io_user_data, n - blen);
                        break;
                    }
                }
                s->img_buffer += n;
            }
            break;
        }
        case 0x49484452: {  // IHDR
            int comp, filter;
            if (!first)
                return err("multiple IHDR");
            first = 0;
            if (c.length != 13)
                return err("bad IHDR len");
            s->img_x = get32be(s);
            if (s->img_x > (1 << 24))
                return err("too large");
            s->img_y = get32be(s);
            if (s->img_y > (1 << 24))
                return err("too large");
            depth = get8(s);
            if (depth != 1 && depth != 2 && depth != 4 && depth != 8)
                return err("1/2/4/8-bit only");
            color = get8(s);
            if (color > 6)
                return err("bad ctype");
            if (color == 3)
                pal_img_n = 3;
            else if (color & 1)
                return err("bad ctype");
            comp = get8(s);
            if (comp)
                return err("bad comp method");
            filter = get8(s);
            if (filter)
                return err("bad filter method");
            interlace = get8(s);
            if (interlace > 1)
                return err("bad interlace method");
            if (!s->img_x || !s->img_y)
                return err("0-pixel image");
            if (!pal_img_n) {
                s->img_n = ((color & 2) ? 3 : 1) + ((color & 4) ? 1 : 0);
                if ((1 << 30) / s->img_x / s->img_n < s->img_y)
                    return err("too large");
                if (scan == 2)
                    return 1;
            } else {
                s->img_n = 1;
                if ((1 << 30) / s->img_x / 4 < s->img_y)
                    return err("too large");
            }
            break;
        }
        case 0x504C5445: {  // PLTE
            if (first)
                return err("first not IHDR");
            if (c.length > 256 * 3)
                return err("invalid PLTE");
            pal_len = c.length / 3;
            if (pal_len * 3 != c.length)
                return err("invalid PLTE");
            for (i = 0; i < pal_len; ++i) {
                palette[i * 4 + 0] = get8(s);
                palette[i * 4 + 1] = get8(s);
                palette[i * 4 + 2] = get8(s);
                palette[i * 4 + 3] = 255;
            }
            break;
        }
        case 0x74524E53: {  // tRNS
            if (first)
                return err("first not IHDR");
            if (z->idata)
                return err("tRNS after IDAT");
            if (pal_img_n) {
                if (scan == 2) {
                    s->img_n = 4;
                    return 1;
                }
                if (pal_len == 0)
                    return err("tRNS before PLTE");
                if (c.length > pal_len)
                    return err("bad tRNS len");
                pal_img_n = 4;
                for (i = 0; i < c.length; ++i)
                    palette[i * 4 + 3] = get8(s);
            } else {
                if (!(s->img_n & 1))
                    return err("tRNS with alpha");
                if (c.length != (unsigned int)s->img_n * 2)
                    return err("bad tRNS len");
                has_trans = 1;
                for (k = 0; k < s->img_n; ++k)
                    tc[k] = (unsigned char)(ReadBigEndianUInt16((char*)s) & 255) * g_ParsePngFile_a51d0_data[depth];
            }
            break;
        }
        case 0x49444154: {  // IDAT
            if (first)
                return err("first not IHDR");
            if (pal_img_n && !pal_len)
                return err("no PLTE");
            if (scan == 2) {
                s->img_n = pal_img_n;
                return 1;
            }
            if ((int)(ioff + c.length) < (int)ioff)
                return 0;
            if (ioff + c.length > idata_limit) {
                unsigned char* p;
                if (idata_limit == 0)
                    idata_limit = c.length > 4096 ? c.length : 4096;
                while (ioff + c.length > idata_limit)
                    idata_limit *= 2;
                p = (unsigned char*)MemoryManager_Reallocate(z->idata, (void*)(uintptr_t)idata_limit);
                if (p == nullptr)
                    return err("outofmem");
                z->idata = p;
            }
            {
                unsigned char* dst = z->idata + ioff;
                int n = c.length;
                int ok;
                if (s->read) {
                    int blen = s->img_buffer_end - s->img_buffer;
                    if (blen < n) {
                        int res, count;
                        memcpy(dst, s->img_buffer, blen);
                        count = s->read(s->io_user_data, (char*)dst + blen, n - blen);
                        res = (count == (n - blen));
                        s->img_buffer = s->img_buffer_end;
                        ok = res;
                        goto check_ok;
                    }
                }
                if (s->img_buffer + n <= s->img_buffer_end) {
                    memcpy(dst, s->img_buffer, n);
                    s->img_buffer += n;
                    ok = 1;
                } else {
                    ok = 0;
                }
            check_ok:
                if (!ok)
                    return err("outofdata");
            }
            ioff += c.length;
            break;
        }
        case 0x49454E44: {  // IEND
            unsigned int raw_len, bpl;
            if (first)
                return err("first not IHDR");
            if (scan != 0)
                return 1;
            if (z->idata == nullptr)
                return err("no IDAT");
            bpl = (s->img_x * depth + 7) / 8;
            raw_len = bpl * s->img_n * s->img_y + s->img_y;
            {
                InfState a;
                char* p = (char*)mm_alloc((int)raw_len);
                if (p == nullptr) {
                    z->expanded = nullptr;
                } else {
                    a.zbuffer = z->idata;
                    a.zbuffer_end = z->idata + ioff;
                    a.zout_start = p;
                    a.zout = p;
                    a.zout_end = p + (int)raw_len;
                    a.z_expandable = 1;
                    if (sub_1405a60a0(&a, !is_iphone)) {
                        raw_len = a.zout - a.zout_start;
                        z->expanded = (unsigned char*)a.zout_start;
                    } else {
                        mm_free(a.zout_start);
                        z->expanded = nullptr;
                    }
                }
            }
            if (z->expanded == nullptr)
                return 0;
            MemoryManager_Free_21210(z->idata);
            z->idata = nullptr;
            if ((req_comp == s->img_n + 1 && req_comp != 3 && !pal_img_n) || has_trans)
                s->img_out_n = s->img_n + 1;
            else
                s->img_out_n = s->img_n;
            if (!stbi_create_png_image_a1910(z, z->expanded, raw_len, s->img_out_n, depth, color, interlace))
                return 0;
            if (has_trans) {
                unsigned int k_px;
                unsigned int pixel_count = z->s->img_x * z->s->img_y;
                unsigned char* p = z->out;
                if (s->img_out_n == 2) {
                    for (k_px = 0; k_px < pixel_count; ++k_px) {
                        p[1] = (p[0] == tc[0] ? 0 : 255);
                        p += 2;
                    }
                } else {
                    for (k_px = 0; k_px < pixel_count; ++k_px) {
                        if (p[0] == tc[0] && p[1] == tc[1] && p[2] == tc[2])
                            p[3] = 0;
                        p += 4;
                    }
                }
            }
            if (is_iphone && g_ParsePngFile_a51d0_int_2 && s->img_out_n > 2) {
                StbiContext* zs = z->s;
                unsigned int i_px, pixel_count = zs->img_x * zs->img_y;
                unsigned char* p = z->out;
                if (zs->img_out_n == 3) {
                    for (i_px = 0; i_px < pixel_count; ++i_px) {
                        unsigned char t = p[0];
                        p[0] = p[2];
                        p[2] = t;
                        p += 3;
                    }
                } else {
                    if (g_ParsePngFile_a51d0_int) {
                        for (i_px = 0; i_px < pixel_count; ++i_px) {
                            unsigned char a_val = p[3];
                            unsigned char t = p[0];
                            if (a_val == 0) {
                                p[0] = p[2];
                                p[2] = t;
                            } else {
                                p[0] = p[2] * 255 / a_val;
                                p[1] = p[1] * 255 / a_val;
                                p[2] = t * 255 / a_val;
                            }
                            p += 4;
                        }
                    } else {
                        for (i_px = 0; i_px < pixel_count; ++i_px) {
                            unsigned char t = p[0];
                            p[0] = p[2];
                            p[2] = t;
                            p += 4;
                        }
                    }
                }
            }
            if (pal_img_n) {
                s->img_n = pal_img_n;
                s->img_out_n = pal_img_n;
                if (req_comp >= 3)
                    s->img_out_n = req_comp;
                {
                    int out_n = s->img_out_n;
                    unsigned int i_px, pixel_count = z->s->img_x * z->s->img_y;
                    unsigned char* p;
                    unsigned char* temp_out;
                    unsigned char* orig = z->out;

                    p = (unsigned char*)mm_alloc((unsigned int)(pixel_count * out_n));
                    if (p == nullptr)
                        return err("outofmem");

                    temp_out = p;
                    if (out_n == 3) {
                        for (i_px = 0; i_px < pixel_count; ++i_px) {
                            int n = orig[i_px] * 4;
                            p[0] = palette[n];
                            p[1] = palette[n + 1];
                            p[2] = palette[n + 2];
                            p += 3;
                        }
                    } else {
                        for (i_px = 0; i_px < pixel_count; ++i_px) {
                            int n = orig[i_px] * 4;
                            p[0] = palette[n];
                            p[1] = palette[n + 1];
                            p[2] = palette[n + 2];
                            p[3] = palette[n + 3];
                            p += 4;
                        }
                    }
                    mm_free(z->out);
                    z->out = temp_out;
                }
            }
            MemoryManager_Free_21210(z->expanded);
            z->expanded = nullptr;
            return 1;
        }
        default:
            if (first)
                return err("first not IHDR");
            if ((c.type & (1 << 29)) == 0) {
                g_ParsePngFile_a51d0_flag = (c.type >> 24) & 0xff;
                g_ParsePngFile_a51d0_flag_2 = (c.type >> 16) & 0xff;
                g_ParsePngFile_a51d0_flag_3 = (c.type >> 8) & 0xff;
                g_ParsePngFile_a51d0_flag_4 = (c.type >> 0) & 0xff;
                return err(&g_ParsePngFile_a51d0_flag);
            } else {
                BufferedStream_Skip_a72d0((char*)s, c.length);
            }
            break;
        }
        get32be(s);
    }
}
