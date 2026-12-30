// name: png_check_keyword  // src: LIBPNG (between matched neighbours of the same object 0.734, 1 matched callees agree; declared png_check_keyword)
// sub_1411aba10: normalize a keyword string (validate chars, trim/collapse spaces, allocate result) with stack cookie
#include "types/Struct_141196a30.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411aba10_outKeyword: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411aba10_outKeyword {
    void* keyword;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x270];
    unsigned long long unk278;  // 278
};
static_assert(sizeof(Struct_1411aba10_outKeyword) == 0x280, "Struct_1411aba10_outKeyword layout");
}
extern "C" unsigned long long DAT_1420da488;
struct PngReadContext;
extern "C" int crt_sprintf(char* dst, const char* fmt, ...);  // 140226ba0
extern "C" long long png_malloc_warn(PngReadContext* self, unsigned size);  // 1411a6fd0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" int png_warning_a16f0(PngReadContext* self, const char* msg);  // 1411a16f0
extern "C" void png_free(void* self, void* p);  // 1411a6ee0

extern "C" unsigned long long sub_1411aba10(Struct_141196a30* self /* src: GUESS (medium) */, char* keyword /* src: GUESS (medium) */, Struct_1411aba10_outKeyword* outKeyword /* src: GUESS (medium) */) {
    unsigned long long result = 0;  // src: GUESS (medium)
    int extraSpacesRemoved = 0;  // src: GUESS (medium)
    char Buffer[40];  // src: GUESS (medium)
    unsigned long long cookie = security_cookie ^ (unsigned long long)&cookie;  // src: GUESS (medium)
    outKeyword->keyword = 0;
    char* src = keyword;  // src: GUESS (high)
    if (!keyword) {
        png_warning_a16f0((PngReadContext*)self, "zero length keyword");
        result = 0;
        goto done;
    }
    unsigned long long len = ~0ULL;  // src: GUESS (medium)
    do {
        ++len;
    } while (keyword[len]);
    if (!len) {
        png_warning_a16f0((PngReadContext*)self, "zero length keyword");
        result = 0;
        goto done;
    }
    {
        char* out = (char*)png_malloc_warn((PngReadContext*)self, len + 2);  // src: GUESS (medium)
        outKeyword->keyword = out;
        char* dst = out;  // src: GUESS (medium)
        if (!out) {
            png_warning_a16f0((PngReadContext*)self, "Out of memory while procesing keyword");
            result = 0;
            goto done;
        }
        // copy, replacing control characters with spaces
        for (; *src; ++dst) {
            char ch = *src;  // src: GUESS (medium)
            if ((signed char)ch < 0x20 || ch == 0x7F) {
                crt_sprintf(Buffer, "invalid keyword character 0x%02X", (int)(signed char)ch);
                png_warning_a16f0((PngReadContext*)self, Buffer);
                *dst = 0x20;
            } else {
                *dst = ch;
            }
            ++src;
        }
        *dst = 0;
        // trim trailing spaces
        char* tail = (char*)(len + (unsigned long long)outKeyword->keyword - 1);  // src: GUESS (medium)
        if (*tail == 0x20) {
            png_warning_a16f0((PngReadContext*)self, "trailing spaces removed from keyword");
            for (; *tail == 0x20; --len)
                *tail-- = 0;
        }
        // trim leading spaces
        char* head = (char*)outKeyword->keyword;  // src: GUESS (medium)
        if (*head == 0x20) {
            png_warning_a16f0((PngReadContext*)self, "leading spaces removed from keyword");
            for (; *head == 0x20; --len)
                ++head;
        }
        // collapse interior runs of spaces
        char c = *head;  // src: GUESS (medium)
        int lastWasSpace = 0;  // src: GUESS (medium)
        char* w = (char*)outKeyword->keyword;  // src: GUESS (medium)
        for (; c; ++head) {
            if (c == 0x20) {
                if (lastWasSpace) {
                    --len;
                    extraSpacesRemoved = 1;
                } else {
                    *w = 0x20;
                    lastWasSpace = 1;
                    ++w;
                }
            } else {
                *w++ = c;
                lastWasSpace = 0;
            }
            c = head[1];
        }
        *w = 0;
        if (extraSpacesRemoved)
            png_warning_a16f0((PngReadContext*)self, "extra interior spaces removed from keyword");
        if (len) {
            if (len > 0x4F) {
                png_warning_a16f0((PngReadContext*)self, "keyword length must be 1 - 79 characters");
                outKeyword->unk278 = 0;
                result = 0x4F;
                goto done;
            }
            result = len;
            goto done;
        } else {
            png_free(self, outKeyword->keyword);
            outKeyword->keyword = 0;
            png_warning_a16f0((PngReadContext*)self, "Zero length keyword");
            result = 0;
            goto done;
        }
    }
done:
    crt_security_check_cookie(cookie ^ (unsigned long long)&cookie);
    return result;
}
