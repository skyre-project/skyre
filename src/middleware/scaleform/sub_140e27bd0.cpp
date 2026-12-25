// name: GFxPathData::PathsIterator::EdgesIterator::GetEdge  // src: GUESS (confidence: medium) (the next line or curve of the packed path as four numbers and a kind; moves on)
// sub_140e27bd0: bitstream-driven decode step; emits a 4-float record (+ flag byte at +0x10) and advances the state.
struct DecodeState {
    char pad0[8];
    unsigned int idx;                   // +0x08
    unsigned int count;                 // +0x0C
    int x;                              // +0x10
    int y;                              // +0x14
    int bits;                           // +0x18
    unsigned int mask;                  // +0x1C
    short* p16;                         // +0x20
    int* p32;                           // +0x28
    float scale;                        // +0x30
};
struct DecodeOut {
    float v[4];
    unsigned char flag;
};

extern "C" char sub_140e27bd0(DecodeState* s, DecodeOut* out, char half) {
    if (s->idx >= s->count)
        return (char)s->count;

    short* p = s->p16;
    unsigned int mask = s->mask;
    bool wide = false;
    int a, b, c, d;  // first, second, third, fourth values

    if (p) {
        int bits;
        if (mask > 0x8000) {
            bits = *p;
            mask = 1;
            ++p;
            s->bits = bits;
            s->p16 = p;
            s->mask = 1;
        } else {
            bits = s->bits;
        }
        a = (unsigned short)p[0];
        s->p16 = p + 1;
        b = (unsigned short)p[1];
        short* q = p + 2;
        if (bits & mask) {
            s->p16 = q;
            c = (unsigned short)p[2];
            wide = true;
            s->p16 = p + 3;
            q = p + 4;
            d = (unsigned short)p[3];
        } else {
            c = a;
            d = b;
        }
        s->p16 = q;
        c = (short)c;
        d = (short)d;
        a = (short)a;
        b = (short)b;
    } else {
        int* q;
        int bits;
        if (mask) {
            bits = s->bits;
            q = s->p32;
        } else {
            q = s->p32;
            bits = *q;
            ++q;
            mask = 1;
            s->bits = bits;
            s->mask = 1;
            s->p32 = q;
        }
        a = *q;
        int m = bits & mask;
        ++q;
        s->p32 = q;
        int* r = q + 1;
        if (m) {
            b = *q;
            wide = true;
            s->p32 = r;
            c = *r;
            ++r;
            s->p32 = r;
            d = *r;
            ++r;
        } else {
            b = *q;
            c = a;
            d = b;
        }
        s->p32 = r;
    }

    float sc = s->scale;
    if (wide) {
        out->v[0] = (float)(s->x + a) * sc;
        out->v[1] = (float)(s->y + b) * s->scale;
        out->v[2] = (float)(s->x + c + a) * s->scale;
        out->v[3] = (float)(s->y + d + b) * s->scale;
        out->flag = 1;
        s->x += c + a;
        s->y += d + b;
        ++s->idx;
        s->mask *= 2;
        return (char)(d + b);
    }
    out->v[2] = (float)(s->x + c) * sc;
    out->v[3] = (float)(s->y + d) * s->scale;
    char ret;
    if (half) {
        ret = 1;
        out->v[0] = ((float)c * 0.5f + (float)s->x) * s->scale;
        out->v[1] = ((float)d * 0.5f + (float)s->y) * s->scale;
        out->flag = 1;
    } else {
        ret = 0;
        out->flag = 0;
    }
    s->x += c;
    s->y += d;
    ++s->idx;
    s->mask *= 2;
    return ret;
}
