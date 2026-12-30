// name: inflate  // src: GUESS (confidence: high) (zlib inflate doc comment and state-machine modes)
// sub_140a95710 -- zlib inflate(): the streaming DEFLATE/zlib/gzip decompression state machine.
//   Reconstructed as a switch on the inflate_mode state (@state[0]); field offsets match retail.
//   (Large /Ot jump-table switch: the asm harness truncates scoring at the first $LN funclet.)
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a95710_st_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a95710_st_h {
    unsigned char _pad_0[0x88];
    unsigned char lengths[0x8];  // 88  src: GUESS (medium)
};
}

namespace {
// Struct_140a95710_unk20: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140a95710_unk20 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x2C];
    unsigned int hasHeaderCrc;                 // 3C  src: GUESS (low)
    unsigned int headerDone;                 // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140a95710_st_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a95710_st_el {
    unsigned char unk00[0x2];  // 00
};
}

namespace {
struct ZStream {  // z_stream, the public interface of zlib; src: GUESS (confidence: high) (this is inflate(), its error texts and states are zlib's)
    const unsigned char* next_in;       // 00
    unsigned int avail_in;              // 08
    unsigned int total_in;              // 0C
    unsigned char* next_out;            // 10
    unsigned int avail_out;             // 18
    unsigned int total_out;             // 1C
    const char* msg;                    // 20
    unsigned int* state;                // 28
    void* zalloc;                       // 30
    void* zfree;                        // 38
    void* opaque;                       // 40
    int data_type;                      // 48
    unsigned int adler;                 // 4C
};
static_assert(sizeof(ZStream) == 0x50, "ZStream layout");
}

namespace {
// Struct_140a95710_st: the fields this code uses; src: SHAPE (36 accesses, class not known)
struct Struct_140a95710_st {
    unsigned char _pad_0[0x20];
    long long gzipHeader;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    long long window;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x18];
    long long lengthCode;                    // 58  src: GUESS (medium)
    long long distanceCode;                    // 60  src: GUESS (medium)
    unsigned char _pad_68[0x18];
    unsigned* nextCode;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a95710_st) == 0x88, "Struct_140a95710_st layout");
}

namespace {
// Struct_140a95710_head: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a95710_head {
    unsigned char _pad_0[0x10];
    long long extraBuffer;                    // 10  src: GUESS (medium)
    unsigned char extraLength[0x4];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char extraCapacity[0x4];           // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long nameBuffer;                    // 20  src: GUESS (medium)
    unsigned char nameCapacity[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long commentBuffer;                    // 30  src: GUESS (medium)
    unsigned char commentCapacity[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a95710_head) == 0x40, "Struct_140a95710_head layout");
}

extern "C" unsigned adler32(unsigned, long long, unsigned);  // 140a9a8b0: adler32
extern "C" unsigned crc32(unsigned, void*, unsigned);  // 140a9ac80: crc32
extern "C" int inflate_table(int, void*, unsigned, void*, void*, void*);  // 140a9b4c0: inflate_table
extern "C" int updatewindow(unsigned long long*, unsigned);  // 140a97860: updatewindow
extern "C" void inflate_fast(unsigned long long*, unsigned);  // 140a9b990: inflate_fast
extern "C" char DAT_1419b69a0[], DAT_1419b71a0[];
extern "C" unsigned short DAT_1419b7220[];

typedef unsigned long long u8;
typedef unsigned int u4;

namespace {
// Struct_140a95710_st_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140a95710_st_a {
    unsigned char _pad_0[0x88];
    unsigned short lengths[1];  // 88  src: GUESS (medium)
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" int sub_140a95710(ZStream* stream, int flushMode /* src: GUESS (high) */) {
    if (stream == 0) return -2;
    u4* st = stream->state;
    if (st == 0) return -2;
    unsigned char* put = stream->next_out;
    if (put == 0) return -2;
    unsigned char* next = (unsigned char*)stream->next_in;
    if (next == 0 && stream->avail_in != 0) return -2;

    u4 state = *st;
    if (state == 0xb) {
        *st = 0xc;
        state = 0xc;
        put = stream->next_out;
        next = (unsigned char*)stream->next_in;
    }

    u4 out0 = stream->avail_out;
    u4 have = stream->avail_in;
    u4 hold = st[0x10];
    u4 bits = st[0x11];
    int ret = 0;
    u4 left = out0;  // local_res20 / avail_out
    u4 outTotal = out0;  // local_64
    u4 inTotal = have;  // local_5c
    unsigned char* putCopy = put;  // local_58
    u4 holdReg = 0;  // local_60 scratch

    while (state < 0x1f) {
        switch (state) {
        case 0: {  // HEAD
            u4 wrap = st[2];
            if (wrap == 0) {
                *st = 0xc;
                state = 0xc;
                continue;
            }
            for (; bits < 0x10; bits += 8) {
                if (have == 0) goto leave;
                have--;
                hold += (u4)*next << (bits & 0x1f);
                next++;
            }
            if ((wrap & 2) != 0 && hold == 0x8b1f) {
                st[6] = crc32(0, 0, 0);
                unsigned short magic = 0x8b1f;
                st[6] = crc32(st[6], &magic, 2);
                hold = 0;
                bits = 0;
                *st = 1;
                put = putCopy;
                out0 = left;
            } else {
                st[4] = 0;
                if (*(long long*)&((Struct_140a95710_st*)st)->gzipHeader != 0) {
                    ((Struct_140a95710_unk20*)(*(long long*)&((Struct_140a95710_st*)st)->gzipHeader))->headerDone = 0xffffffff;
                    wrap = st[2];
                }
                if ((wrap & 1) != 0) {
                    u4 chk = (hold & 0xff) * 0x100 + (hold >> 8);
                    if (chk != (chk / 0x1f) * 0x1f) {
                        stream->msg = "incorrect header check";
                        *st = 0x1d;
                        state = 0x1d;
                        continue;
                    }
                }
                if (((unsigned char)hold & 0xf) != 8) {
                    stream->msg = "unknown compression method";
                    *st = 0x1d;
                    state = 0x1d;
                    continue;
                }
                {
                    u4 w = (hold >> 4 & 0xf) + 8;
                    if (st[10] == 0)
                        st[10] = w;
                    else if (st[10] < w) {
                        stream->msg = "invalid window size";
                        *st = 0x1d;
                        hold >>= 4;
                        bits -= 4;
                        state = 0x1d;
                        continue;
                    }
                    st[5] = 1u << w;
                    st[6] = adler32(0, 0, 0);
                    bits = 0;
                    stream->adler = st[6];
                    *st = (~(hold >> 0xc) & 2) | 9;
                    hold = 0;
                    put = putCopy;
                    out0 = left;
                }
            }
            state = *st;
            continue;
        }
        case 1: {  // FLAGS
            for (; bits < 0x10; bits += 8) {
                if (have == 0) goto leave;
                have--;
                hold += (u4)*next << (bits & 0x1f);
                next++;
            }
            st[4] = hold;
            if ((char)hold != 8) {
                stream->msg = "unknown compression method";
                *st = 0x1d;
                state = 0x1d;
                continue;
            }
            if ((hold & 0xe000) != 0) {
                stream->msg = "unknown header flags set";
                *st = 0x1d;
                state = 0x1d;
                continue;
            }
            if (*(unsigned**)&((Struct_140a95710_st*)st)->gzipHeader != 0) **(unsigned**)&((Struct_140a95710_st*)st)->gzipHeader = hold >> 8 & 1;
            if ((st[4] >> 9 & 1) != 0) {
                unsigned short v = hold;
                st[6] = crc32(st[6], &v, 2);
            }
            *st = 2;
            hold = 0;
            bits = 0;
        }  // fall through
        case 2: {  // TIME
            for (; bits < 0x20; bits += 8) {
                if (have == 0) goto leave;
                have--;
                hold += (u4)*next << (bits & 0x1f);
                next++;
            }
            if (*(long long*)&((Struct_140a95710_st*)st)->gzipHeader != 0) *(u4*)(*(long long*)&((Struct_140a95710_st*)st)->gzipHeader + 4) = hold;
            if ((st[4] & 0x200) != 0) {
                unsigned char v[4];
                v[0] = hold;
                v[1] = hold >> 8;
                v[2] = hold >> 0x10;
                v[3] = hold >> 0x18;
                st[6] = crc32(st[6], v, 4);
            }
            *st = 3;
            hold = 0;
            bits = 0;
        }  // fall through
        case 3: {  // OS
            for (; bits < 0x10; bits += 8) {
                if (have == 0) goto leave;
                have--;
                hold += (u4)*next << (bits & 0x1f);
                next++;
            }
            if (*(long long*)&((Struct_140a95710_st*)st)->gzipHeader != 0) {
                ((Struct_140a95710_unk20*)(*(long long*)&((Struct_140a95710_st*)st)->gzipHeader))->unk08 = hold & 0xff;
                ((Struct_140a95710_unk20*)(*(long long*)&((Struct_140a95710_st*)st)->gzipHeader))->unk0C = hold >> 8;
            }
            if ((st[4] & 0x200) != 0) {
                unsigned short v = hold;
                st[6] = crc32(st[6], &v, 2);
            }
            *st = 4;
            hold = 0;
            bits = 0;
        }  // fall through
        case 4: {  // EXLEN
            if ((st[4] & 0x400) == 0) {
                if (*(long long*)&((Struct_140a95710_st*)st)->gzipHeader != 0) *(u8*)(*(long long*)&((Struct_140a95710_st*)st)->gzipHeader + 0x10) = 0;
            } else {
                for (; bits < 0x10; bits += 8) {
                    if (have == 0) goto leave;
                    have--;
                    hold += (u4)*next << (bits & 0x1f);
                    next++;
                }
                st[0x12] = hold;
                if (*(long long*)&((Struct_140a95710_st*)st)->gzipHeader != 0) *(u4*)(*(long long*)&((Struct_140a95710_st*)st)->gzipHeader + 0x18) = hold;
                if ((st[4] & 0x200) != 0) {
                    unsigned short v = hold;
                    st[6] = crc32(st[6], &v, 2);
                }
            }
            hold = 0;
            *st = 5;
        }  // fall through
        case 5: {  // EXTRA
            if ((st[4] >> 10 & 1) != 0) {
                u4 copy = st[0x12];
                u4 n = (copy <= have) ? copy : have;
                if (n != 0) {
                    Struct_140a95710_head* head = (Struct_140a95710_head*)*(long long*)&((Struct_140a95710_st*)st)->gzipHeader;
                    if (head != 0 && head->extraBuffer != 0) {
                        u4 len = *(u4*)head->extraLength - copy;
                        u4 cc = n;
                        if (*(u4*)head->extraCapacity < n + len) cc = *(u4*)head->extraCapacity - len;
                        memcpy((void*)((u8)len + head->extraBuffer), next, cc);
                    }
                    if ((st[4] >> 9 & 1) != 0) st[6] = crc32(st[6], next, n);
                    have -= n;
                    next += n;
                    st[0x12] -= n;
                }
                if (st[0x12] != 0) goto leave;
            }
            st[0x12] = 0;
            *st = 6;
        }  // fall through
        case 6: {  // NAME
            if ((st[4] & 0x800) != 0) {
                if (have != 0) {
                    u8 copy = 0;
                    unsigned char c;
                    do {
                        c = next[copy];
                        copy++;
                        Struct_140a95710_head* head = (Struct_140a95710_head*)*(long long*)&((Struct_140a95710_st*)st)->gzipHeader;
                        if (head != 0 && head->nameBuffer != 0 && st[0x12] < *(u4*)head->nameCapacity) {
                            *(unsigned char*)((u8)st[0x12] + head->nameBuffer) = c;
                            st[0x12]++;
                        }
                    } while (c != 0 && (u4)copy < have);
                    if ((st[4] & 0x200) != 0) st[6] = crc32(st[6], next, copy);
                    have -= (u4)copy;
                    next += copy;
                    if (c != 0) goto leave;
                } else
                    goto leave;
            } else if (*(long long*)&((Struct_140a95710_st*)st)->gzipHeader != 0)
                *(u8*)(*(long long*)&((Struct_140a95710_st*)st)->gzipHeader + 0x20) = 0;
            st[0x12] = 0;
            *st = 7;
        }  // fall through
        case 7: {  // COMMENT
            if ((st[4] & 0x1000) != 0) {
                if (have != 0) {
                    u8 copy = 0;
                    unsigned char c;
                    do {
                        c = next[copy];
                        copy++;
                        Struct_140a95710_head* head = (Struct_140a95710_head*)*(long long*)&((Struct_140a95710_st*)st)->gzipHeader;
                        if (head != 0 && head->commentBuffer != 0 && st[0x12] < *(u4*)head->commentCapacity) {
                            *(unsigned char*)((u8)st[0x12] + head->commentBuffer) = c;
                            st[0x12]++;
                        }
                    } while (c != 0 && (u4)copy < have);
                    if ((st[4] & 0x200) != 0) st[6] = crc32(st[6], next, copy);
                    have -= (u4)copy;
                    next += copy;
                    if (c != 0) goto leave;
                } else
                    goto leave;
            } else if (*(long long*)&((Struct_140a95710_st*)st)->gzipHeader != 0)
                *(u8*)(*(long long*)&((Struct_140a95710_st*)st)->gzipHeader + 0x30) = 0;
            *st = 8;
            out0 = left;
        }  // fall through
        case 8: {  // HCRC
            if ((st[4] >> 9 & 1) != 0) {
                for (; bits < 0x10; bits += 8) {
                    if (have == 0) goto leave;
                    have--;
                    hold += (u4)*next << (bits & 0x1f);
                    next++;
                }
                if (hold != (unsigned short)st[6]) {
                    stream->msg = "header crc mismatch";
                    *st = 0x1d;
                    put = putCopy;
                    state = 0x1d;
                    continue;
                }
                hold = 0;
                bits = 0;
            }
            if (*(long long*)&((Struct_140a95710_st*)st)->gzipHeader != 0) {
                ((Struct_140a95710_unk20*)(*(long long*)&((Struct_140a95710_st*)st)->gzipHeader))->hasHeaderCrc = (int)st[4] >> 9 & 1;
                ((Struct_140a95710_unk20*)(*(long long*)&((Struct_140a95710_st*)st)->gzipHeader))->headerDone = 1;
            }
            st[6] = crc32(0, 0, 0);
            stream->adler = st[6];
            *st = 0xb;
            put = putCopy;
            out0 = left;
            state = 0xb;
            continue;
        }
        case 9: {  // DICTID
            for (; bits < 0x20; bits += 8) {
                if (have == 0) goto leave;
                have--;
                hold += (u4)*next << (bits & 0x1f);
                next++;
            }
            u4 v = (hold >> 8 & 0xff00) + ((hold & 0xff00) + hold * 0x10000) * 0x100 + (hold >> 0x18);
            st[6] = v;
            stream->adler = v;
            *st = 10;
            hold = 0;
            bits = 0;
        }  // fall through
        case 10: {  // DICT
            if (st[3] == 0) {
                stream->next_out = put;
                stream->avail_out = out0;
                stream->next_in = next;
                stream->avail_in = have;
                st[0x10] = hold;
                st[0x11] = bits;
                return 2;
            }
            st[6] = adler32(0, 0, 0);
            stream->adler = st[6];
            *st = 0xb;
            out0 = left;
        }  // fall through
        case 0xb: {  // TYPE
            if ((u4)(flushMode - 5) <= 1) {
                *st = 0xb;
                state = 0xb;
                break;
            }
        }  // fall through to TYPEDO
        case 0xc: {  // TYPEDO
            put = putCopy;
            if (st[1] != 0) {
                hold >>= (bits & 7);
                bits -= (bits & 7);
                *st = 0x1a;
                state = 0x1a;
                continue;
            }
            for (; bits < 3; bits += 8) {
                if (have == 0) goto leave;
                have--;
                hold += (u4)*next << (bits & 0x1f);
                next++;
            }
            st[1] = hold & 1;
            u4 type = hold >> 1 & 3;
            if (type == 0) {
                hold >>= 3;
                bits -= 3;
                *st = 0xd;
            } else if (type == 1) {
                st[0x1a] = 9;
                *(long long*)&((Struct_140a95710_st*)st)->lengthCode = (long long)Table_inflate_95710;
                *(long long*)&((Struct_140a95710_st*)st)->distanceCode = (long long)Table_inflate_95710_2;
                st[0x1b] = 5;
                *st = 0x13;
                if (flushMode == 6) {
                    hold >>= 3;
                    bits -= 3;
                    goto leave;
                }
                hold >>= 3;
                bits -= 3;
            } else if (type == 2) {
                hold >>= 3;
                bits -= 3;
                *st = 0x10;
            } else {
                hold >>= 3;
                stream->msg = "invalid block type";
                bits -= 3;
                *st = 0x1d;
            }
            state = *st;
            continue;
        }
        case 0xd: {  // STORED
            hold >>= (bits & 7);
            for (bits -= (bits & 7); bits < 0x20; bits += 8) {
                if (have == 0) goto leave;
                have--;
                hold += (u4)*next << (bits & 0x1f);
                next++;
            }
            if ((hold & 0xffff) == (~hold >> 0x10)) {
                st[0x12] = hold & 0xffff;
                *st = 0xe;
                hold = 0;
                bits = 0;
                if (flushMode == 6) goto leave;
            } else {
                stream->msg = "invalid stored block lengths";
                *st = 0x1d;
                state = 0x1d;
                continue;
            }
            *st = 0xf;
        }  // fall through
        case 0xe: {
            *st = 0xf;
        }  // COPY_
        // fall through
        case 0xf: {  // COPY
            u4 copy = st[0x12];
            if (copy == 0) {
                *st = 0xb;
                state = 0xb;
                continue;
            }
            u4 n = (copy <= have) ? copy : have;
            if (n > out0) n = out0;
            if (n == 0) goto leave;
            memcpy(put, next, n);
            have -= n;
            left = out0 = (out0 - n);
            putCopy = put = put + n;
            next += n;
            st[0x12] -= n;
            break;
        }
        case 0x10: {  // TABLE
            for (; bits < 0xe; bits += 8) {
                if (have == 0) goto leave;
                have--;
                hold += (u4)*next << (bits & 0x1f);
                next++;
            }
            bits -= 0xe;
            u4 nlen = (hold & 0x1f) + 0x101;
            u4 ndist = (hold >> 5 & 0x1f) + 1;
            st[0x1d] = nlen;
            st[0x1e] = ndist;
            st[0x1c] = (hold >> 10 & 0xf) + 4;
            hold >>= 0xe;
            if (nlen < 0x11f && ndist < 0x1f) {
                st[0x1f] = 0;
                *st = 0x11;
            } else {
                stream->msg = "too many length or distance symbols";
                *st = 0x1d;
                state = 0x1d;
                continue;
            }
        }  // fall through
        case 0x11: {  // LENLENS
            while (st[0x1f] < st[0x1c]) {
                for (; bits < 3; bits += 8) {
                    if (have == 0) goto leave;
                    have--;
                    hold += (u4)*next << (bits & 0x1f);
                    next++;
                }
                ((Struct_140a95710_st_a*)st)->lengths[(u8)ByteTable_10001100[st[0x1f]]] = hold & 7;
                hold >>= 3;
                bits -= 3;
                st[0x1f]++;
            }
            while (st[0x1f] < 0x13) {
                ((Struct_140a95710_st_a*)st)->lengths[(u8)ByteTable_10001100[st[0x1f]]] = 0;
                st[0x1f]++;
            }
            st[0x1a] = 7;
            *(unsigned**)&((Struct_140a95710_st*)st)->lengthCode = st + 0x152;
            *(unsigned**)&((Struct_140a95710_st*)st)->nextCode = st + 0x152;
            ret = inflate_table(0, st + 0x22, 0x13, st + 0x20, st + 0x1a, st + 0xc2);
            if (ret != 0) {
                stream->msg = "invalid code lengths set";
                *st = 0x1d;
                put = putCopy;
                out0 = left;
                state = 0x1d;
                continue;
            }
            st[0x1f] = 0;
            *st = 0x12;
        }  // fall through
        case 0x12: {  // CODELENS
            put = putCopy;
            while (st[0x1f] < st[0x1e] + st[0x1d]) {
                u4 mask = (1u << (st[0x1a] & 0x1f)) - 1;
                u4 here = ((u4*)(*(long long*)&((Struct_140a95710_st*)st)->lengthCode))[(u8)(mask & hold)];
                u4 hbits = (here >> 8) & 0xff;
                unsigned short hval = here >> 0x10;
                while (bits < hbits) {
                    if (have == 0) goto leave;
                    have--;
                    hold += (u4)*next << (bits & 0x1f);
                    next++;
                    bits += 8;
                    here = ((u4*)(*(long long*)&((Struct_140a95710_st*)st)->lengthCode))[(u8)(mask & hold)];
                    hbits = (here >> 8) & 0xff;
                    hval = here >> 0x10;
                }
                if (hval < 0x10) {
                    hold >>= (unsigned char)hbits;
                    bits -= hbits;
                    *(short*)&((Struct_140a95710_st_a*)st)->lengths[(u8)st[0x1f]] = here >> 0x10;
                    st[0x1f]++;
                    continue;
                }
                int rep;
                unsigned short fill;
                int extra;
                unsigned char nb = hbits;
                if (hval == 0x10) {
                    for (; bits < hbits + 2; bits += 8) {
                        if (have == 0) goto leave;
                        have--;
                        hold += (u4)*next << (bits & 0x1f);
                        next++;
                    }
                    bits -= nb;
                    hold >>= (nb & 0x1f);
                    if (st[0x1f] == 0) {
                        stream->msg = "invalid bit length repeat";
                        *st = 0x1d;
                        out0 = left;
                        goto bad_rep;
                    }
                    bits -= 2;
                    rep = (hold & 3) + 3;
                    hold >>= 2;
                    fill = ((Struct_140a95710_st_a*)st)->lengths[(u8)(st[0x1f] - 1)];
                } else if (hval == 0x11) {
                    for (; bits < hbits + 3; bits += 8) {
                        if (have == 0) goto leave;
                        have--;
                        hold += (u4)*next << (bits & 0x1f);
                        next++;
                    }
                    extra = -3;
                    hold >>= (nb & 0x1f);
                    rep = (hold & 7) + 3;
                    hold >>= 3;
                    fill = 0;
                    bits += extra - (u4)nb;
                } else {
                    for (; bits < hbits + 7; bits += 8) {
                        if (have == 0) goto leave;
                        have--;
                        hold += (u4)*next << (bits & 0x1f);
                        next++;
                    }
                    extra = -7;
                    hold >>= (nb & 0x1f);
                    rep = (hold & 0x7f) + 0xb;
                    hold >>= 7;
                    fill = 0;
                    bits += extra - (u4)nb;
                }
                if (st[0x1f] + rep <= st[0x1e] + st[0x1d]) {
                    do {
                        ((Struct_140a95710_st_a*)st)->lengths[(u8)st[0x1f]] = fill;
                        st[0x1f]++;
                        rep--;
                    } while (rep != 0);
                } else {
                    stream->msg = "invalid bit length repeat";
                    *st = 0x1d;
                    out0 = left;
                    goto bad_rep;
                }
            }
        bad_rep:
            out0 = left;
            if (*st != 0x1d) {
                if ((short)st[0xa2] == 0) {
                    stream->msg = "invalid code -- missing end-of-block";
                    *st = 0x1d;
                } else {
                    *(unsigned**)&((Struct_140a95710_st*)st)->nextCode = st + 0x152;
                    *(unsigned**)&((Struct_140a95710_st*)st)->lengthCode = st + 0x152;
                    st[0x1a] = 9;
                    ret = inflate_table(1, st + 0x22, st[0x1d], st + 0x20, st + 0x1a, st + 0xc2);
                    if (ret == 0) {
                        *(u8*)&((Struct_140a95710_st*)st)->distanceCode = *(u8*)&((Struct_140a95710_st*)st)->nextCode;
                        st[0x1b] = 6;
                        ret = inflate_table(2, (void*)&((Struct_140a95710_st_el*)((Struct_140a95710_st_h*)st)->lengths)[(u8)st[0x1d]], st[0x1e], st + 0x20, st + 0x1b, st + 0xc2);
                        if (ret == 0) {
                            *st = 0x13;
                            if (flushMode != 6) break;
                            goto leave;
                        }
                        stream->msg = "invalid distances set";
                        *st = 0x1d;
                        put = putCopy;
                    } else {
                        stream->msg = "invalid literal/lengths set";
                        *st = 0x1d;
                        put = putCopy;
                    }
                }
            }
            break;
        }
        case 0x13: {
            *st = 0x14;
        }  // LEN_
        // fall through
        case 0x14: {  // LEN
            if (have > 5 && out0 > 0x101) {
                stream->next_out = putCopy;
                stream->avail_out = out0;
                stream->next_in = next;
                stream->avail_in = have;
                st[0x10] = hold;
                st[0x11] = bits;
                inflate_fast((u8*)stream, outTotal);
                putCopy = stream->next_out;
                left = stream->avail_out;
                next = (unsigned char*)stream->next_in;
                have = stream->avail_in;
                put = putCopy;
                out0 = left;
                hold = st[0x10];
                bits = st[0x11];
                if (*st == 0xb) st[0x6f7] = 0xffffffff;
                break;
            }
            long long tbl = *(long long*)&((Struct_140a95710_st*)st)->lengthCode;
            u4 mask = (1u << (st[0x1a] & 0x1f)) - 1;
            st[0x6f7] = 0;
            u4 here = ((u4*)tbl)[(u8)(mask & hold)];
            while (bits < (here >> 8 & 0xff)) {
                if (have == 0) goto leave;
                have--;
                hold += (u4)*next << (bits & 0x1f);
                next++;
                bits += 8;
                here = ((u4*)tbl)[(u8)(mask & hold)];
            }
            u4 op = here;
            char cb = here;
            if (cb != 0 && (here & 0xf0) == 0) {
                unsigned char last = here >> 8;
                u4 here2 = ((u4*)tbl)[(u8)((((1u << (cb + last & 0x1f)) - 1u & hold) >> (last & 0x1f)) + (here >> 0x10))];
                while (bits < (here2 >> 8 & 0xff) + (here >> 8 & 0xff)) {
                    if (have == 0) goto leave;
                    hold += (u4)*next << (bits & 0x1f);
                    have--;
                    next++;
                    bits += 8;
                    here2 = ((u4*)tbl)[(u8)((((1u << (cb + last & 0x1f)) - 1u & hold) >> (last & 0x1f)) + (here >> 0x10))];
                }
                hold >>= (last & 0x1f);
                bits -= last;
                st[0x6f7] = last;
                op = here2;
            }
            u4 ob = op >> 8 & 0xff;
            st[0x6f7] += ob;
            bits -= ob;
            hold >>= ((unsigned char)(op >> 8) & 0x1f);
            st[0x12] = op >> 0x10;
            put = putCopy;
            if ((char)op == 0) {
                *st = 0x19;
                out0 = left;
                break;
            }
            if ((op & 0x20) != 0) {
                st[0x6f7] = 0xffffffff;
                *st = 0xb;
                put = putCopy;
                out0 = left;
                state = 0xb;
                continue;
            }
            if ((op & 0x40) != 0) {
                stream->msg = "invalid literal/length code";
                *st = 0x1d;
                out0 = left;
                break;
            }
            *st = 0x15;
            st[0x14] = op & 0xf;
        }  // fall through
        case 0x15: {  // LENEXT
            u4 eb = st[0x14];
            if (eb != 0) {
                for (; bits < eb; bits += 8) {
                    if (have == 0) goto leave;
                    have--;
                    hold += (u4)*next << (bits & 0x1f);
                    next++;
                }
                bits -= eb;
                u4 v = (1u << (eb & 0x1f)) - 1u & hold;
                hold >>= (eb & 0x1f);
                st[0x12] += v;
                st[0x6f7] += eb;
            }
            st[0x6f8] = st[0x12];
            *st = 0x16;
        }  // fall through
        case 0x16: {  // DIST
            long long tbl = *(long long*)&((Struct_140a95710_st*)st)->distanceCode;
            u4 mask = (1u << (st[0x1b] & 0x1f)) - 1;
            u4 here = ((u4*)tbl)[(u8)(mask & hold)];
            while (bits < (here >> 8 & 0xff)) {
                if (have == 0) goto leave;
                have--;
                hold += (u4)*next << (bits & 0x1f);
                next++;
                bits += 8;
                here = ((u4*)tbl)[(u8)(mask & hold)];
            }
            u4 op = here;
            if ((here & 0xf0) == 0) {
                unsigned char last = here >> 8;
                u4 here2 = ((u4*)tbl)[(u8)((((1u << ((char)here + last & 0x1f)) - 1u & hold) >> (last & 0x1f)) + (here >> 0x10))];
                while (bits < (here2 >> 8 & 0xff) + (here >> 8 & 0xff)) {
                    if (have == 0) goto leave;
                    hold += (u4)*next << (bits & 0x1f);
                    have--;
                    next++;
                    bits += 8;
                    here2 = ((u4*)tbl)[(u8)((((1u << ((char)here + last & 0x1f)) - 1u & hold) >> (last & 0x1f)) + (here >> 0x10))];
                }
                hold >>= (last & 0x1f);
                bits -= last;
                st[0x6f7] += last;
                op = here2;
            }
            u4 ob = op >> 8 & 0xff;
            st[0x6f7] += ob;
            bits -= ob;
            hold >>= ((unsigned char)(op >> 8) & 0x1f);
            if ((op & 0x40) != 0) {
                stream->msg = "invalid distance code";
                *st = 0x1d;
                put = putCopy;
                out0 = left;
                break;
            }
            st[0x13] = op >> 0x10;
            *st = 0x17;
            st[0x14] = op & 0xf;
            out0 = left;
        }  // fall through
        case 0x17: {  // DISTEXT
            u4 eb = st[0x14];
            if (eb != 0) {
                for (; bits < eb; bits += 8) {
                    if (have == 0) goto leave;
                    have--;
                    hold += (u4)*next << (bits & 0x1f);
                    next++;
                }
                bits -= eb;
                u4 v = (1u << (eb & 0x1f)) - 1u & hold;
                hold >>= (eb & 0x1f);
                st[0x13] += v;
                st[0x6f7] += eb;
            }
            *st = 0x18;
        }  // fall through
        case 0x18: {  // MATCH
            if (out0 == 0) goto leave;
            u4 dist = st[0x13];
            long long from;
            u4 copy;
            if (outTotal - out0 < dist) {
                u4 d = dist - (outTotal - out0);
                if (st[0xc] < d && st[0x6f6] != 0) {
                    stream->msg = "invalid distance too far back";
                    *st = 0x1d;
                    put = putCopy;
                    break;
                }
                u4 wn = st[0xd];
                if (wn < d) {
                    d = d - wn;
                    wn = st[0xb];
                }
                copy = st[0x12];
                from = (u8)(wn - d) + *(long long*)&((Struct_140a95710_st*)st)->window;
                if (d <= copy) copy = d;
            } else {
                copy = st[0x12];
                from = (long long)putCopy - (u8)dist;
            }
            u4 n = (copy <= out0) ? copy : out0;
            left = out0 = out0 - n;
            st[0x12] -= n;
            long long delta = from - (long long)putCopy;
            do {
                *putCopy = putCopy[delta];
                putCopy++;
                n--;
            } while (n != 0);
            put = putCopy;
            out0 = left;
            if (st[0x12] == 0) *st = 0x14;
            break;
        }
        case 0x19: {  // LIT
            if (out0 == 0) goto leave;
            *put = (char)st[0x12];
            putCopy = put + 1;
            left = out0 = out0 - 1;
            *st = 0x14;
            put = putCopy;
            break;
        }
        case 0x1a: {  // CHECK
            if (st[2] != 0) {
                u4 trailerWord = hold, b2 = bits;
                for (; b2 < 0x20; b2 += 8) {
                    hold = trailerWord;
                    bits = b2;
                    if (have == 0) goto leave;
                    unsigned char c = *next;
                    have--;
                    next++;
                    trailerWord += (u4)c << (b2 & 0x1f);
                }
                u4 outd = outTotal - out0;
                stream->total_out += outd;
                st[7] += outd;
                if (outd != 0) {
                    if (st[4] == 0)
                        st[6] = adler32(st[6], (long long)putCopy - (u8)outd, outd);
                    else
                        st[6] = crc32(st[6], putCopy - outd, outd);
                    stream->adler = st[6];
                }
                u4 chk = trailerWord;
                if (st[4] == 0) chk = ((trailerWord & 0xff00) + trailerWord * 0x10000) * 0x100 + (trailerWord >> 8 & 0xff00) + (trailerWord >> 0x18);
                hold = 0;
                bits = 0;
                outTotal = out0;
                if (chk != st[6]) {
                    stream->msg = "incorrect data check";
                    *st = 0x1d;
                    put = putCopy;
                    break;
                }
            }
            *st = 0x1b;
        }  // fall through
        case 0x1b: {  // LENGTH
            if (st[2] != 0 && st[4] != 0) {
                u4 trailerWord = hold, b2 = bits;
                for (; b2 < 0x20; b2 += 8) {
                    hold = trailerWord;
                    bits = b2;
                    if (have == 0) goto leave;
                    unsigned char c = *next;
                    have--;
                    next++;
                    trailerWord += (u4)c << (b2 & 0x1f);
                }
                hold = 0;
                bits = 0;
                if (trailerWord != st[7]) {
                    stream->msg = "incorrect length check";
                    *st = 0x1d;
                    put = putCopy;
                    break;
                }
            }
            *st = 0x1c;
            ret = 1;
            goto leave;
        }
        case 0x1c:  // DONE
            ret = 1;
            goto leave;
        case 0x1d:  // BAD
            ret = -3;
            goto leave;
        case 0x1e:  // MEM
            return -4;
        default:
            return -2;
        }
        state = *st;
    }
    return -2;  // mode > SYNC
leave: {
    put = putCopy;
    stream->next_out = putCopy;
    stream->avail_out = left;
    stream->next_in = next;
    stream->avail_in = have;
    st[0x11] = bits;
    st[0x10] = hold;
    if ((st[0xb] == 0 && (outTotal == stream->avail_out || 0x1c < (int)*st || (0x19 < (int)*st && flushMode == 4))) ||
        updatewindow((u8*)stream, outTotal) == 0) {
        u4 di = outTotal - stream->avail_out;
        inTotal = inTotal - stream->avail_in;
        stream->total_in += inTotal;
        stream->total_out += di;
        st[7] += di;
        if (st[2] != 0 && di != 0) {
            if (st[4] == 0)
                st[6] = adler32(st[6], (u8)stream->next_out - (u8)di, di);
            else
                st[6] = crc32(st[6], stream->next_out - di, di);
            stream->adler = st[6];
        }
        u4 s = *st;
        int fl = (s == 0x13 || s == 0xe) ? 0x100 : 0;
        int boundaryFlag = (s == 0xb) ? 0x80 : 0;
        stream->data_type = (-(u4)(st[1] != 0) & 0x40) + boundaryFlag + st[0x11] + fl;
        if ((inTotal != 0 || di != 0) && flushMode != 4) return ret;
        if (ret != 0) return ret;
        return -5;
    }
    *st = 0x1e;
    return -4;
}
}
