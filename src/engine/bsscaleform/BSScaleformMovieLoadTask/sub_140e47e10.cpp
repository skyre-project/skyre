// name: ScaleformTextBlock::operator=  // src: GUESS (confidence: medium) (member-wise copy of a text layout block)
// sub_140e47e10 -- member-wise copy assignment of a Scaleform text layout/params block:
// two ref-counted handles (AddRef new / Release old), scalar fields, an embedded rect,
// and two sub-objects assigned through sub_140e47b90.
extern "C" {
void GFxFontHandle_Release(void*);  // release (handle A)
void GRefCountNTSImpl_Release(void*);  // release (handle B)
void GFxTextParagraph_CharactersIterator_assign(void*, const void*);
}

namespace {
struct Rect {
    float a, b, c, d;
};
struct Sub {
    char b[0x18];
    __forceinline Sub& operator=(const Sub& o) {
        GFxTextParagraph_CharactersIterator_assign(this, &o);
        return *this;
    }
};
struct HA {
    int* p;
    __forceinline HA& operator=(const HA& o) {
        if (o.p) ++*o.p;
        if (p) GFxFontHandle_Release(p);
        p = o.p;
        return *this;
    }
};
struct HB {
    char* p;
    __forceinline HB& operator=(const HB& o) {
        if (o.p) ++*(volatile int*)(o.p + 8);
        if (p) GRefCountNTSImpl_Release(p);
        p = o.p;
        return *this;
    }
};
struct Block {
    void* p00;
    HA hA;
    unsigned d10, d14, d18, d1c, d20;
    HB hB;
    void* q30;
    void* q38;
    void* q40;
    void* q48;
    void* q50;
    unsigned d58, d5c, d60, d64, d68, d6c;
    Sub s70;
    void* q88;
    Rect r90;
    void* qa0;
    void* qa8;
    Sub sb0;
    unsigned dc8, dcc, dd0;
    void* qd8;
    void* qe0;
    unsigned de8, dec, df0, pad_f4;
    unsigned df8, dfc, d100;
    unsigned char b104, b105;
    void* q108;
};
}

extern "C" Block* sub_140e47e10(Block* self, const Block* o) {
    *self = *o;
    return self;
}
