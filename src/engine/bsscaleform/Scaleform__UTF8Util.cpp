// Scaleform__UTF8Util: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__UTF8Util.h
#include "types/Scaleform__UTF8Util.h"
#include <stdint.h>
#include "skd_ints.h"
namespace {
// Struct_140d048a0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d048a0_cursor {
    void* position;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d048a0_cursor) == 0x8, "Struct_140d048a0_cursor layout");
}
extern "C" void GUTF8Util_EncodeChar(char* dst /* src: GUESS (low) */, long long* outLen /* src: GUESS (low) */, unsigned int unit /* src: GUESS (low) */);

// sub_140d048a0  name: Scaleform::UTF8Util::DecodeNextChar_Advance0  // src: FO4_PDB (?DecodeNextChar_Advance0@UTF8Util@Scaleform@@YAKPEAPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 4.3)
// sub_140d048a0: UTF-8 decode-and-advance. *a1 is the read cursor; returns the code point, 0 at a NUL byte
// (cursor not advanced for a NUL lead, advanced past the lead and any valid continuation bytes otherwise) and
// 0xFFFD for a malformed or overlong sequence (accepts 1..6 byte forms)
// static
int64_t Scaleform__UTF8Util::DecodeNextChar_Advance0(void* cursor__p) {
    SKD_FN(140d048a0);
    Struct_140d048a0_cursor* cursor /* src: GUESS (high) */ = (Struct_140d048a0_cursor*)cursor__p;
    char* pos = (char*)cursor->position;  // src: GUESS (high)
    char lead = *pos;  // src: GUESS (high)
    if (!lead)
        return 0;
    ++pos;
    cursor->position = pos;
    if (lead >= 0)
        return (unsigned)lead;

    unsigned codePoint;  // src: GUESS (high)
    int trailing;  // src: GUESS (high)
    if ((lead & 0xE0) == 0xC0) {
        codePoint = lead & 0x1F;
        trailing = 1;
    } else if ((lead & 0xF0) == 0xE0) {
        codePoint = lead & 0xF;
        trailing = 2;
    } else if ((lead & 0xF8) == 0xF0) {
        codePoint = lead & 7;
        trailing = 3;
    } else if ((lead & 0xFC) == 0xF8) {
        codePoint = lead & 3;
        trailing = 4;
    } else if ((lead & 0xFE) == 0xFC) {
        codePoint = lead & 1;
        trailing = 5;
    } else {
        return 0xFFFD;
    }

    for (int i = 0; i < trailing; ++i) {  // src: GUESS (medium)
        char cont = *pos;  // src: GUESS (high)
        if (!cont)
            return 0;
        if ((cont & 0xC0) != 0x80)
            return 0xFFFD;
        ++pos;
        cursor->position = pos;
        codePoint = (codePoint << 6) | (unsigned)(cont & 0x3F);
    }

    // overlong / surrogate / noncharacter checks per sequence length
    switch (trailing) {
    case 1:
        if (codePoint < 0x80u)
            return 0xFFFD;
        break;
    case 2:
        if (codePoint < 0x800u || codePoint - 0xD800u <= 0x7FFu || codePoint - 0xFFFEu <= 1u)
            return 0xFFFD;
        break;
    case 3:
        if (codePoint < 0x10000u)
            return 0xFFFD;
        break;
    case 4:
        if (codePoint < 0x200000u)
            return 0xFFFD;
        break;
    default:
        if (codePoint < 0x4000000u)
            return 0xFFFD;
        break;
    }
    return codePoint;  // src: GUESS (low)
}

// sub_140d05150  name: Scaleform::UTF8Util::EncodeString  // src: FO4_PDB (?EncodeString@UTF8Util@Scaleform@@YAXPEADPEB_W_J@Z, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 6.3)
// static
void Scaleform__UTF8Util::EncodeString(char* dst /* src: GUESS (medium) */, const unsigned short* src /* src: GUESS (medium) */, s64 srcLen /* src: GUESS (medium) */) {
    SKD_FN(140d05150);
    s64 outIdx = 0;  // src: GUESS (medium)
    const unsigned short* cursor = src;  // src: GUESS (medium)
    s64 outLen = 0;  // src: GUESS (medium)
    if (srcLen != -1) {
        int count = 0;  // src: GUESS (medium)
        if (srcLen > 0) {
            do {
                unsigned short ch = *cursor;  // src: GUESS (medium)
                if (!ch)
                    break;
                if (ch > 0x7Fu) {
                    char trail = (char)((ch & 0x3F) | 0x80);  // src: GUESS (medium)
                    if (ch > 0x7FFu) {
                        // 3-byte UTF-8 sequence
                        dst[outIdx] = (char)((ch >> 0xC) | 0xE0);
                        dst[outIdx + 1] = (char)(((ch >> 6) & 0x3F) | 0x80);
                        dst[outIdx + 2] = trail;
                        outIdx += 3;
                    } else {
                        // 2-byte UTF-8 sequence
                        dst[outIdx] = (char)((ch >> 6) | 0xC0);
                        dst[outIdx + 1] = trail;
                        outIdx += 2;
                    }
                } else {
                    dst[outIdx++] = (char)ch;
                }
                ++count;
                ++cursor;
            } while (count < srcLen);
            dst[outIdx] = 0;
            return;
        }
        *dst = 0;
        return;
    }
    // Source is null-terminated: convert each unit via the helper until the terminator.
    unsigned short unit = *src;  // src: GUESS (medium)
    if (unit) {
        do {
            GUTF8Util_EncodeChar(dst, &outLen, (unsigned int)unit);
            unit = cursor[++outIdx];
        } while (unit);
        dst[outLen] = 0;
        return;
    }
    *dst = 0;
}

// sub_140d05a60  name: Scaleform::UTF8Util::GetEncodeCharSize  // src: FO4_PDB (Scaleform::UTF8Util::GetEncodeCharSize, exact hash of the masked bytes, unique on both sides)
// sub_140d05a60: returns the UTF-8 sequence byte length (1..6) for a codepoint, or 0 if > 0x7FFFFFFF.
// static
int Scaleform__UTF8Util::GetEncodeCharSize(unsigned int cp) {
    SKD_FN(140d05a60);
    if (cp <= 0x7Fu)
        return 1;
    if (cp <= 0x7FFu)
        return 2;
    if (cp <= 0xFFFFu)
        return 3;
    if (cp <= 0x1FFFFFu)
        return 4;
    if (cp <= 0x3FFFFFFu)
        return 5;
    if (cp <= 0x7FFFFFFFu)
        return 6;
    return 0;
}
