// name: ParseXMLCharacterReference  // src: GUESS (confidence: medium) (decodes &quot; &amp; &lt; &#NNN; forms from a Cursor, restores pos on failure)
// Scaleform GFx XML parser: decode one character reference at the cursor (a1[0]=start, a1[1]=pos,
// a1[2]=end, a1+0x18=decoded char). Handles &quot; &apos; &nbsp; &amp; &lt; &gt; and numeric
// &#NNN; / &#xHH; forms (wide characters); leaves the cursor untouched on a malformed reference.
extern "C" int G_towlower(int c);  // 140cfc3e0: case fold
extern "C" int isdigit(int c);
extern "C" int isxdigit(int c);

namespace {
typedef unsigned short wc;

struct Cursor {
    wc* start;
    wc* pos;
    wc* end;
    int ch;
};

// Case-insensitive compare of up to n wide chars against an ASCII literal (stops at its NUL).
__forceinline int ICmp(const wc* p, const char* s, long long n) {
    int a, b;
    do {
        a = G_towlower(*p++);
        b = G_towlower(*s++);
        if (!--n || !a)
            break;
        if (a != b)
            return a - b;
    } while (*s);
    if (a == b && (n || *s))
        return 0;
    return a - b;
}
}

extern "C" unsigned sub_140e3e040(Cursor* c) {
    wc* cur = c->start;
    wc* end = c->end;
    if (cur >= end)
        return 0;
    c->pos = cur;
    if (*cur != 0x26)
        return c->ch;
    int acc = 0;
    c->ch = 0x26;
    c->pos = cur + 1;
    if (cur + 6 <= end) {
        if (!ICmp(c->pos, "quot;", 5)) {
            c->ch = 0x22;
            c->pos = c->pos + 5;
            return c->ch;
        }
        if (!ICmp(c->pos, "apos;", 5)) {
            c->ch = 0x27;
            c->pos = c->pos + 5;
            return c->ch;
        }
        if (!ICmp(c->pos, "nbsp;", 5)) {
            c->pos += 5;
            c->ch = 0xA0;
            return c->ch;
        }
    }
    if (c->pos + 4 <= c->end) {
        if (!ICmp(c->pos, "amp;", 4)) {
            c->pos += 4;
            c->ch = 0x26;
            return c->ch;
        }
    }
    if (c->pos + 3 <= c->end) {
        if (!ICmp(c->pos, "lt;", 3)) {
            c->ch = 0x3C;
            c->pos = c->pos + 3;
            return c->ch;
        }
        if (!ICmp(c->pos, "gt;", 3)) {
            c->pos += 3;
            c->ch = 0x3E;
            return c->ch;
        }
    }
    wc* amp = c->pos;
    if (amp + 2 > c->end || *amp != 0x23)
        return c->ch;
    c->pos = amp + 1;
    wc* p;
    if (G_towlower(amp[1] == 0x78)) {
        p = c->pos + 1;
        c->pos = p;
        if (p < c->end) {
            wc* q = p;
            while (true) {
                if (*q == 0x3B)
                    goto check_end;
                if (!isxdigit(*q))
                    goto fail;
                acc *= 16;
                {
                    unsigned short v = (unsigned short)G_towlower(*c->pos);
                    if ((unsigned short)(v - 0x30) <= 9u)
                        acc |= v & 0xF;
                    else if ((unsigned short)(v - 0x61) <= 5u)
                        acc |= ((v - 1) & 0xF) + 0xA;
                }
                p = c->pos + 1;
                c->pos = p;
                q = p;
                if (p >= c->end)
                    goto check_end;
            }
        }
    } else {
        if (!isdigit(*c->pos))
            goto fail;
        p = c->pos;
        if (p < c->end) {
            wc* q = c->pos;
            do {
                unsigned short ch = *q;
                if (ch == 0x3B)
                    break;
                if (!isdigit(ch))
                    goto fail;
                wc* r = c->pos;
                acc = *r + 2 * (acc + 4 * (acc - 6));
                p = r + 1;
                c->pos = p;
                q = p;
            } while (p < c->end);
        check_end:
            if (acc == -1)
                goto fail;
        }
    }
    if (*p == 0x3B)
        c->pos = p + 1;
    c->ch = acc;
    return c->ch;
fail:
    c->pos = amp;
    return c->ch;
}
