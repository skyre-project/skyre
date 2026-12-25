// name: inflate_fast  // src: FO4_PDB (inflate_fast, obj ?, Diaphora partial match (Callee found diffing matches assembly (iteration #1), ratio 0.750), agrees with candidate rank 1)
// sub_140a9b990 -- zlib inflate_fast(strm, start): fast inflate loop used while avail_in >= 6 and avail_out >= 258.
// Pointers run one byte behind (pre-increment access), the bit buffer is refilled to >= 15 bits, and the
// distance copy handles the three window layouts (no wrap / wrapped window / contiguous window).
namespace {
struct State {
    unsigned mode;                      // 0x00
    unsigned last;                      // 0x04
    unsigned wrap;                      // 0x08
    unsigned havedict;                  // 0x0C
    unsigned flags;                     // 0x10
    unsigned dmax;                      // 0x14
    unsigned check;                     // 0x18
    unsigned total;                     // 0x1C
    void* head;                         // 0x20
    unsigned wbits;                     // 0x28
    unsigned wsize;                     // 0x2C
    unsigned whave;                     // 0x30
    unsigned wnext;                     // 0x34
    unsigned char* window;              // 0x38
    unsigned hold;                      // 0x40
    unsigned bits;                      // 0x44
    unsigned length;                    // 0x48
    unsigned offset;                    // 0x4C
    unsigned extra;                     // 0x50
    unsigned pad54;                     // 0x54
    const unsigned* lencode;            // 0x58
    const unsigned* distcode;           // 0x60
    unsigned lenbits;                   // 0x68
    unsigned distbits;                  // 0x6C
    char body[0x1bd8 - 0x70];
    unsigned sane;  // 0x1BD8
};
struct ZStream {
    const unsigned char* next_in;       // 0x00
    unsigned avail_in;                  // 0x08
    unsigned total_in;                  // 0x0C
    unsigned char* next_out;            // 0x10
    unsigned avail_out;                 // 0x18
    unsigned total_out;                 // 0x1C
    const char* msg;                    // 0x20
    State* state;                       // 0x28
};
}  // namespace
extern "C" void sub_140a9b990(ZStream* strm, unsigned start) {
    State* st = strm->state;  // src: GUESS (high) (state pointer of the stream)
    const unsigned char* in = strm->next_in - 1;  // src: GUESS (medium) (input cursor, one byte behind)
    const unsigned char* last = in + (strm->avail_in - 5);  // src: GUESS (medium) (last safe input position)
    unsigned char* out = strm->next_out - 1;  // src: GUESS (medium) (output cursor, one byte behind)
    unsigned char* beg = out - (start - strm->avail_out);  // src: GUESS (medium) (start of output buffer)
    unsigned char* end = out + (strm->avail_out - 257);  // src: GUESS (medium) (last safe output position)
    unsigned wsize = st->wsize;  // src: GUESS (high) (window size from state)
    unsigned whave = st->whave;  // src: GUESS (high) (bytes available in window)
    unsigned wnext = st->wnext;  // src: GUESS (high) (window write index)
    unsigned char* window = st->window;  // src: GUESS (high) (sliding window buffer)
    unsigned hold = st->hold;  // src: GUESS (high) (bit accumulator)
    unsigned bits = st->bits;  // src: GUESS (high) (bits held in accumulator)
    const unsigned* lcode = st->lencode;  // src: GUESS (high) (length/literal Huffman table)
    const unsigned* dcode = st->distcode;  // src: GUESS (high) (distance Huffman table)
    unsigned lmask = (1u << st->lenbits) - 1;  // src: GUESS (high) (length table index mask)
    unsigned dmask = (1u << st->distbits) - 1;  // src: GUESS (high) (distance table index mask)
    unsigned here, op, len, dist;  // src: GUESS (medium) (table entry, op/bit count, match length, match distance)
    unsigned char* from;  // src: GUESS (medium) (match source pointer)
    do {
        if (bits < 15) {
            hold += (unsigned)in[1] << bits;
            hold += (unsigned)in[2] << (bits + 8);
            in += 2;
            bits += 16;
        }
        here = lcode[hold & lmask];
    dolen:
        op = (here >> 8) & 0xff;
        hold >>= op;
        bits -= op;
        op = here & 0xff;
        if (op == 0) {
            *++out = (unsigned char)(here >> 16);
        } else if (op & 16) {
            len = here >> 16;
            op &= 15;
            if (op) {
                if (bits < op) {
                    hold += (unsigned)*++in << bits;
                    bits += 8;
                }
                len += hold & ((1u << op) - 1);
                hold >>= op;
                bits -= op;
            }
            if (bits < 15) {
                hold += (unsigned)in[1] << bits;
                hold += (unsigned)in[2] << (bits + 8);
                in += 2;
                bits += 16;
            }
            here = dcode[hold & dmask];
        dodist:
            op = (here >> 8) & 0xff;
            hold >>= op;
            bits -= op;
            op = here & 0xff;
            if (op & 16) {
                dist = here >> 16;
                op &= 15;
                if (bits < op) {
                    hold += (unsigned)*++in << bits;
                    bits += 8;
                    if (bits < op) {
                        hold += (unsigned)*++in << bits;
                        bits += 8;
                    }
                }
                dist += hold & ((1u << op) - 1);
                hold >>= op;
                bits -= op;
                op = (unsigned)(out - beg);
                if (dist > op) {
                    op = dist - op;
                    if (op > whave) {
                        if (st->sane) {
                            strm->msg = "invalid distance too far back";
                            st->mode = 0x1d;
                            break;
                        }
                    }
                    from = window - 1;
                    if (wnext == 0) {
                        from += wsize - op;
                        if (op < len) {
                            len -= op;
                            do {
                                *++out = *++from;
                            } while (--op);
                            from = out - dist;
                        }
                    } else if (wnext < op) {
                        from += wsize + wnext - op;
                        op -= wnext;
                        if (op < len) {
                            len -= op;
                            do {
                                *++out = *++from;
                            } while (--op);
                            from = window - 1;
                            if (wnext < len) {
                                op = wnext;
                                len -= op;
                                do {
                                    *++out = *++from;
                                } while (--op);
                                from = out - dist;
                            }
                        }
                    } else {
                        from += wnext - op;
                        if (op < len) {
                            len -= op;
                            do {
                                *++out = *++from;
                            } while (--op);
                            from = out - dist;
                        }
                    }
                    while (len > 2) {
                        out[1] = from[1];
                        out[2] = from[2];
                        out[3] = from[3];
                        out += 3;
                        from += 3;
                        len -= 3;
                    }
                    if (len) {
                        *++out = *++from;
                        if (len > 1) *++out = *++from;
                    }
                } else {
                    from = out - dist;
                    do {
                        out[1] = from[1];
                        out[2] = from[2];
                        out[3] = from[3];
                        out += 3;
                        from += 3;
                        len -= 3;
                    } while (len > 2);
                    if (len) {
                        *++out = *++from;
                        if (len > 1) *++out = *++from;
                    }
                }
            } else if ((op & 64) == 0) {
                here = dcode[(here >> 16) + (hold & ((1u << op) - 1))];
                goto dodist;
            } else {
                strm->msg = "invalid distance code";
                st->mode = 0x1d;
                break;
            }
        } else if ((op & 64) == 0) {
            here = lcode[(here >> 16) + (hold & ((1u << op) - 1))];
            goto dolen;
        } else if (op & 32) {
            st->mode = 0xb;
            break;
        } else {
            strm->msg = "invalid literal/length code";
            st->mode = 0x1d;
            break;
        }
    } while (in < last && out < end);
    len = bits >> 3;
    in -= len;
    bits -= len << 3;
    hold &= (1u << bits) - 1;
    strm->next_in = in + 1;
    strm->next_out = out + 1;
    strm->avail_in = (unsigned)(last - in) + 5;
    strm->avail_out = (unsigned)(end - out) + 257;
    st->hold = hold;
    st->bits = bits;
}
