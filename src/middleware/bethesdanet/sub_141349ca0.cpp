#include "global_names.h"
// name: UnescapeJsonUnicode_Append_141349ca0  // src: GUESS (confidence: medium) (copies a text to a string and turns each \uXXXX into UTF-8 bytes)
// sub_141349ca0 -- JSON-style string unescape into a fixed-capacity buffer object.
//   (const char* src, long long len, Buf* out) -> len
// Walks [src, src+len): a backslash-u-hex4 escape (>= 6 bytes left) is decoded via sub_14128edf0 and
// appended to the buffer as UTF-8 (1/2/3 bytes; UTF-16 surrogates 0xD800..0xDFFF are dropped);
// anything else is appended verbatim via sub_14128baf0(buf, p, 1). Buffer layout: +8 used count,
// +0x10 chars, capacity 0x1ff. Each UTF-8 append first calls the capacity check sub_141283470
// (buf, 1, "Source is bigger than available space on buffer").

namespace {
// Struct_141349ca0_buf_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141349ca0_buf_3 {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141349ca0_buf_3) == 0x10, "Struct_141349ca0_buf_3 layout");
}

namespace {
// Struct_141349ca0_buf_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141349ca0_buf_2 {
    unsigned char _pad_0[0x10];
    unsigned char chars[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141349ca0_buf_2) == 0x18, "Struct_141349ca0_buf_2 layout");
}

namespace {
// Struct_141349ca0_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141349ca0_buf {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_141349ca0_buf) == 0x10, "Struct_141349ca0_buf layout");
}
typedef unsigned long long u64;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" u16 bnet_ParseHex4(const char*);  // 14128edf0
extern "C" void FixedString_Append_8baf0(void* buf, const char* p, u64 n);  // 14128baf0
extern "C" void crt_memcpy_s_4b1e0(void* dst, u64 dstSize, const void* src, u64 n);  // 14134b1e0
extern "C" void FixedString_WarnUnless_83470(void* buf, u8 flag, const char* msg);  // 141283470
extern "C" char str_141acd350[];  // "Source is bigger than available space on buffer"

extern "C" long long sub_141349ca0(const char* src, long long len, Struct_141349ca0_buf_2* buf) {
    const char* end = src + len;
    long long ret = len;
    if (src == end) return len;
    do {
        if (*src == '\\' && (u64)(end - src) >= 6 && src[1] == 'u') {
            const char* hex = src + 2;
            u16 u = bnet_ParseHex4(hex);
            const u8* data;
            u64 used, cnt;
            if (u < 0x80) {
                u8 one[2];
                one[1] = 0;
                one[0] = u;
                FixedString_WarnUnless_83470(buf, 1, str_SourceIsBiggerThanAvailableSpaceOnBuffer);
                used = ((Struct_141349ca0_buf_3*)buf)->length;
                data = one;
                cnt = 0x1ff - used;
                if (cnt > 1) cnt = 1;
                crt_memcpy_s_4b1e0((char*)buf->chars + used, cnt, data, cnt);
                ((((Struct_141349ca0_buf_3*)buf)->length)) += cnt;
                ((char*)buf)[0x10 + (u64)(((Struct_141349ca0_buf_3*)buf)->length)] = 0;
            } else if (u < 0x800) {
                u8 two[3];
                two[2] = 0;
                two[1] = ((u8)u & 0x3f) | 0x80;
                two[0] = (u8)(u >> 6) | 0xc0;
                FixedString_WarnUnless_83470(buf, 1, str_SourceIsBiggerThanAvailableSpaceOnBuffer);
                used = ((Struct_141349ca0_buf_3*)buf)->length;
                data = two;
                cnt = 0x1ff - used;
                if (cnt > 2) cnt = 2;
                crt_memcpy_s_4b1e0((char*)buf->chars + used, cnt, data, cnt);
                ((((Struct_141349ca0_buf_3*)buf)->length)) += cnt;
                ((char*)buf)[0x10 + (u64)(((Struct_141349ca0_buf_3*)buf)->length)] = 0;
            } else if ((u16)(u + 0x2800) > 0x7ff) {
                u8 three[4];
                three[3] = 0;
                three[0] = (u8)(u >> 12) | 0xe0;
                u16 t = u >> 6;
                three[2] = ((u8)u & 0x3f) | 0x80;
                three[1] = ((u8)t & 0x3f) | 0x80;
                FixedString_WarnUnless_83470(buf, 1, str_SourceIsBiggerThanAvailableSpaceOnBuffer);
                used = ((Struct_141349ca0_buf_3*)buf)->length;
                data = three;
                cnt = 0x1ff - used;
                if (cnt > 3) cnt = 3;
                crt_memcpy_s_4b1e0((char*)buf->chars + used, cnt, data, cnt);
                ((((Struct_141349ca0_buf_3*)buf)->length)) += cnt;
                ((char*)buf)[0x10 + (u64)(((Struct_141349ca0_buf_3*)buf)->length)] = 0;
            }
            src = hex + 3;
        } else {
            FixedString_Append_8baf0(buf, src, 1);
        }
        ++src;
    } while (src != end);
    return ret;
}
