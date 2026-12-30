// name: GLongFormatter::Convert  // src: GUESS (confidence: medium) (writes the number as text with sign, base, width, precision and group marks)
// Scaleform number-format writer (GFx string formatting): renders the numeric field of a format context
// into the buffer that ends at ctx+0x5C, growing the write cursor (ctx+0x28) downward. Handles radix 2..16
// digits with optional grouping, zero padding, sign / "0x" prefixes and left/right fill. Runs once (flag +0x10).
#include <stdlib.h>
#include <string.h>

namespace {
// Struct_CUR_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CUR_a1 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
}

namespace {
// Struct_140d71240_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d71240_a1 {
    unsigned char _pad_0[0x8];
    void* parentFormat;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned char formatState[0x8];  // 20  src: GUESS (low)
    unsigned char _pad_28[0x18];
    unsigned char buffer[0x8];  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d71240_a1) == 0x48, "Struct_140d71240_a1 layout");
}

namespace {
// Struct_140d71240_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d71240_owner {
    unsigned char _pad_0[0x20];
    void* locale;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d71240_owner) == 0x28, "Struct_140d71240_owner layout");
}

namespace {
// Struct_140d71240_v22: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d71240_v22 {
    unsigned char _pad_0[0x20];
    unsigned int positiveSign;                 // 20  src: GUESS (medium)
    unsigned int negativeSign;                 // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d71240_v22) == 0x28, "Struct_140d71240_v22 layout");
}

extern "C" void GLongFormatter_ULong2String(void* state, void* bufEnd, unsigned value, int flag, unsigned radix);  // 140d742c0
extern "C" char* AppendCharLeft(void* bufEnd, char* cur, unsigned n);  // 140d70b50

// locals: src: GUESS (confidence: low) (named from their use)
#define B(o) (*(unsigned char*)(formatter /* src: GUESS (low) */ + (o)))
#define SB(o) (*(signed char*)(formatter /* src: GUESS (low) */ + (o)))
#define D(o) (*(unsigned*)(formatter /* src: GUESS (low) */ + (o)))
#define Q(o) (*(unsigned long long*)(formatter /* src: GUESS (low) */ + (o)))
#define SQ(o) (*(long long*)(formatter /* src: GUESS (low) */ + (o)))
#define CUR (((Struct_CUR_a1*)formatter /* src: GUESS (low) */)->unk28)

extern "C" void sub_140d71240(char* formatter /* src: GUESS (low) */) {
    if (B(0x10))
        return;
    if ((B(0x20) & 0x1F) != 0 || Q(0x38)) {
        unsigned char formatFlags = B(0x34);
        unsigned radix = D(0x30) & 0x1F;
        if (formatFlags & 2) {
            unsigned long long magnitude = _abs64(SQ(0x38));
            int group;
            if (radix != 0xA || (group = 3, (B(0x25) & 0x7F) == 0))
                group = 0x3E8;
            const char* digits = "0123456789ABCDEF";
            if ((B(0x26) & 1) == 0)
                digits = "0123456789abcdef";
            if (radix - 2 <= 0xE) {
                do {
                    char* cur = CUR;
                    if ((char*)&((Struct_140d71240_a1*)formatter)->buffer[0] == cur)
                        break;
                    unsigned long long rem = magnitude % radix;
                    magnitude /= radix;
                    if (!group) {
                        char sep = (char)(2 * SB(0x25)) >> 1;
                        CUR = cur - 1;
                        group = 3;
                        cur[-1] = sep;
                        cur = CUR;
                    }
                    CUR = cur - 1;
                    --group;
                    cur[-1] = digits[(unsigned char)rem];
                } while (magnitude);
            }
        } else {
            unsigned absMagnitude;
            if (formatFlags & 1)
                absMagnitude = abs((int)D(0x38));
            else
                absMagnitude = D(0x38);
            GLongFormatter_ULong2String((char*)&((Struct_140d71240_a1*)formatter)->formatState[0], (char*)&((Struct_140d71240_a1*)formatter)->buffer[0], absMagnitude, 1, radix);
        }
    }
    char* cur = CUR;
    unsigned fmt = D(0x20);
    unsigned long long used = formatter - cur + 0x5C;
    if (used < (fmt & 0x1Fu)) {
        do {
            CUR = CUR - 1;
            ++used;
            *CUR = 0x30;
            fmt = D(0x20);
        } while (used < (fmt & 0x1Fu));
        cur = CUR;
    }
    if ((fmt & 0x1F) == 0 || !Q(0x38)) {
        B(0x24) &= 0xA0u;
        B(0x24) |= 0x20u;
    }
    unsigned rdx = D(0x30) & 0x1F;
    if (rdx == 0xA) {
        if ((B(0x24) & 0x7F) == 0x30) {
            for (unsigned long long i = formatter - cur + 0x5C;; ++i) {
                bool fillChar = SB(0x25) < 0 || (B(0x26) & 2) != 0;
                cur = CUR;
                if (i >= ((D(0x20) >> 5) & 0x1Fu) - (unsigned)fillChar)
                    break;
                char fill = (char)(2 * B(0x24)) >> 1;
                CUR = cur - 1;
                cur[-1] = fill;
            }
        }
        Struct_140d71240_owner* owner = (Struct_140d71240_owner*)((Struct_140d71240_a1*)formatter)->parentFormat;
        long long neg = SQ(0x38) >> 0x3F;
        void* groupHelper;
        if (owner && (groupHelper = owner->locale) != 0) {
            Struct_140d71240_v22* helperResult = (Struct_140d71240_v22*)(*(void* (**)(void*, char*))(*(char**)groupHelper + 0x10))(groupHelper, cur);
            if ((char)neg)
                CUR = AppendCharLeft((char*)&((Struct_140d71240_a1*)formatter)->buffer[0], CUR, helperResult->negativeSign);
            else if (SB(0x25) < 0)
                CUR = AppendCharLeft((char*)&((Struct_140d71240_a1*)formatter)->buffer[0], CUR, helperResult->positiveSign);
        } else if (SQ(0x38) >= 0) {
            if (SB(0x25) < 0) {
                CUR = cur - 1;
                cur[-1] = 0x2B;
            }
        } else {
            CUR = cur - 1;
            cur[-1] = 0x2D;
        }
    } else if (((rdx - 8) & 0xFFFFFFF7) == 0) {
        if (Q(0x38)) {
            unsigned char flagsCopy = B(0x26);
            if (flagsCopy & 8) {
                if (rdx == 0x10) {
                    CUR = cur - 1;
                    cur[-1] = (0x20 * ((flagsCopy & 1) == 0)) | 0x58;
                    cur = CUR;
                }
                CUR = cur - 1;
                cur[-1] = 0x30;
            }
        }
    }
    unsigned char padFlags = B(0x26);
    if ((padFlags & 2) && SB(0x25) >= 0) {
        B(0x24) &= 0xA0u;
        B(0x24) |= 0x20u;
        if ((B(0x34) & 1) && SQ(0x38) >= 0) {
            *--CUR = 0x20;
            padFlags = B(0x26);
        }
    }
    char* finalCursor = CUR;
    unsigned long long used2 = formatter - finalCursor + 0x5C;
    unsigned long long width = (D(0x20) >> 5) & 0x1F;
    if (padFlags & 4) {
        if (used2 < width) {
            char* dst = formatter - width + 0x5C;
            memmove(dst, finalCursor, formatter - finalCursor + 0x5C);
            CUR = dst;
            char* p = dst + used2;
            if (used2 < (((unsigned long long)D(0x20) >> 5) & 0x1F)) {
                do {
                    char f;
                    if ((B(0x30) & 0x1F) == 0xA)
                        f = 0x20;
                    else
                        f = (char)(2 * B(0x24)) >> 1;
                    *p = f;
                    ++used2;
                    ++p;
                } while (used2 < ((D(0x20) >> 5) & 0x1Fu));
            }
        }
    } else if (used2 < width) {
        do {
            char* c = CUR - 1;
            char f;
            if ((B(0x30) & 0x1F) == 0xA)
                f = 0x20;
            else
                f = (char)(2 * B(0x24)) >> 1;
            CUR = c;
            ++used2;
            *c = f;
        } while (used2 < ((D(0x20) >> 5) & 0x1Fu));
    }
    B(0x10) = 1;
}
