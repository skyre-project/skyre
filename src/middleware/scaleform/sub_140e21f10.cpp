// name: GFxShapeBase::MakeCompoundShapeImpl<GFxPathData>  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 1 matched callees agree; declared void GFxShapeBase::MakeCompoundShapeImpl<GFxPathData>(GCompoundShape *,float)const)
// Sets a2 state from a1 (flag byte, float scale selected by flag bit 1), then loops sub_140e25d80 over a local context.
#include <intrin.h>

namespace {
// Struct_140e21f10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e21f10_a2 {
    unsigned char _pad_0[0x68];
    unsigned char unk68;  // 68
};
static_assert(sizeof(Struct_140e21f10_a2) == 0x69, "Struct_140e21f10_a2 layout");
}

namespace {
// Struct_140e21f10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e21f10_a1 {
    unsigned char _pad_0[0x38];
    unsigned char flags;  // 38  src: GUESS (medium)
    unsigned char _pad_39[0x1F];
    unsigned long long paths;           // 58  src: GUESS (medium)
    unsigned int count;                 // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
    unsigned long long unk68;  // 68
};
static_assert(sizeof(Struct_140e21f10_a1) == 0x70, "Struct_140e21f10_a1 layout");
}

extern "C" unsigned int GCompoundShape_ctor(char* a);  // 140e62ae0
extern "C" void GCompoundShape_SetCurveTolerance(char* a, float f);  // 140e636a0
extern "C" void GFxPathData_PathsIterator_AddForTessellation(void* ctx, char* compoundShape);  // 140e25d80

namespace {
struct Ctx {
    char* a1;
    unsigned long long q28;
    __m128i v30;
    unsigned long long q40;
    unsigned int v48;
    unsigned int v4c;
    float v50;
};
}

extern "C" unsigned int sub_140e21f10(Struct_140e21f10_a1* self, Struct_140e21f10_a2* out /* src: GUESS (medium) */, float tolerance) {
    Ctx c;
    GCompoundShape_ctor((char*)out);
    GCompoundShape_SetCurveTolerance((char*)out, tolerance);
    out->unk68 = (self->flags >> 3) & 1;
    c.a1 = (char*)self;
    c.q28 = self->paths;
    c.v30 = _mm_loadu_si128((const __m128i*)&self->paths);
    c.q40 = self->unk68;
    unsigned int count = self->count;
    c.v4c = count;
    c.v48 = 0;
    if ((self->flags & 2) == 0)
        c.v50 = 1.0f;
    else
        c.v50 = 0.05f;
    unsigned int result = count;
    if (count) {
        do {
            GFxPathData_PathsIterator_AddForTessellation(&c, (char*)out);
            result = c.v4c;
        } while (c.v48 < c.v4c);
    }
    return result;
}
