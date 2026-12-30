// name: GFxFontData::GetGlyphBounds  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.765; declared GRect<float> & GFxFontData::GetGlyphBounds(unsigned int,GRect<float> *)const)
// Computes a float rect (min/max x/y) for index a2 from a1's tables; a2==-1 uses virtual getters.
#include "types/GFxFontData.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e1a2d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e1a2d0_unk00 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e1a2d0_unk00) == 0x60, "Struct_140e1a2d0_unk00 layout");
}

namespace {
// Struct_140e1a2d0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e1a2d0_base {
    float advance;                        // 00  src: GUESS (medium)
    short left;                        // 04  src: GUESS (medium)
    short top;                        // 06  src: GUESS (medium)
    unsigned short width;               // 08  src: GUESS (medium)
    unsigned short height;               // 0A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e1a2d0_base) == 0xC, "Struct_140e1a2d0_base layout");
}

namespace {
// Struct_140e1a2d0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e1a2d0_out {
    float left;                        // 00  src: GUESS (medium)
    float top;                        // 04  src: GUESS (medium)
    float right;                        // 08  src: GUESS (medium)
    float bottom;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e1a2d0_out) == 0x10, "Struct_140e1a2d0_out layout");
}

namespace {
// Struct_140e1a2d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1a2d0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    void* unk30;                        // 30
    unsigned long long unk38;           // 38
    unsigned char _pad_40[0x10];
    void* unk50;                        // 50
    unsigned long long unk58;           // 58
};
static_assert(sizeof(Struct_140e1a2d0_self) == 0x60, "Struct_140e1a2d0_self layout");
}
extern "C" void* sub_140e1a2d0(GFxFontData* fontData /* src: GUESS (medium) */, unsigned int glyphIndex /* src: GUESS (medium) */, void* outBounds /* src: GUESS (medium) */) {
    GFxFontData* self = fontData;
    Struct_140e1a2d0_out* out = (Struct_140e1a2d0_out*)outBounds;
    if (glyphIndex == 0xFFFFFFFFu) {
        *(unsigned long long*)out = 0;
        float r0 = (*(float (**)(void*))((Struct_140e1a2d0_unk00*)(*(void**)self))->unk50)(self);
        out->right = r0 + out->left;
        float r1 = (*(float (**)(void*, int))((Struct_140e1a2d0_unk00*)(*(void**)self))->unk58)(self, -1);
        out->bottom = r1 + out->top;
        return outBounds;
    }
    unsigned long long idx = glyphIndex;
    if (idx >= (unsigned long long)self->AdvanceTable_Size) {
        *(unsigned long long*)out = 0;
        *(unsigned long long*)&out->right = 0;
        if (idx >= (unsigned long long)self->Glyphs_Size)
            return outBounds;
        char* obj = ((char**)self->Glyphs)[idx];
        if (!obj)
            return outBounds;
        float v[4];
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = 0.0f;
        v[3] = 0.0f;
        (*(void (**)(void*, float*))(*(char**)obj + 0x28))(obj, v);
        if (v[2] < v[0])
            return outBounds;
        if (v[3] < v[1])
            return outBounds;
        out->left = v[0];
        out->top = v[1];
        out->right = (v[2] - v[0]) + v[0];
        out->bottom = (v[3] - v[1]) + v[1];
        return outBounds;
    }
    Struct_140e1a2d0_base* base = (Struct_140e1a2d0_base*)(&((unsigned int*)self->AdvanceTable)[3 * idx]);
    float c = 20.0f;
    float x3 = (float)base->width / c;
    if (x3 == 0.0f)
        x3 = base->advance;
    float x2 = (float)base->height / c;
    float x1 = (float)base->left / c;
    out->left = x1;
    out->right = x1 + x3;
    float x0 = (float)base->top / c;
    out->top = x0;
    out->bottom = x0 + x2;
    return outBounds;
}
