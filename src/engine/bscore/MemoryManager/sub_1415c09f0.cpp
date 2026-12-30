// name: BSStringUtil::ToUpperUTF8  // src: GUESS (confidence: medium) (upper-cases ASCII, transcodes CP1252 high bytes to UTF-8)
// sub_1415c09f0 -- std::string upper-case + CP1252->UTF-8 transcode: clears dst (size=0, first byte
// 0), then for each byte of src: ASCII -> toupper() appended; high byte -> sub_1415c0ba0 decodes a
// code point (advancing the index), maps it through the 0x29a-entry {from,to} ushort table at
// DAT_1420dac60, then emits it as 1-3 UTF-8 bytes via the string append helper sub_1401143a0.
#include <ctype.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415c09f0_DAT_1420dac60_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c09f0_DAT_1420dac60_el {
    unsigned char _pad_0[0x2];
    unsigned short upperCodePoint;  // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c09f0_DAT_1420dac60_el) == 0x4, "Struct_1415c09f0_DAT_1420dac60_el layout");
}

namespace {
// Struct_1415c09f0_inStr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c09f0_inStr {
    unsigned long long chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c09f0_inStr) == 0x20, "Struct_1415c09f0_inStr layout");
}

extern "C" unsigned short DAT_1420dac60[];  // 0x29a pairs {key, mapped}
extern "C" void std_string_push_back(void* str, char ch);  // 1401143a0: std::string::push_back-ish
extern "C" short utf8_decode_code_point(void* idx, void* src);  // 1415c0ba0

extern "C" void sub_1415c09f0(Struct_1415c09f0_inStr* inStr /* src: GUESS (high) */, Struct_1415c09f0_inStr* outStr /* src: GUESS (high) */) {
    unsigned long long nextIdx;  // src: GUESS (medium) decode cursor shared with sub_1415c0ba0
    unsigned long long* outBuf = (unsigned long long*)outStr;  // src: GUESS (medium) data pointer of outStr
    outStr->length = 0;
    if (outStr->capacity >= 0x10) outBuf = (unsigned long long*)outStr->chars;
    *(char*)outBuf = 0;
    unsigned long long pos = 0;  // src: GUESS (medium) byte position in inStr
    nextIdx = 0;
    if (pos < inStr->length) {
        do {
            unsigned long long* inBuf = (unsigned long long*)inStr;  // src: GUESS (medium) data pointer of inStr
            if (inStr->capacity >= 0x10) inBuf = (unsigned long long*)inStr->chars;
            if (((char*)inBuf)[pos] < 0) {
                unsigned short codePoint = utf8_decode_code_point(&nextIdx, inStr);  // src: GUESS (medium) decoded CP1252 char
                u64 decodedEnd = nextIdx;  // src: GUESS (medium) position after decode
                if (pos == decodedEnd) goto inc;
                {
                    unsigned tableIdx = 0;  // src: GUESS (medium) index into mapping table
                    unsigned short* entry = g_BSStringUtil_ToUpperUTF8_data;  // src: GUESS (medium) current {key, mapped} pair
                    do {
                        if (*entry == codePoint) {
                            codePoint = ((Struct_1415c09f0_DAT_1420dac60_el*)g_BSStringUtil_ToUpperUTF8_data)[(unsigned long long)tableIdx].upperCodePoint;
                            break;
                        }
                        ++tableIdx;
                        entry += 2;
                    } while (tableIdx < 0x29a);
                }
                {
                    unsigned cpWide = codePoint;  // src: GUESS (medium) mapped code point, widened
                    unsigned char lead;  // src: GUESS (medium) current UTF-8 lead/continuation byte
                    unsigned char lowByte = cpWide;  // src: GUESS (medium) low byte of code point
                    if (cpWide <= 0x7f) {
                    emit_last:
                        std_string_push_back(outStr, lowByte);
                    } else {
                        if (cpWide - 0x80 < 0x780) {
                            lead = (unsigned char)(cpWide >> 6) | 0xc0;
                        emit_mid:
                            std_string_push_back(outStr, lead);
                            lowByte &= 0x3f;
                            lowByte |= 0x80;
                            goto emit_last;
                        }
                        if (cpWide >= 0x800) {
                            std_string_push_back(outStr, (unsigned char)(cpWide >> 12) | 0xe0);
                            lead = (unsigned char)(cpWide >> 6) & 0x3f | 0x80;
                            goto emit_mid;
                        }
                    }
                }
                pos = decodedEnd;
            } else {
                std_string_push_back(outStr, toupper(((char*)inBuf)[pos]));
                nextIdx = pos;
            inc:
                nextIdx = nextIdx + 1;
                pos = nextIdx;
            }
        } while (pos < inStr->length);
    }
}
