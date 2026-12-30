// name: Utf8Length  // src: GUESS (confidence: high) (UTF-8 code-point counting loop with lead-byte masks)
#include "skd_ints.h"

namespace {
// Struct_140d05b60_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d05b60_p {
    unsigned char _pad_0[0x1];
    unsigned char secondByte[0x1];           // 01  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdByte[0x1];           // 02  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk03[0x1];           // 03  src: SHAPE (embedded object: address only)
    unsigned char unk04[0x1];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk05[0x3];           // 05  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d05b60_p) == 0x8, "Struct_140d05b60_p layout");
}
// sub_140d05b60 -- UTF-8 string length (in code points): counts the characters of the NUL-
// terminated UTF-8 string `s`, looking at no more than `maxBytes` bytes (maxBytes == -1:
// unbounded, driven by the iterator-step helper sub_140d048a0(&p) which returns 0 at the end).
// The decoder handles 1..6-byte sequences (lead masks 0xe0/0xf0/0xf8/0xfc/0xfe); a truncated or
// malformed sequence still counts as one character and leaves the cursor after the bytes
// consumed so far; a NUL in the middle of a sequence ends the count.  Overlong forms, surrogates
// (0xd800..0xdfff) and 0xfffe/0xffff are rejected by the 3-byte validity test.
extern "C" long long Scaleform_UTF8Util_DecodeNextChar_Advance0(void* pp);  // 140d048a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d05b60(const unsigned char* s, s64 maxBytes) {
    s64 count = 0;
    if (maxBytes == -1) {
        int r = Scaleform_UTF8Util_DecodeNextChar_Advance0(&s);
        while (r != 0) {
            ++count;
            r = Scaleform_UTF8Util_DecodeNextChar_Advance0(&s);
        }
    } else {
        const Struct_140d05b60_p* p = (Struct_140d05b60_p*)s;
        if (0 < maxBytes) {
            unsigned char leadByte;
            while (leadByte = *(const unsigned char*)p, leadByte != 0) {
                const unsigned char* q = (const unsigned char*)&p->secondByte;
                unsigned v;
                bool small;
                if ((char)leadByte < 0) {
                    if ((leadByte & 0xe0) == 0xc0) {
                        unsigned char secondByte = *q;
                        if (secondByte == 0) return count;
                        if ((secondByte & 0xc0) == 0x80) {
                            q = (const unsigned char*)&p->thirdByte;
                            v = ((int)(char)leadByte & 0x1fU) << 6 | (int)(char)secondByte & 0x3fU;
                            small = v < 0x80;
                        lab_c1:
                            if (!small) goto lab_c3;
                        }
                    } else if ((leadByte & 0xf0) == 0xe0) {
                        unsigned char secondByte = *q;
                        if (secondByte == 0) return count;
                        if ((secondByte & 0xc0) == 0x80) {
                            q = (const unsigned char*)&p->thirdByte;
                            unsigned char thirdByte = *q;
                            if (thirdByte == 0) return count;
                            if ((thirdByte & 0xc0) == 0x80) {
                                q = (const unsigned char*)&p->unk03;
                                v = ((int)(char)leadByte & 0xfU) << 12 | ((int)(char)secondByte & 0x3fU) << 6 | (int)(char)thirdByte & 0x3fU;
                                if (0x7ff < v && 0x7ff < v - 0xd800 && 1 < v - 0xfffe) goto lab_c3;
                            }
                        }
                    } else if ((leadByte & 0xf8) == 0xf0) {
                        unsigned char secondByte = *q;
                        if (secondByte == 0) return count;
                        if ((secondByte & 0xc0) == 0x80) {
                            q = (const unsigned char*)&p->thirdByte;
                            unsigned char thirdByte = *q;
                            if (thirdByte == 0) return count;
                            if ((thirdByte & 0xc0) == 0x80) {
                                q = (const unsigned char*)&p->unk03;
                                unsigned char fourthByte = *q;
                                if (fourthByte == 0) return count;
                                if ((fourthByte & 0xc0) == 0x80) {
                                    v = ((int)(char)leadByte & 7U) << 18 | ((int)(char)secondByte & 0x3fU) << 12 |
                                        ((int)(char)thirdByte & 0x3fU) << 6 | (int)(char)fourthByte & 0x3fU;
                                    small = v < 0x10000;
                                lab_bd:
                                    q = q + 1;
                                    goto lab_c1;
                                }
                            }
                        }
                    } else if ((leadByte & 0xfc) == 0xf8) {
                        unsigned char secondByte = *q;
                        if (secondByte == 0) return count;
                        if ((secondByte & 0xc0) == 0x80) {
                            q = (const unsigned char*)&p->thirdByte;
                            unsigned char thirdByte = *q;
                            if (thirdByte == 0) return count;
                            if ((thirdByte & 0xc0) == 0x80) {
                                q = (const unsigned char*)&p->unk03;
                                unsigned char fourthByte = *q;
                                if (fourthByte == 0) return count;
                                if ((fourthByte & 0xc0) == 0x80) {
                                    q = (const unsigned char*)&p->unk04;
                                    unsigned char fifthByte = *q;
                                    if (fifthByte == 0) return count;
                                    if ((fifthByte & 0xc0) == 0x80) {
                                        q = (const unsigned char*)&p->unk05;
                                        v = ((int)(char)leadByte & 3U) << 24 | ((int)(char)secondByte & 0x3fU) << 18 |
                                            ((int)(char)thirdByte & 0x3fU) << 12 | ((int)(char)fourthByte & 0x3fU) << 6 | (int)(char)fifthByte & 0x3fU;
                                        small = v < 0x200000;
                                        goto lab_c1;
                                    }
                                }
                            }
                        }
                    } else if ((leadByte & 0xfe) == 0xfc) {
                        unsigned char secondByte = *q;
                        if (secondByte == 0) return count;
                        if ((secondByte & 0xc0) == 0x80) {
                            q = (const unsigned char*)&p->thirdByte;
                            unsigned char thirdByte = *q;
                            if (thirdByte == 0) return count;
                            if ((thirdByte & 0xc0) == 0x80) {
                                q = (const unsigned char*)&p->unk03;
                                unsigned char fourthByte = *q;
                                if (fourthByte == 0) return count;
                                if ((fourthByte & 0xc0) == 0x80) {
                                    q = (const unsigned char*)&p->unk04;
                                    unsigned char fifthByte = *q;
                                    if (fifthByte == 0) return count;
                                    if ((fifthByte & 0xc0) == 0x80) {
                                        q = (const unsigned char*)&p->unk05;
                                        unsigned char sixthByte = *q;
                                        if (sixthByte == 0) return count;
                                        if ((sixthByte & 0xc0) == 0x80) {
                                            v = ((int)(char)leadByte & 1U) << 30 | ((int)(char)secondByte & 0x3fU) << 24 |
                                                ((int)(char)thirdByte & 0x3fU) << 18 | ((int)(char)fourthByte & 0x3fU) << 12 |
                                                ((int)(char)fifthByte & 0x3fU) << 6 | (int)(char)sixthByte & 0x3fU;
                                            small = v < 0x4000000;
                                            goto lab_bd;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v = (unsigned)(char)leadByte;
                lab_c3:
                    if (v == 0) return count;
                }
                ++count;
                p = (Struct_140d05b60_p*)q;
                if (maxBytes <= (long long)q - (long long)s) return count;
            }
        }
    }
    return count;
}
