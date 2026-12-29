// name: stbi__parse_png_file  // src: GUESS (confidence: medium) (stb_image PNG parser walking IHDR/PLTE/tRNS/IDAT/IEND chunks, inflating IDAT, expanding palette; cal)
// sub_1415d6020 -- stb_image-derived PNG chunk parser (stbi__parse_png_file specialised for a full load with
// req_comp = 0) using the engine MemoryManager (DAT_14369a810) for allocations: validates the signature
// (sub_1415d8370), walks the chunks (IHDR/PLTE/tRNS/IDAT/IEND/CgBI), inflates the IDAT stream (sub_1415d8600),
// unfilters into z->out (sub_1415d6f60), then applies tRNS keying, iPhone BGR/premultiply fix-up and palette
// expansion. Returns 1 on success, 0 on any error. Big zlib state on the stack (__chkstk frame).
#include "types/MemoryManager.h"
#include <string.h>
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_14369acc0;  // de-iphone (BGR swap) enabled
extern "C" int DAT_14369acc8;  // unpremultiply-on-load enabled
extern "C" unsigned char DAT_141b55050[];  // depth scale table
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_1420db8c8[];  // "XXXX PNG chunk not known"
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long MemoryManager_Reallocate(void*, void*);  // 1401211b0
extern "C" int stbi_check_png_header_d8370(void*);  // 1415d8370
extern "C" int stbi_get16be(void*);  // 1415de200
extern "C" void stbi_refill_buffer_de4b0(void*);  // 1415de4b0
extern "C" void BSBufferedStream_SkipBytes(void*, int);  // 1415de390
extern "C" int zlib_inflate(void*, int);  // 1415d8600
extern "C" int stbi_create_png_image_d6f60(void*, const void*, unsigned int, int, int, int, int);  // 1415d6f60
namespace {
struct Ctx {
    unsigned img_x, img_y;
    int img_n, img_out_n;
    int (*read)(void* user, char* data, int size);
    void (*skip)(void* user, int n);
    int (*eof)(void* user);
    void* io_user_data;
    int read_from_callbacks;
    int buflen;
    unsigned char buffer_start[0x80];
    unsigned char* img_buffer;
    unsigned char* img_buffer_end;
};
struct Png {
    Ctx* s;
    unsigned char* idata;
    unsigned char* expanded;
    unsigned char* out;
};
struct ZBuf {
    unsigned char* zbuffer;
    unsigned char* zbuffer_end;
    unsigned char pad[8];
    unsigned char* zout;
    unsigned char* zout_start;
    unsigned char* zout_end;
    int z_expandable;
    unsigned char tables[0xfe4];
};
__forceinline void* mmAlloc(unsigned long long n) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
}
__forceinline void mmFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, 0);
}
__forceinline unsigned char get8(Ctx* s) {
    if (s->img_buffer < s->img_buffer_end) return *s->img_buffer++;
    if (s->read_from_callbacks) {
        stbi_refill_buffer_de4b0(s);
        return *s->img_buffer++;
    }
    return 0;
}
__forceinline unsigned get32(Ctx* s) {
    int hi = stbi_get16be(s);
    int lo = stbi_get16be(s);
    return lo + hi * 0x10000;
}
}
extern "C" int sub_1415d6020(Png* z, int scan, int req_comp) {
    unsigned char palette[1024];
    unsigned char pal_img_n = 0;
    unsigned char has_trans = 0;
    char tc[3];
    unsigned ioff = 0, idata_limit = 0, pal_len = 0;
    int first = 1, interlace = 0, color = 0, depth = 0, is_iphone = 0;
    Ctx* s = z->s;
    z->expanded = 0;
    z->idata = 0;
    z->out = 0;
    if (!stbi_check_png_header_d8370(s)) return 0;
    for (;;) {
        unsigned length = get32(s);
        unsigned type = get32(s);
        if (type == 0x43674249) {  // CgBI
            is_iphone = 1;
            if ((int)length < 0) {
                s->img_buffer = s->img_buffer_end;
            } else if (!s->read || (int)length <= (int)(s->img_buffer_end - s->img_buffer)) {
                s->img_buffer += (int)length;
            } else {
                int blen = s->img_buffer_end - s->img_buffer;
                s->img_buffer = s->img_buffer_end;
                s->skip(s->io_user_data, (int)length - blen);
            }
        } else if (type == 0x49484452) {  // IHDR
            if (!first) return 0;
            first = 0;
            if (length != 13) return 0;
            s->img_x = get32(s);
            if (s->img_x > 0x1000000) return 0;
            s->img_y = get32(s);
            if (s->img_y > 0x1000000) return 0;
            depth = get8(s);
            if (depth > 8 || !((0x116u >> (depth & 0x1f)) & 1)) return 0;
            color = get8(s);
            if (color > 6) return 0;
            if (color == 3)
                pal_img_n = 3;
            else if (color & 1)
                return 0;
            if (get8(s)) return 0;
            if (get8(s)) return 0;
            interlace = get8(s);
            if (interlace > 1) return 0;
            if (!s->img_x || !s->img_y) return 0;
            unsigned long long lim = 0x40000000ull / s->img_x;
            unsigned rows;
            if (!pal_img_n) {
                s->img_n = ((color >> 2) & 1) + ((color & 2) | 1);
                rows = lim / (unsigned)s->img_n;
            } else {
                s->img_n = 1;
                rows = lim >> 2;
            }
            if (rows < s->img_y) return 0;
        } else if (type == 0x504c5445) {  // PLTE
            if (first) return 0;
            if (length > 0x300) return 0;
            pal_len = length / 3;
            if (pal_len * 3 != length) return 0;
            for (unsigned i = 0; i < pal_len; ++i) {
                palette[i * 4 + 0] = get8(s);
                palette[i * 4 + 1] = get8(s);
                palette[i * 4 + 2] = get8(s);
                palette[i * 4 + 3] = 0xff;
            }
        } else if (type == 0x74524e53) {  // tRNS
            if (first) return 0;
            if (z->idata) return 0;
            if (!pal_img_n) {
                if (!(s->img_n & 1)) return 0;
                if (length != (unsigned)s->img_n * 2) return 0;
                has_trans = 1;
                char* t = tc;
                for (int k = 0; k < s->img_n; ++k) *t++ = (char)stbi_get16be(s) * Table_stbi_parse_png_file[(int)depth];
            } else {
                if (!pal_len) return 0;
                if (length > pal_len) return 0;
                pal_img_n = 4;
                for (unsigned i = 0; i < length; ++i) palette[i * 4 + 3] = get8(s);
            }
        } else if (type == 0x49444154) {  // IDAT
            if (first) return 0;
            if (pal_img_n && !pal_len) return 0;
            unsigned end = length + ioff;
            if ((int)end < (int)ioff) return 0;
            if (end > idata_limit) {
                if (idata_limit == 0) {
                    idata_limit = 0x1000;
                    if (length > 0x1000) idata_limit = length;
                }
                while (idata_limit < end) idata_limit *= 2;
                unsigned char* p = (unsigned char*)MemoryManager_Reallocate(z->idata, (void*)idata_limit);
                if (!p) return 0;
                z->idata = p;
            }
            unsigned char* dst = z->idata + ioff;
            ioff = end;
            int blen;
            if (!s->read || (int)length <= (blen = s->img_buffer_end - s->img_buffer)) {
                unsigned long long n = (unsigned long long)(int)length;
                if ((unsigned long long)s->img_buffer_end < (unsigned long long)s->img_buffer + n) return 0;
                memcpy(dst, s->img_buffer, n);
                s->img_buffer += n;
            } else {
                memcpy(dst, s->img_buffer, (long long)blen);
                int got = s->read(s->io_user_data, (char*)(dst + blen), (int)length - blen);
                s->img_buffer = s->img_buffer_end;
                if (got != (int)length - blen) return 0;
            }
        } else if (type == 0x49454e44) {  // IEND
            if (first) return 0;
            unsigned char* idata = z->idata;
            if (!idata) return 0;
            int raw_len = (((s->img_x * depth + 7) >> 3) * (unsigned)s->img_n + 1) * s->img_y;
            unsigned char* out = 0;
            unsigned char* p = (unsigned char*)mmAlloc((long long)raw_len);
            if (p) {
                ZBuf a;
                a.zbuffer = idata;
                a.zbuffer_end = idata + (int)ioff;
                a.zout = p;
                a.zout_start = p;
                a.zout_end = p + raw_len;
                a.z_expandable = 1;
                if (zlib_inflate(&a, !is_iphone)) {
                    raw_len = a.zout - a.zout_start;
                    out = a.zout_start;
                } else {
                    mmFree(a.zout_start);
                }
            }
            z->expanded = out;
            if (!out) return 0;
            mmFree(z->idata);
            z->idata = 0;
            unsigned out_n = (unsigned)s->img_n + 1;
            if ((out_n != 0 || pal_img_n) && !has_trans) out_n = s->img_n;
            s->img_out_n = out_n;
            if (!stbi_create_png_image_d6f60(z, z->expanded, raw_len, out_n, depth, color, interlace)) return 0;
            if (has_trans) {
                char* q = (char*)z->out;
                unsigned long long cnt = z->s->img_x * z->s->img_y;
                if (cnt) {
                    if (s->img_out_n == 2) {
                        do {
                            q[1] = *q == tc[0] ? 0 : (char)-1;
                            q += 2;
                        } while (--cnt);
                    } else {
                        do {
                            if (q[0] == tc[0] && q[1] == tc[1] && q[2] == tc[2]) q[3] = 0;
                            q += 4;
                        } while (--cnt);
                    }
                }
            }
            if (is_iphone && g_stbi_parse_png_file_int && s->img_out_n > 2) {
                Ctx* c = z->s;
                unsigned char* q = z->out;
                unsigned cnt = c->img_y * c->img_x;
                if (cnt) {
                    if (c->img_out_n == 3) {
                        unsigned long long k = cnt;
                        do {
                            unsigned char t = q[0];
                            q[0] = q[2];
                            q[2] = t;
                            q += 3;
                        } while (--k);
                    } else if (!g_stbi_parse_png_file_int_2) {
                        unsigned long long k = cnt;
                        do {
                            unsigned char t = q[0];
                            q[0] = q[2];
                            q[2] = t;
                            q += 4;
                        } while (--k);
                    } else {
                        unsigned long long k = cnt;
                        do {
                            unsigned char r = q[0];
                            unsigned char b = q[2];
                            if (q[3]) {
                                unsigned long long a = q[3];
                                q[1] = (q[1] * 0xffu) / a;
                                r = (r * 0xffu) / a;
                                b = (b * 0xffu) / a;
                            }
                            q[0] = b;
                            q[2] = r;
                            q += 4;
                        } while (--k);
                    }
                }
            }
            if (pal_img_n) {
                Ctx* c = z->s;
                s->img_n = pal_img_n;
                s->img_out_n = pal_img_n;
                unsigned cnt = c->img_y * c->img_x;
                unsigned char* orig = z->out;
                unsigned char* np = (unsigned char*)mmAlloc(cnt * pal_img_n);
                if (!np) return 0;
                if (cnt) {
                    unsigned long long k = cnt;
                    unsigned char* d = np + 2;
                    if (pal_img_n == 3) {
                        do {
                            unsigned long long n = *orig++;
                            unsigned char v2 = palette[n * 4 + 2];
                            d[-2] = palette[n * 4];
                            d[-1] = palette[n * 4 + 1];
                            d[0] = v2;
                            d += 3;
                        } while (--k);
                    } else {
                        do {
                            unsigned long long n = *orig++;
                            unsigned char v3 = palette[n * 4 + 3];
                            d[-2] = palette[n * 4];
                            d[-1] = palette[n * 4 + 1];
                            d[0] = palette[n * 4 + 2];
                            d[1] = v3;
                            d += 4;
                        } while (--k);
                    }
                }
                mmFree(z->out);
                z->out = np;
            }
            mmFree(z->expanded);
            z->expanded = 0;
            return 1;
        } else {
            if (first) return 0;
            if (!((type >> 29) & 1)) {
                g_stbi_parse_png_file_flag[0] = type >> 24;
                g_stbi_parse_png_file_flag[1] = type >> 16;
                g_stbi_parse_png_file_flag[2] = type >> 8;
                g_stbi_parse_png_file_flag[3] = type;
                return 0;
            }
            BSBufferedStream_SkipBytes(s, length);
        }
        stbi_get16be(s);
        stbi_get16be(s);
    }
}
