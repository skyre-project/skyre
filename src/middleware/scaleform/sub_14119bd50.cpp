// name: png_do_background  // src: GUESS (confidence: medium) (libpng: joins the row with a background colour)
// sub_14119bd50 -- libpng png_do_background(row_info, row, trans_values, background, background_1,
// gamma_table, gamma_from_1, gamma_to_1, gamma_16_table, gamma_16_from_1, gamma_16_to_1, shift):
// composite a gray / RGB / gray+alpha / RGBA row onto the background colour, in place, for 1/2/4/8/16-bit
// samples, with optional gamma lookup tables. Alpha channels are dropped at the end (color_type &= ~4).

namespace {
// Struct_14119bd50_a3: the fields this code uses; src: SHAPE (12 accesses, class not known)
struct Struct_14119bd50_a3 {
    unsigned char _pad_0[0x3];
    unsigned char redHigh[0x2];           // 03  src: GUESS (low)
    unsigned char greenHigh[0x2];           // 05  src: GUESS (low)
    unsigned char blueHigh[0x8];           // 07  src: GUESS (low)
};
}

namespace {
// Struct_14119bd50_g16_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_14119bd50_g16_el {
    unsigned char gammaSample[0x2];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_14119bd50_g16to_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14119bd50_g16to_el {
    unsigned char linearSample[0x2];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_14119bd50_ri: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14119bd50_ri {
    unsigned char _pad_0[0x8];
    unsigned char colorType[0x1];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char bitDepth[0x1];           // 09  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char channels[0x6];           // 0A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14119bd50_ri) == 0x10, "Struct_14119bd50_ri layout");
}

namespace {
// Struct_14119bd50_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14119bd50_dst {
    unsigned char _pad_0[0x2];
    unsigned char blueBytes[0x6];  // 02  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14119bd50_dst) == 0x8, "Struct_14119bd50_dst layout");
}

namespace {
// Struct_14119bd50_bg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14119bd50_bg {
    unsigned char _pad_0[0x2];
    unsigned short red;               // 02  src: GUESS (low)
    unsigned short green;               // 04  src: GUESS (low)
    unsigned short blue;               // 06  src: GUESS (low)
    char row;                         // 08  src: GUESS (low)
    unsigned char grayHigh[0x7];           // 09  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14119bd50_bg) == 0x10, "Struct_14119bd50_bg layout");
}

namespace {
// Struct_14119bd50_bg1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14119bd50_bg1 {
    unsigned char _pad_0[0x2];
    unsigned short red;               // 02  src: GUESS (low)
    unsigned short green;               // 04  src: GUESS (low)
    unsigned short blue;               // 06  src: GUESS (low)
    short gray;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14119bd50_bg1) == 0xA, "Struct_14119bd50_bg1 layout");
}

namespace {
// Struct_14119bd50_tv: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14119bd50_tv {
    unsigned char _pad_0[0x2];
    unsigned short red;               // 02  src: GUESS (low)
    unsigned short green;               // 04  src: GUESS (low)
    unsigned short blue;               // 06  src: GUESS (low)
    short gray;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14119bd50_tv) == 0xA, "Struct_14119bd50_tv layout");
}
typedef unsigned char B;
typedef unsigned short U16;
#define W16(p) ((U16)((U16)(p)[0] * 0x100 + (U16)(p)[1]))
#define TB(base, idx) (*(B*)((unsigned long long)(idx) + (base)))
extern "C" void sub_14119bd50(Struct_14119bd50_ri* ri, B* row, Struct_14119bd50_tv* tv, Struct_14119bd50_bg* bg, Struct_14119bd50_bg1* bg1, long long gt,
                              long long gfrom, long long gto, long long g16, long long g16from, long long g16to,
                              B shift) {
    if (bg != 0) {
        B ct = ((unsigned*)ri)[2];
        unsigned width = *(unsigned*)ri;
        unsigned long long n = width;
        if ((ct & 4) == 0 || (ct != 3 && tv != 0)) {
            if (ct == 0) {
                char depth = *((char*)ri->bitDepth);
                if (depth == 1) {
                    int bit = 7;
                    if (width != 0) {
                        do {
                            B sh = bit;
                            if ((U16)(*row >> (sh & 0x1f) & 1) == (U16)tv->gray) {
                                B v = (B)(0x7f7f >> (7 - sh & 0x1f)) & *row;
                                *row = v;
                                *row = bg->row << (sh & 0x1f) | v;
                            }
                            if (bit == 0) {
                                bit = 7;
                                row = row + 1;
                            } else {
                                bit = bit + -1;
                            }
                            n = n - 1;
                        } while (n != 0);
                    }
                } else if (depth == 2) {
                    if (gt == 0) {
                        int bit = 6;
                        if (width != 0) {
                            do {
                                B sh = bit;
                                if ((U16)(*row >> (sh & 0x1f) & 3) == (U16)tv->gray) {
                                    B v = (B)(0x3f3f >> (6 - sh & 0x1f)) & *row;
                                    *row = v;
                                    *row = bg->row << (sh & 0x1f) | v;
                                }
                                if (bit == 0) {
                                    bit = 6;
                                    row = row + 1;
                                } else {
                                    bit = bit + -2;
                                }
                                n = n - 1;
                            } while (n != 0);
                        }
                    } else {
                        int bit = 6;
                        if (width != 0) {
                            do {
                                B cur = *row;
                                B sh = bit;
                                B px = cur >> (sh & 0x1f) & 3;
                                if ((U16)px == (U16)tv->gray) {
                                    cur = (B)(0x3f3f >> (6 - sh & 0x1f)) & cur;
                                    *row = cur;
                                    *row = bg->row << (sh & 0x1f) | cur;
                                } else {
                                    *row = (B)(0x3f3f >> (6 - sh & 0x1f)) & cur |
                                           (*(B*)(((long long)(int)((((unsigned)px * 4 | (unsigned)px) << 2 | (unsigned)px) << 2) |
                                                   (unsigned long long)px) +
                                                  gt) >>
                                            6) << (sh & 0x1f);
                                }
                                if (bit == 0) {
                                    bit = 6;
                                    row = row + 1;
                                } else {
                                    bit = bit + -2;
                                }
                                n = n - 1;
                            } while (n != 0);
                        }
                    }
                } else if (depth == 4) {
                    if (gt == 0) {
                        int bit = 4;
                        if (width != 0) {
                            do {
                                B sh = bit;
                                if ((U16)(*row >> (sh & 0x1f) & 0xf) == (U16)tv->gray) {
                                    B v = (B)(0xf0f >> (4 - sh & 0x1f)) & *row;
                                    *row = v;
                                    *row = bg->row << (sh & 0x1f) | v;
                                }
                                if (bit == 0) {
                                    bit = 4;
                                    row = row + 1;
                                } else {
                                    bit = bit + -4;
                                }
                                n = n - 1;
                            } while (n != 0);
                        }
                    } else {
                        int bit = 4;
                        if (width != 0) {
                            do {
                                B cur = *row;
                                B sh = bit;
                                B px = cur >> (sh & 0x1f) & 0xf;
                                if ((U16)px == (U16)tv->gray) {
                                    cur = (B)(0xf0f >> (4 - sh & 0x1f)) & cur;
                                    *row = cur;
                                    *row = bg->row << (sh & 0x1f) | cur;
                                } else {
                                    *row = (B)(0xf0f >> (4 - sh & 0x1f)) & cur |
                                           (*(B*)(((long long)(int)((unsigned)px << 4) | (unsigned long long)px) + gt) >> 4)
                                               << (sh & 0x1f);
                                }
                                if (bit == 0) {
                                    bit = 4;
                                    row = row + 1;
                                } else {
                                    bit = bit + -4;
                                }
                                n = n - 1;
                            } while (n != 0);
                        }
                    }
                } else if (depth == 8) {
                    if (gt == 0) {
                        if (width != 0) {
                            do {
                                if ((U16)*row == (U16)tv->gray) *row = bg->row;
                                row = row + 1;
                                n = n - 1;
                            } while (n != 0);
                        }
                    } else if (width != 0) {
                        do {
                            if ((U16)*row == (U16)tv->gray)
                                *row = bg->row;
                            else
                                *row = *(B*)((unsigned long long)*row + gt);
                            row = row + 1;
                            n = n - 1;
                        } while (n != 0);
                    }
                } else if (depth == 16) {
                    if (g16 == 0) {
                        if (width != 0) {
                            do {
                                if ((U16)((U16)*row * 0x100 + (U16)row[1]) == tv->gray) {
                                    *row = *(B*)&bg->grayHigh;
                                    row[1] = bg->row;
                                }
                                row = row + 2;
                                n = n - 1;
                            } while (n != 0);
                        }
                    } else if (width != 0) {
                        do {
                            if ((U16)((U16)*row * 0x100 + (U16)row[1]) == tv->gray) {
                                *row = *(B*)&bg->grayHigh;
                                row[1] = bg->row;
                            } else {
                                U16 v = *(U16*)(*(long long*)(g16 + (unsigned long long)(row[1] >> (shift & 0x3f)) * 8) +
                                                (unsigned long long)*row * 2);
                                row[1] = v;
                                *row = v >> 8;
                            }
                            row = row + 2;
                            n = n - 1;
                        } while (n != 0);
                    }
                }
            } else if (ct == 2) {
                if (*((char*)ri->bitDepth) == 8) {
                    if (gt == 0) {
                        if (width != 0) {
                            row = row + 2;
                            do {
                                if ((U16)row[-2] == (U16)tv->red && (U16)row[-1] == (U16)tv->green &&
                                    (U16)*row == (U16)tv->blue) {
                                    row[-2] = *(B*)&bg->red;
                                    row[-1] = *(B*)&bg->green;
                                    *row = *(B*)&bg->blue;
                                }
                                row = row + 3;
                                n = n - 1;
                            } while (n != 0);
                        }
                    } else if (width != 0) {
                        row = row + 2;
                        do {
                            if ((U16)row[-2] == (U16)tv->red && (U16)row[-1] == (U16)tv->green &&
                                (U16)*row == (U16)tv->blue) {
                                row[-2] = *(B*)&bg->red;
                                row[-1] = *(B*)&bg->green;
                                *row = *(B*)&bg->blue;
                            } else {
                                row[-2] = *(B*)((unsigned long long)row[-2] + gt);
                                row[-1] = *(B*)((unsigned long long)row[-1] + gt);
                                *row = *(B*)((unsigned long long)*row + gt);
                            }
                            row = row + 3;
                            n = n - 1;
                        } while (n != 0);
                    }
                } else if (g16 == 0) {
                    if (width != 0) {
                        row = row + 2;
                        do {
                            if ((U16)((U16)row[-2] * 0x100 + (U16)row[-1]) == tv->red &&
                                (U16)((U16)*row * 0x100 + (U16)row[1]) == tv->green &&
                                (U16)((U16)row[2] * 0x100 + (U16)row[3]) == tv->blue) {
                                row[-2] = *(B*)&((Struct_14119bd50_a3*)bg)->redHigh[0];
                                row[-1] = *(B*)&bg->red;
                                *row = *(B*)&((Struct_14119bd50_a3*)bg)->greenHigh[0];
                                row[1] = *(B*)&bg->green;
                                row[2] = *(B*)&((Struct_14119bd50_a3*)bg)->blueHigh[0];
                                row[3] = *(B*)&bg->blue;
                            }
                            row = row + 6;
                            n = n - 1;
                        } while (n != 0);
                    }
                } else if (width != 0) {
                    row = row + 2;
                    do {
                        if ((U16)((U16)row[-2] * 0x100 + (U16)row[-1]) == tv->red &&
                            (U16)((U16)*row * 0x100 + (U16)row[1]) == tv->green &&
                            (U16)((U16)row[2] * 0x100 + (U16)row[3]) == tv->blue) {
                            row[-2] = *(B*)&((Struct_14119bd50_a3*)bg)->redHigh[0];
                            row[-1] = *(B*)&bg->red;
                            *row = *(B*)&((Struct_14119bd50_a3*)bg)->greenHigh[0];
                            row[1] = *(B*)&bg->green;
                            row[2] = *(B*)&((Struct_14119bd50_a3*)bg)->blueHigh[0];
                            row[3] = *(B*)&bg->blue;
                        } else {
                            U16 v = *(U16*)&((Struct_14119bd50_g16_el*)(*(long long*)(g16 + (unsigned long long)(row[-1] >> (shift & 0x3f)) * 8)))[(unsigned long long)row[-2]].gammaSample[0];
                            row[-1] = v;
                            row[-2] = v >> 8;
                            v = *(U16*)(*(long long*)(g16 + (unsigned long long)(row[1] >> (shift & 0x3f)) * 8) +
                                        (unsigned long long)*row * 2);
                            row[1] = v;
                            *row = v >> 8;
                            v = *(U16*)&((Struct_14119bd50_g16_el*)(*(long long*)(g16 + (unsigned long long)(row[3] >> (shift & 0x3f)) * 8)))[(unsigned long long)row[2]].gammaSample[0];
                            row[3] = v;
                            row[2] = v >> 8;
                        }
                        row = row + 6;
                        n = n - 1;
                    } while (n != 0);
                }
            } else if (ct == 4) {
                if (*((char*)ri->bitDepth) == 8) {
                    if (gto == 0 || gfrom == 0 || gt == 0) {
                        B* dst = row;
                        if (width != 0) {
                            do {
                                B a = row[1];
                                if (a == 0xff) {
                                    *dst = *row;
                                } else if (a == 0) {
                                    *dst = bg->row;
                                } else {
                                    U16 v = (0xff - (U16)a) * bg1->gray + (U16)*row * (U16)a + 0x80;
                                    *dst = (unsigned)(v >> 8) + (unsigned)v >> 8;
                                }
                                row = row + 2;
                                n = n - 1;
                                dst = dst + 1;
                            } while (n != 0);
                        }
                    } else {
                        B* dst = row;
                        if (width != 0) {
                            do {
                                B a = row[1];
                                if (a == 0xff) {
                                    *dst = TB(gt, *row);
                                } else if (a != 0) {
                                    U16 v = (0xff - (U16)a) * bg1->gray + (U16)TB(gto, *row) * (U16)a + 0x80;
                                    *dst = TB(gfrom, (int)((unsigned)(v >> 8) + (unsigned)v) >> 8 & 0xff);
                                } else {
                                    *dst = bg->row;
                                }
                                row = row + 2;
                                n = n - 1;
                                dst = dst + 1;
                            } while (n != 0);
                        }
                    }
                } else if (g16 == 0 || g16from == 0 || g16to == 0) {
                    if (width != 0) {
                        B* p = row + 3;
                        do {
                            U16 a = (U16)p[-1] * 0x100 + (U16)*p;
                            if (a == 0xffff) {
                                *(U16*)row = *(U16*)(p + -3);
                            } else if (a == 0) {
                                *row = *(B*)&bg->grayHigh;
                                row[1] = bg->row;
                            } else {
                                unsigned v = (0xffff - (unsigned)a) * (unsigned)(U16)bg1->gray + 0x8000 +
                                             (unsigned)(U16)((U16)p[-3] * 0x100 + (U16)p[-2]) * (unsigned)a;
                                int r = (v >> 0x10) + v;
                                row[1] = (unsigned)r >> 0x10;
                                *row = (unsigned)r >> 0x18;
                            }
                            p = p + 4;
                            row = row + 2;
                            n = n - 1;
                        } while (n != 0);
                    }
                } else if (width != 0) {
                    B* p = row + 1;
                    do {
                        U16 a = (U16)p[1] * 0x100 + (U16)p[2];
                        if (a == 0xffff) {
                            U16 v = *(U16*)&((Struct_14119bd50_g16_el*)(*(long long*)(g16 + (unsigned long long)(*p >> (shift & 0x3f)) * 8)))[(unsigned long long)p[-1]].gammaSample[0];
                            row[1] = v;
                            *row = v >> 8;
                        } else if (a != 0) {
                            unsigned v = (0xffff - (unsigned)a) * (unsigned)(U16)bg1->gray +
                                         (unsigned)*(U16*)&((Struct_14119bd50_g16to_el*)(*(long long*)(g16to + (unsigned long long)(*p >> (shift & 0x3f)) * 8)))[(unsigned long long)p[-1]].linearSample[0] * (unsigned)a + 0x8000;
                            v = (v >> 0x10) + v;
                            U16 o = *(U16*)(((long long*)g16from)[(((unsigned long long)(v >> 0x10) & 0xff) >> (shift & 0x3f))] +
                                            (unsigned long long)(v >> 0x18) * 2);
                            row[1] = o;
                            *row = o >> 8;
                        } else {
                            *row = *(B*)&bg->grayHigh;
                            row[1] = bg->row;
                        }
                        p = p + 4;
                        row = row + 2;
                        n = n - 1;
                    } while (n != 0);
                }
            } else if (ct == 6) {
                if (*((char*)ri->bitDepth) == 8) {
                    if (gto == 0 || gfrom == 0 || gt == 0) {
                        if (width != 0) {
                            B* dst = row + 2;
                            row = row + 1;
                            do {
                                B a = row[2];
                                if (a == 0xff) {
                                    dst[-2] = row[-1];
                                    dst[-1] = *row;
                                    *dst = row[1];
                                } else if (a == 0) {
                                    dst[-2] = *(B*)&bg->red;
                                    dst[-1] = *(B*)&bg->green;
                                    *dst = *(B*)&bg->blue;
                                } else {
                                    short ia = 0xff - (U16)a;
                                    U16 v = (U16)row[-1] * (U16)a + bg->red * ia + 0x80;
                                    dst[-2] = (unsigned)(v >> 8) + (unsigned)v >> 8;
                                    v = bg->green * ia + (U16)*row * (U16)a + 0x80;
                                    dst[-1] = (unsigned)(v >> 8) + (unsigned)v >> 8;
                                    v = (U16)row[1] * (U16)a + bg->blue * ia + 0x80;
                                    *dst = (unsigned)(v >> 8) + (unsigned)v >> 8;
                                }
                                row = row + 4;
                                dst = dst + 3;
                                n = n - 1;
                            } while (n != 0);
                        }
                    } else if (width != 0) {
                        B* dst = row + 2;
                        row = row + 1;
                        do {
                            B a = row[2];
                            if (a == 0xff) {
                                dst[-2] = TB(gt, row[-1]);
                                dst[-1] = TB(gt, *row);
                                *dst = TB(gt, row[1]);
                            } else if (a != 0) {
                                short ia = 0xff - (U16)a;
                                U16 v = (U16)TB(gto, row[-1]) * (U16)a + bg1->red * ia + 0x80;
                                dst[-2] = TB(gfrom, (int)((unsigned)(v >> 8) + (unsigned)v) >> 8 & 0xff);
                                v = (U16)TB(gto, *row) * (U16)a + bg1->green * ia + 0x80;
                                dst[-1] = TB(gfrom, (int)((unsigned)(v >> 8) + (unsigned)v) >> 8 & 0xff);
                                v = (U16)TB(gto, row[1]) * (U16)a + bg1->blue * ia + 0x80;
                                *dst = TB(gfrom, (int)((unsigned)(v >> 8) + (unsigned)v) >> 8 & 0xff);
                            } else {
                                dst[-2] = *(B*)&bg->red;
                                dst[-1] = *(B*)&bg->green;
                                *dst = *(B*)&bg->blue;
                            }
                            row = row + 4;
                            dst = dst + 3;
                            n = n - 1;
                        } while (n != 0);
                    }
                } else if (g16 == 0 || g16from == 0 || g16to == 0) {
                    if (width != 0) {
                        B* dst = row + 2;
                        row = row + 7;
                        do {
                            U16 a = (U16)row[-1] * 0x100 + (U16)*row;
                            if (a == 0xffff) {
                                *(unsigned*)(dst + -2) = *(unsigned*)(row + -7);
                                *(U16*)((Struct_14119bd50_dst*)dst)->blueBytes = *(U16*)(row + -3);
                            } else if (a == 0) {
                                dst[-2] = *(B*)&((Struct_14119bd50_a3*)bg)->redHigh[0];
                                dst[-1] = *(B*)&bg->red;
                                *dst = *(B*)&((Struct_14119bd50_a3*)bg)->greenHigh[0];
                                dst[1] = *(B*)&bg->green;
                                dst[2] = *(B*)&((Struct_14119bd50_a3*)bg)->blueHigh[0];
                                dst[3] = *(B*)&bg->blue;
                            } else {
                                B b4 = row[-4];
                                B b5 = row[-5];
                                B b3 = row[-3];
                                int ia = 0xffff - (unsigned)a;
                                B b2 = row[-2];
                                unsigned v = (unsigned)(U16)bg->red * ia +
                                             (unsigned)(U16)((U16)row[-7] * 0x100 + (U16)row[-6]) * (unsigned)a + 0x8000;
                                int r = (v >> 0x10) + v;
                                dst[-1] = (unsigned)r >> 0x10;
                                dst[-2] = (unsigned)r >> 0x18;
                                v = (unsigned)(U16)((U16)b5 * 0x100 + (U16)b4) * (unsigned)a + (unsigned)(U16)bg->green * ia + 0x8000;
                                r = (v >> 0x10) + v;
                                dst[1] = (unsigned)r >> 0x10;
                                *dst = (unsigned)r >> 0x18;
                                v = (unsigned)(U16)bg->blue * ia + 0x8000 + (unsigned)(U16)((U16)b3 * 0x100 + (U16)b2) * (unsigned)a;
                                r = (v >> 0x10) + v;
                                dst[3] = (unsigned)r >> 0x10;
                                dst[2] = (unsigned)r >> 0x18;
                            }
                            row = row + 8;
                            dst = dst + 6;
                            n = n - 1;
                        } while (n != 0);
                    }
                } else if (width != 0) {
                    B* dst = row + 2;
                    row = row + 1;
                    do {
                        U16 a = (U16)row[5] * 0x100 + (U16)row[6];
                        if (a == 0xffff) {
                            U16 v = *(U16*)&((Struct_14119bd50_g16_el*)(*(long long*)(g16 + (unsigned long long)(*row >> (shift & 0x3f)) * 8)))[(unsigned long long)row[-1]].gammaSample[0];
                            dst[-1] = v;
                            dst[-2] = v >> 8;
                            v = *(U16*)&((Struct_14119bd50_g16_el*)(*(long long*)(g16 + (unsigned long long)(row[2] >> (shift & 0x3f)) * 8)))[(unsigned long long)row[1]].gammaSample[0];
                            dst[1] = v;
                            *dst = v >> 8;
                            v = *(U16*)&((Struct_14119bd50_g16_el*)(*(long long*)(g16 + (unsigned long long)(row[4] >> (shift & 0x3f)) * 8)))[(unsigned long long)row[3]].gammaSample[0];
                            dst[3] = v;
                            dst[2] = v >> 8;
                        } else if (a != 0) {
                            int ia = 0xffff - (unsigned)a;
                            unsigned v = (unsigned)(U16)bg1->red * ia +
                                         (unsigned)*(U16*)&((Struct_14119bd50_g16to_el*)(*(long long*)(g16to + (unsigned long long)(*row >> (shift & 0x3f)) * 8)))[(unsigned long long)row[-1]].linearSample[0] * (unsigned)a + 0x8000;
                            v = (v >> 0x10) + v;
                            U16 o = *(U16*)(((long long*)g16from)[(((unsigned long long)(v >> 0x10) & 0xff) >> (shift & 0x3f))] +
                                            (unsigned long long)(v >> 0x18) * 2);
                            dst[-2] = o >> 8;
                            dst[-1] = o;
                            v = (unsigned)(U16)bg1->green * ia +
                                (unsigned)*(U16*)&((Struct_14119bd50_g16to_el*)(*(long long*)(g16to + (unsigned long long)(row[2] >> (shift & 0x3f)) * 8)))[(unsigned long long)row[1]].linearSample[0] * (unsigned)a + 0x8000;
                            v = (v >> 0x10) + v;
                            o = *(U16*)(((long long*)g16from)[(((unsigned long long)(v >> 0x10) & 0xff) >> (shift & 0x3f))] +
                                        (unsigned long long)(v >> 0x18) * 2);
                            dst[1] = o;
                            *dst = o >> 8;
                            v = (unsigned)(U16)bg1->blue * ia +
                                (unsigned)*(U16*)&((Struct_14119bd50_g16to_el*)(*(long long*)(g16to + (unsigned long long)(row[4] >> (shift & 0x3f)) * 8)))[(unsigned long long)row[3]].linearSample[0] * (unsigned)a + 0x8000;
                            v = (v >> 0x10) + v;
                            o = *(U16*)(((long long*)g16from)[(((unsigned long long)(v >> 0x10) & 0xff) >> (shift & 0x3f))] +
                                        (unsigned long long)(v >> 0x18) * 2);
                            dst[3] = o;
                            dst[2] = o >> 8;
                        } else {
                            dst[-2] = *(B*)&((Struct_14119bd50_a3*)bg)->redHigh[0];
                            dst[-1] = *(B*)&bg->red;
                            *dst = *(B*)&((Struct_14119bd50_a3*)bg)->greenHigh[0];
                            dst[1] = *(B*)&bg->green;
                            dst[2] = *(B*)&((Struct_14119bd50_a3*)bg)->blueHigh[0];
                            dst[3] = *(B*)&bg->blue;
                        }
                        row = row + 8;
                        dst = dst + 6;
                        n = n - 1;
                    } while (n != 0);
                }
            }
            if (((B)((unsigned*)ri)[2] & 4) != 0) {
                *((char*)ri->channels) = *((char*)ri->channels) + -1;
                *(B*)ri->colorType = (B)((unsigned*)ri)[2] & 0xfb;
                B bits = *((char*)ri->bitDepth) * *((char*)ri->channels);
                *((B*)ri + 0xb) = bits;
                if (7 < bits) {
                    ((unsigned*)ri)[1] = (bits >> 3) * width;
                    return;
                }
                ((unsigned*)ri)[1] = bits * width + 7 >> 3;
            }
        }
    }
}
