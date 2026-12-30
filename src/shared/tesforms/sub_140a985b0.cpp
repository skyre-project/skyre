// name: deflate  // src: LE_MAP (_deflate, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140a985b0 -- deflate(z_streamp strm, int flush): the zlib stream-compression driver (zlib 1.2.x with gzip
// header support, Windows LLP64 so uLong is 32-bit). Writes the zlib/gzip header, extra/name/comment/hcrc fields,
// runs the configured block compressor, handles flush/finish and writes the trailer.
// Layout used: z_stream{next_in@0 avail_in@8 total_in@0xc next_out@0x10 avail_out@0x18 total_out@0x1c msg@0x20
// state@0x28 data_type@0x48 adler@0x4c}; deflate_state{strm@0 status@8 pending_buf@0x10 pending_buf_size@0x18
// pending_out@0x20 pending@0x28 wrap@0x2c gzhead@0x30 gzindex@0x38 last_flush@0x40 w_bits@0x48 head@0x68
// hash_size@0x74 block_start@0x84 strstart@0x94 lookahead@0x9c level@0xac strategy@0xb0 insert@0x170c}.
#include "types/Struct_140a97980.h"
#include "field_vcall_ref_extra_handle.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a985b0_z: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a985b0_z {
    void* nextInput;                        // 00  src: GUESS (medium)
    unsigned int inputAvailable;                 // 08  src: GUESS (medium)
    unsigned char unk0C;                // 0C
    unsigned char unk0D;                // 0D
    unsigned char unk0E;                // 0E
    unsigned char unk0F;                // 0F
    void* nextOutput;                        // 10  src: GUESS (medium)
    unsigned int outputAvailable;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* message;                        // 20  src: GUESS (medium)
    void* state;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x1C];
    unsigned int checksum;  // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a985b0_z) == 0x50, "Struct_140a985b0_z layout");
}
extern "C" unsigned crc32(unsigned crc, const void* buf, unsigned len);  // 140a9ac80: crc32
extern "C" unsigned adler32(unsigned a, const void* buf, unsigned len);  // 140a9a8b0: adler32
extern "C" void zlib_flush_pending(void* strm);  // 140a9a670: flush_pending
extern "C" int deflate_huff(Struct_140a97980* s, int flush);  // 140a99e00: deflate_huff
extern "C" int deflate_rle(Struct_140a97980* s, int flush);  // 140a9a030: deflate_rle
extern "C" void crt_tr_align(void* s);  // 140a9bea0: _tr_align
extern "C" void crt_tr_stored_block(Struct_140a97980* s, const void* buf, unsigned len, int last);  // 140a9c370: _tr_stored_block
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8: memset
extern "C" void* DAT_1419b74b8[];  // configuration_table (func @ [i*2])
extern "C" const char* DAT_1419b9570;  // "stream error"
extern "C" const char* DAT_1419b9588;  // "buffer error"

#define ZS(T, off) F_(T, z, off)
#define DS(T, off) F_(T, s, off)
#define PUT(c) (DS(unsigned char*, 0x10)[DS(unsigned, 0x28)++] = (unsigned char)(c))

extern "C" int sub_140a985b0(Struct_140a985b0_z* z, int flush) {
    if (!z || !z->state || (unsigned)flush > 5) return -2;
    Struct_140a97980* s = (Struct_140a97980*)z->state;
    if (!z->nextOutput || (!z->nextInput && z->inputAvailable != 0) || (DS(int, 8) == 0x29a && flush != 4)) {
        *(const char**)&z->message = Pointer_StreamError;
        return -2;
    }
    if (z->outputAvailable == 0) goto buf_error;
    {
        int old_flush = DS(int, 0x40);
        DS(char*, 0) = (char*)z;
        DS(int, 0x40) = flush;
        unsigned lf;

        // write zlib or gzip header when the stream is still in INIT state
        if (DS(int, 8) == 0x2a) {
            if (DS(int, 0x2c) == 2) {
                z->checksum = crc32(0, 0, 0);
                PUT(0x1f);
                PUT(0x8b);
                PUT(8);
                char* g = DS(char*, 0x30);
                if (!g) {
                    PUT(0);
                    PUT(0);
                    PUT(0);
                    PUT(0);
                    PUT(0);
                    PUT((DS(int, 0xac) == 9) ? 2 : ((DS(int, 0xb0) < 2 && DS(int, 0xac) > 1) ? 0 : 4));
                    PUT(0xb);
                    DS(int, 8) = 0x71;
                } else {
                    PUT((F_(void*, g, 0x30) != 0 ? 0x10 : 0) + (F_(int, g, 0x3c) != 0 ? 2 : 0) + (F_(void*, g, 0x20) != 0 ? 8 : 0) +
                        (F_(void*, g, 0x10) != 0 ? 4 : 0) + (F_(int, g, 0) != 0 ? 1 : 0));
                    PUT(F_(unsigned char, DS(char*, 0x30), 4));
                    PUT(F_(unsigned char, DS(char*, 0x30), 5));
                    PUT(F_(unsigned char, DS(char*, 0x30), 6));
                    PUT(F_(unsigned char, DS(char*, 0x30), 7));
                    PUT((DS(int, 0xac) == 9) ? 2 : ((DS(int, 0xb0) < 2 && DS(int, 0xac) > 1) ? 0 : 4));
                    PUT(F_(unsigned char, DS(char*, 0x30), 0xc));
                    g = DS(char*, 0x30);
                    if (F_(void*, g, 0x10) != 0) {
                        PUT(F_(unsigned char, g, 0x18));
                        PUT(F_(unsigned char, DS(char*, 0x30), 0x19));
                        g = DS(char*, 0x30);
                    }
                    if (F_(int, g, 0x3c) != 0)
                        z->checksum = crc32(z->checksum, DS(void*, 0x10), DS(unsigned, 0x28));
                    DS(unsigned, 0x38) = 0;
                    DS(int, 8) = 0x45;
                }
            } else {
                unsigned fl, fl2;
                if (DS(int, 0xb0) < 2 && DS(int, 0xac) > 1) {
                    if (DS(int, 0xac) < 6) {
                        fl2 = 0x60;
                        fl = 0x40;
                    } else if (DS(int, 0xac) == 6) {
                        fl2 = 0xa0;
                        fl = 0x80;
                    } else {
                        fl2 = 0xe0;
                        fl = 0xc0;
                    }
                } else {
                    fl2 = 0x20;
                    fl = 0;
                }
                if (DS(int, 0x94) != 0) fl = fl2;
                DS(int, 8) = 0x71;
                unsigned hdr = (DS(unsigned, 0x48) * 0x1000 - 0x7800u) | fl;
                hdr = ((hdr / 31) + 1) * 31;
                PUT(hdr >> 8);
                PUT(hdr);
                if (DS(int, 0x94) != 0) {
                    PUT(ZS(unsigned short, 0x4e) >> 8);
                    PUT(ZS(unsigned short, 0x4e));
                    PUT(ZS(unsigned short, 0x4c) >> 8);
                    PUT(ZS(unsigned short, 0x4c));
                }
                z->checksum = adler32(0, 0, 0);
            }
        }

        // gzip extra/name/comment/hcrc fields, each flushed through pending_buf as it fills
        int st = DS(int, 8);
        if (st == 0x45) {
            char* g = DS(char*, 0x30);
            if (F_(void*, g, 0x10) != 0) {
                unsigned beg = DS(unsigned, 0x28);
                unsigned cur = beg;
                if (DS(unsigned, 0x38) < F_(unsigned short, g, 0x18)) {
                    do {
                        if (cur == DS(unsigned, 0x18)) {
                            if (F_(int, g, 0x3c) != 0 && beg < cur)
                                z->checksum = crc32(z->checksum, DS(char*, 0x10) + beg, cur - beg);
                            zlib_flush_pending(z);
                            beg = DS(unsigned, 0x28);
                            cur = beg;
                            if (beg == DS(unsigned, 0x18)) break;
                        }
                        DS(unsigned char*, 0x10)
                        [cur] = F_(unsigned char*, DS(char*, 0x30), 0x10)[DS(unsigned, 0x38)];
                        DS(unsigned, 0x38)
                        ++;
                        cur = ++DS(unsigned, 0x28);
                        g = DS(char*, 0x30);
                    } while (DS(unsigned, 0x38) < F_(unsigned short, g, 0x18));
                }
                g = DS(char*, 0x30);
                if (F_(int, g, 0x3c) != 0 && beg < cur) {
                    z->checksum = crc32(z->checksum, DS(char*, 0x10) + beg, cur - beg);
                    g = DS(char*, 0x30);
                }
                if (DS(unsigned, 0x38) != F_(unsigned, g, 0x18)) {
                    st = DS(int, 8);
                    goto have_st;
                }
                DS(unsigned, 0x38) = 0;
            }
            st = 0x49;
            DS(int, 8) = 0x49;
        }
    have_st:
        if (st == 0x49) {
            if (F_(void*, DS(char*, 0x30), 0x20) != 0) {
                unsigned cur = DS(unsigned, 0x28);
                unsigned beg = cur;
                bool full;
                char val;
                for (;;) {
                    if (cur == DS(unsigned, 0x18)) {
                        if (F_(int, DS(char*, 0x30), 0x3c) != 0 && beg < cur)
                            z->checksum = crc32(z->checksum, DS(char*, 0x10) + beg, cur - beg);
                        zlib_flush_pending(z);
                        cur = DS(unsigned, 0x28);
                        beg = cur;
                        if (cur == DS(unsigned, 0x18)) {
                            full = true;
                            break;
                        }
                    }
                    val = F_(char*, DS(char*, 0x30), 0x20)[DS(unsigned, 0x38)];
                    DS(unsigned, 0x38)
                    ++;
                    DS(char*, 0x10)
                    [cur] = val;
                    cur = ++DS(unsigned, 0x28);
                    if (val == 0) {
                        full = false;
                        break;
                    }
                }
                if (F_(int, DS(char*, 0x30), 0x3c) != 0 && beg < cur)
                    z->checksum = crc32(z->checksum, DS(char*, 0x10) + beg, cur - beg);
                if (full) {
                    st = DS(int, 8);
                    goto have_st2;
                }
                DS(unsigned, 0x38) = 0;
            }
            st = 0x5b;
            DS(int, 8) = 0x5b;
        }
    have_st2:
        if (st == 0x5b) {
            if (F_(void*, DS(char*, 0x30), 0x30) != 0) {
                unsigned cur = DS(unsigned, 0x28);
                unsigned beg = cur;
                bool full;
                char val;
                for (;;) {
                    if (cur == DS(unsigned, 0x18)) {
                        if (F_(int, DS(char*, 0x30), 0x3c) != 0 && beg < cur)
                            z->checksum = crc32(z->checksum, DS(char*, 0x10) + beg, cur - beg);
                        zlib_flush_pending(z);
                        cur = DS(unsigned, 0x28);
                        beg = cur;
                        if (cur == DS(unsigned, 0x18)) {
                            full = true;
                            break;
                        }
                    }
                    val = F_(char*, DS(char*, 0x30), 0x30)[DS(unsigned, 0x38)];
                    DS(unsigned, 0x38)
                    ++;
                    DS(char*, 0x10)
                    [cur] = val;
                    cur = ++DS(unsigned, 0x28);
                    if (val == 0) {
                        full = false;
                        break;
                    }
                }
                if (F_(int, DS(char*, 0x30), 0x3c) != 0 && beg < cur)
                    z->checksum = crc32(z->checksum, DS(char*, 0x10) + beg, cur - beg);
                if (full)
                    st = DS(int, 8);
                else {
                    st = 0x67;
                    DS(int, 8) = 0x67;
                }
            } else {
                DS(int, 8) = 0x67;
                goto hcrc;
            }
        }
        if (st == 0x67) {
        hcrc:
            if (F_(int, DS(char*, 0x30), 0x3c) != 0) {
                unsigned p = DS(unsigned, 0x28);
                unsigned n = DS(unsigned, 0x18);
                if (n < p + 2) {
                    zlib_flush_pending(z);
                    p = DS(unsigned, 0x28);
                    n = DS(unsigned, 0x18);
                }
                if (n < p + 2) goto after_hdr;
                PUT(ZS(unsigned char, 0x4c));
                PUT(ZS(unsigned char, 0x4d));
                z->checksum = crc32(0, 0, 0);
            }
            DS(int, 8) = 0x71;
        }
    after_hdr:
        // flush pending output; detect no-progress repeat calls
        if (DS(unsigned, 0x28) != 0) {
            zlib_flush_pending(z);
            if (z->outputAvailable == 0) {
                DS(int, 0x40) = -1;
                return 0;
            }
        } else if (z->inputAvailable == 0) {
            lf = 0;
            unsigned lg = 0;
            if (old_flush > 4) lf = 9;
            if (flush > 4) lg = 9;
            if ((int)(flush * 2 - lg) <= (int)(old_flush * 2 - lf) && flush != 4) goto buf_error;
        }
        if (DS(int, 8) == 0x29a && z->inputAvailable != 0) goto buf_error;
        // run the configured block compressor (strategy 2 = huffman-only, 3 = RLE, else level table)
        if (z->inputAvailable != 0 || DS(int, 0x9c) != 0 || (flush != 0 && DS(int, 8) != 0x29a)) {
            int bs;
            if (DS(int, 0xb0) == 2)
                bs = deflate_huff(s, flush);
            else if (DS(int, 0xb0) == 3)
                bs = deflate_rle(s, flush);
            else
                bs = ((int (*)(void*, int))FunctionPointer_deflate_stored[(long long)DS(int, 0xac) * 2])(s, flush);
            if ((unsigned)(bs - 2) < 2) DS(int, 8) = 0x29a;
            if (((unsigned)bs & 0xfffffffd) == 0) {
                if (z->outputAvailable != 0) return 0;
                DS(int, 0x40) = -1;
                return 0;
            }
            if (bs == 1) {
                if (flush == 1) {
                    crt_tr_align(s);
                } else if (flush != 5) {
                    crt_tr_stored_block(s, 0, 0, 0);
                    if (flush == 3) {
                        F_(unsigned short, DS(char*, 0x68), (unsigned long long)(DS(unsigned, 0x74) - 1) * 2) = 0;
                        crt_memset(DS(void*, 0x68), 0, (unsigned long long)(DS(unsigned, 0x74) - 1) * 2);
                        if (DS(int, 0x9c) == 0) {
                            DS(int, 0x94) = 0;
                            DS(int, 0x84) = 0;
                            DS(int, 0x170c) = 0;
                        }
                    }
                }
                zlib_flush_pending(z);
                if (z->outputAvailable == 0) {
                    DS(int, 0x40) = -1;
                    return 0;
                }
            }
        }
        // trailer: only written on Z_FINISH
        if (flush != 4) return 0;
        if (DS(int, 0x2c) <= 0) return 1;
        if (DS(int, 0x2c) == 2) {
            PUT(ZS(unsigned char, 0x4c));
            PUT(ZS(unsigned char, 0x4d));
            PUT(ZS(unsigned char, 0x4e));
            PUT(ZS(unsigned char, 0x4f));
            PUT(ZS(unsigned char, 0xc));
            PUT(ZS(unsigned char, 0xd));
            PUT(ZS(unsigned char, 0xe));
            PUT(ZS(unsigned char, 0xf));
        } else {
            PUT(ZS(unsigned short, 0x4e) >> 8);
            PUT(ZS(unsigned short, 0x4e));
            PUT(ZS(unsigned short, 0x4c) >> 8);
            PUT(ZS(unsigned short, 0x4c));
        }
        zlib_flush_pending(z);
        if (DS(int, 0x2c) > 0) DS(int, 0x2c) = -DS(int, 0x2c);
        return DS(unsigned, 0x28) == 0;
    }
buf_error:
    *(const char**)&z->message = Pointer_BufferError;
    return -5;
}
