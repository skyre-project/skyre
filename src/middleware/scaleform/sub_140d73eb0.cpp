// name: GNumericBase::ReadPrintFormat  // src: GUESS (confidence: medium) (reads flags, width, precision and separators from a printf-like format)
// sub_140d73eb0: recursive printf-style format-spec parser (flags dword at a1, string span {ptr,len} at a2).

namespace {
// Struct_140d73eb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d73eb0_a1 {
    unsigned char _pad_0[0x4];
    char fillChar;                         // 04  src: GUESS (medium)
    char separatorChar;                         // 05  src: GUESS (medium)
    char formatFlags;                         // 06  src: GUESS (medium)
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_140d73eb0_a1) == 0x8, "Struct_140d73eb0_a1 layout");
}

namespace {
// Struct_140d73eb0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d73eb0_a2 {
    unsigned long long text;           // 00  src: GUESS (medium)
    unsigned long long length;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d73eb0_a2) == 0x10, "Struct_140d73eb0_a2 layout");
}
extern "C" int G_ReadInteger(unsigned long long* span, int v, char c);  // 140d72690

namespace {
inline void Tail(unsigned* fl, unsigned long long* span, unsigned v) {
    int r = G_ReadInteger(span, v, 0x3a);
    *fl &= 0xFFFFFFE0u;
    *fl |= (unsigned)r & 0x1F;
}
}

extern "C" void sub_140d73eb0(Struct_140d73eb0_a1* flagsFmt /* src: GUESS (medium) */, Struct_140d73eb0_a2* str /* src: GUESS (low) */) {
    unsigned* fl = (unsigned*)flagsFmt;
    unsigned long long len = str->length;
    if (!len) return;
    char* p = (char*)str->text;
    if (!p) return;
    switch (*p) {
    case ' ':
        flagsFmt->formatFlags |= 2;
        goto advance;
    case '#':
        flagsFmt->formatFlags |= 8;
        goto advance;
    case '+':
        flagsFmt->separatorChar |= 0x80;
        goto advance;
    case '-':
        flagsFmt->formatFlags |= 4;
        goto advance;
    case '.': {
        *fl &= 0xFFFFFFE0u;
        unsigned long long n = str->length;
        unsigned long long d = n != 0;
        str->text += d;
        str->length = n - d;
        Tail(fl, (unsigned long long*)str, *fl & 0x1F);
        return;
    }
    case '0':
        flagsFmt->fillChar &= 0xB0;
        flagsFmt->fillChar |= 0x30;
    advance: {
        unsigned long long n = str->length;
        unsigned long long d = n != 0;
        str->text += d;
        n -= d;
        unsigned long long span[2];
        str->length = n;
        span[1] = n;
        span[0] = str->text;
        sub_140d73eb0(flagsFmt, (Struct_140d73eb0_a2*)span);
        return;
    }
    default: {
        unsigned long long span[2];
        long long idx = 0;
        span[0] = str->text;
        span[1] = len;
        while (p[idx] != 0x2E) {
            if ((unsigned long long)++idx >= len) {
                idx = -1;
                break;
            }
        }
        int r = G_ReadInteger(span, (*fl >> 5) & 0x1F, 0x3a);
        unsigned v = *fl ^ ((*fl ^ ((unsigned)r << 5)) & 0x3E0);
        *fl = v;
        if (idx < 0) return;
        unsigned long long n = span[1];
        v &= 0xFFFFFFE0u;
        *fl = v;
        unsigned long long d = n != 0;
        span[0] += d;
        span[1] = n - d;
        Tail(fl, span, v & 0x1F);
        return;
    }
    }
}
