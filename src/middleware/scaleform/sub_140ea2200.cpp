// name: GFxGlyphRasterCache::recursiveBlur  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.767; declared void GFxGlyphRasterCache::recursiveBlur(GImage &,unsigned int,unsigned int,unsigned int,unsigned int,float,float))
// sub_140ea2200: fills a 24-byte arg pack and calls sub_140e9c300 (float a7), then returns sub_140e9cad0 (float a8) result.
#include "types/GFxGlyphRasterCache.h"

struct Pack2200 {
    void* p;
    int a3;
    int a4;
    int a5;
    int a6;
};
extern "C" void sub_140e9c300(void* pack, float f, void* floatBuf, void* byteBuf);
extern "C" long long sub_140e9cad0(void* pack, float f, void* floatBuf, void* byteBuf);
extern "C" long long sub_140ea2200(GFxGlyphRasterCache* self, void* img, int left /* src: GUESS (medium) */, int top /* src: GUESS (medium) */, int right /* src: GUESS (medium) */, int bottom /* src: GUESS (medium) */, float blurX /* src: GUESS (medium) */, float blurY /* src: GUESS (medium) */) {
    char* unk580 = (char*)&self->unk580;
    char* unk598 = (char*)&self->unk598;
    Pack2200 v;
    v.p = img;
    v.a3 = left;
    v.a4 = top;
    v.a5 = right;
    v.a6 = bottom;
    sub_140e9c300(&v, blurX, unk598, unk580);
    v.p = img;
    v.a3 = left;
    v.a4 = top;
    v.a5 = right;
    v.a6 = bottom;
    return sub_140e9cad0(&v, blurY, unk598, unk580);
}
