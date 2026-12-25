// name: GFxTexture9Grid::GFxTexture9Grid(const GFxTexture9Grid&)  // src: SCALEFORM_SDK (GFxScale9Grid.h: struct GFxTexture9Grid, its members ScaleMultiplierInv, Bitmaps[9], NumBitmaps, FillStyleIdx, pTexture; matched by its size 0x158 and the order of the copies; confidence: medium)
// sub_140e63be0: Copies the nine textured rectangles of a 9-slice grid fill (with the scale, how many are used, the fill style and the
// texture). The mesh set keeps them in an array (sub_140e64fe0) when a shape with a 9-slice grid and a bitmap fill is drawn.

namespace {

struct Rect {  // GRect<Float>  // src: SCALEFORM_SDK (member names)
    float Left, Top, Right, Bottom;
};
struct BitmapDesc {  // GRenderer::BitmapDesc  // src: SCALEFORM_SDK (member names)
    Rect Coords;                        // 00
    Rect TextureCoords;                 // 10
    unsigned Color;                     // 20  GColor
};
static_assert(sizeof(BitmapDesc) == 0x24, "GRenderer::BitmapDesc layout");

struct GTexture;
struct Texture9Grid {  // GFxTexture9Grid  // src: SCALEFORM_SDK (member names)
    float ScaleMultiplierInv;           // 000
    BitmapDesc Bitmaps[9];              // 004
    unsigned NumBitmaps;                // 148
    unsigned FillStyleIdx;              // 14C
    GTexture* pTexture;                 // 150
};
static_assert(sizeof(Texture9Grid) == 0x158, "GFxTexture9Grid layout");

}  // namespace

extern "C" Texture9Grid* sub_140e63be0(Texture9Grid* self, const Texture9Grid* other) {
    self->ScaleMultiplierInv = other->ScaleMultiplierInv;
    for (int i = 0; i < 9; ++i) {
        self->Bitmaps[i].Coords = other->Bitmaps[i].Coords;
        self->Bitmaps[i].TextureCoords = other->Bitmaps[i].TextureCoords;
        self->Bitmaps[i].Color = other->Bitmaps[i].Color;
    }
    self->NumBitmaps = other->NumBitmaps;
    self->FillStyleIdx = other->FillStyleIdx;
    self->pTexture = other->pTexture;
    return self;
}
