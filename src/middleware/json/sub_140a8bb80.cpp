// name: Json::OurReader::readToken  // src: GUESS (confidence: high) (JSON-style tokenizer step. Skips whitespace in the buffer [a1+0x78 end ... cursor a1+0x80], records the token start in a2+8, classifies the next token into a2[0])
// sub_140a8bb80: JSON-style tokenizer step. Skips whitespace in the buffer [a1+0x78 end ... cursor a1+0x80], records
// the token start in a2+8, classifies the next token into a2[0] (0 end, 1/2 {} , 3/4 [], 5 string, 6 number, 7 true,
// 8 false, 9 null, 0xa ',', 0xb ':', 0xc comment, 0xd invalid) and records the token end in a2+0x10. Always returns 1.
#include "types/Struct_140a848d0.h"

namespace {
// Struct_140a8bb80_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a8bb80_a1 {
    unsigned char _pad_0[0xC0];
    char allowSingleQuotes;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a8bb80_a1) == 0xC1, "Struct_140a8bb80_a1 layout");
}

namespace {
// Struct_140a8bb80_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a8bb80_a2 {
    unsigned char _pad_0[0x8];
    void* tokenStart;                        // 08  src: GUESS (low)
    void* tokenEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a8bb80_a2) == 0x18, "Struct_140a8bb80_a2 layout");
}
extern "C" bool Json_Reader_readComment_8a0b0(char* tok);  // 140a8a0b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140a8bb80(Struct_140a848d0* self /* src: GUESS (medium) */, Struct_140a8bb80_a2* token /* src: GUESS (medium) */) {
    char*& cur = *(char**)&self->cursor;
    char* const& end = *(char**)&self->textEnd;
    int* type = (int*)token;
    char* tokenStart = cur;
    char* limit = end;
    if (tokenStart != limit) {
        char* scan = tokenStart;
        unsigned long long mask = 0x100002200ull;
        do {
            unsigned char c = *scan;
            if ((c > 0x20u || !((mask >> c) & 1)) && c != 0xA)
                break;
            tokenStart = scan + 1;
            cur = scan + 1;
            scan = tokenStart;
        } while (tokenStart != limit);
    }
    token->tokenStart = tokenStart;
    char nextChar;
    {
        char* p = cur;
        if (p == end) {
            nextChar = 0;
        } else {
            nextChar = *p;
            cur = p + 1;
        }
    }
    bool ok;
    switch (nextChar) {
    case 0:
        *type = 0;
        goto L35;
    case 0x22: {
        *type = 5;
        char c = 0;
        char* p = cur;
        char* e = end;
        while (p != e) {
            c = *p++;
            cur = p;
            if (c == 0x5C) {
                if (p == e)
                    break;
                cur = ++p;
            } else if (c == 0x22) {
                break;
            }
        }
        ok = (c == 0x22);
        goto L33;
    }
    case 0x27: {
        if (!((Struct_140a8bb80_a1*)self)->allowSingleQuotes)
            goto L32;
        *type = 5;
        char c = 0;
        char* p = cur;
        char* e = end;
        while (p != e) {
            c = *p++;
            cur = p;
            if (c == 0x5C) {
                if (p == e)
                    break;
                cur = ++p;
            } else if (c == 0x27) {
                break;
            }
        }
        ok = (c == 0x27);
        goto L33;
    }
    case 0x2C:
        *type = 0xA;
        goto L35;
    case 0x2D:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39: {
        *type = 6;
        char digit = 0x30;
        char* i = cur;
        do {
            if (digit > 0x39)
                break;
            char* e = end;
            cur = i;
            if (i >= e)
                digit = 0;
            else
                digit = *i;
            char* n = i + 1;
            if (i >= e) n = i;
            i = n;
        } while (digit >= 0x30);
        if (digit == 0x2E) {
            char* e = end;
            cur = i;
            if (i >= e)
                digit = 0;
            else
                digit = *i;
            char* n = i + 1;
            if (i >= e) n = i;
            for (i = n; digit >= 0x30; i = n) {
                if (digit > 0x39)
                    break;
                cur = i;
                if (i >= e)
                    digit = 0;
                else
                    digit = *i;
                n = i + 1;
                if (i >= e) n = i;
            }
        }
        if (((digit - 0x45) & 0xDF) != 0)
            goto L35;
        char* e = end;
        cur = i;
        char exponentChar;
        if (i >= e)
            exponentChar = 0;
        else
            exponentChar = *i;
        char* exponentCursor = i + 1;
        if (i >= e) exponentCursor = i;
        if (exponentChar != 0x2B && exponentChar != 0x2D)
            goto L68;
        cur = exponentCursor;
        if (exponentCursor < e) {
            exponentChar = *exponentCursor++;
        L68:
            while (exponentChar >= 0x30) {
                if (exponentChar > 0x39)
                    break;
                cur = exponentCursor;
                exponentChar = (exponentCursor >= e) ? 0 : *exponentCursor;
                char* nextCursor = exponentCursor + 1;
                if (exponentCursor >= e) nextCursor = exponentCursor;
                exponentCursor = nextCursor;
            }
        }
        goto L35;
    }
    case 0x2F:
    L32:
        *type = 0xC;
        ok = Json_Reader_readComment_8a0b0((char*)self);
        goto L33;
    case 0x3A:
        *type = 0xB;
        goto L35;
    case 0x5B:
        *type = 3;
        goto L35;
    case 0x5D:
        *type = 4;
        goto L35;
    case 0x66: {
        *type = 8;
        char* c0 = cur;
        if (end - c0 < 4)
            goto L34;
        long long k = 4;
        for (;;) {
            --k;
            if (c0[k] != "alse"[k])
                goto L34;
            if (!k) {
                cur = c0 + 4;
                goto L35;
            }
        }
    }
    case 0x6E: {
        *type = 9;
        char* c0 = cur;
        if (end - c0 < 3)
            goto L34;
        long long k = 3;
        for (;;) {
            --k;
            if (c0[k] != "ull"[k])
                goto L34;
            if (!k) {
                cur = c0 + 3;
                goto L35;
            }
        }
    }
    case 0x74: {
        *type = 7;
        char* c0 = cur;
        if (end - c0 < 3)
            goto L34;
        long long k = 3;
        for (;;) {
            --k;
            if (c0[k] != "rue"[k])
                goto L34;
            if (!k) {
                cur = c0 + 3;
                goto L35;
            }
        }
    }
    case 0x7B:
        *type = 1;
        goto L35;
    case 0x7D:
        *type = 2;
        goto L35;
    default:
        goto L34;
    }
L33:
    if (ok)
        goto L35;
L34:
    *type = 0xD;
L35:
    token->tokenEnd = cur;
    return 1;
}
