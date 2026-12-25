// name: GFxCompactedFont<GArrayUnsafeLH_POD<unsigned char, 261> >::GetGlyphWidth  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.706; declared float GFxCompactedFont<GArrayUnsafeLH_POD<unsigned char,261> >::GetGlyphWidth(unsigned int)const)
// sub_140e1ab30: returns 512.0f for a2==-1; else decodes a stream entry and returns scaled ratio / a1->[0x84].
#include "types/GFxFontDataCompactedGfx.h"
extern "C" void GFxGlyphPathIterator_GArrayUnsafeLH_POD_ReadBounds(void* ctx, unsigned int value);  // 140e1d6e0

extern "C" float sub_140e1ab30(GFxFontDataCompactedGfx* a1, int a2) {
    if (a2 == -1)
        return 512.0f;
    struct Ctx {
        long long* p;
        int pad;
        short w0;
        short w1;
        short w2;
        short w3;
    } c;
    int v5 = a1->unk5C + a2 * 8;
    c.p = (long long*)a1->unk50;
    char* B = (char*)*c.p;
    unsigned int k = v5 + 4;
    unsigned int val = ((unsigned int)(unsigned char)B[k + 3] << 24) | ((unsigned int)(unsigned char)B[k + 2] << 16) | ((unsigned int)(unsigned char)B[k + 1] << 8) | (unsigned int)(unsigned char)B[k];
    GFxGlyphPathIterator_GArrayUnsafeLH_POD_ReadBounds(&c, val);
    short v7 = c.w0;
    short v8 = c.w2;
    if (c.w0 >= c.w2 || c.w1 >= c.w3) {
        v7 = 0;
        unsigned int k2 = v5 + 2;
        v8 = (unsigned char)B[k2] | ((unsigned char)B[k2 + 1] << 8);
    }
    float num = (float)((int)v8 - (int)v7) * 1024.0f;
    float den = a1->unk84;
    return num / den;
}
