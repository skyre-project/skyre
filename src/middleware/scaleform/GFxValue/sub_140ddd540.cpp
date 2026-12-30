// name: GASBitmapFilterObject::GASBitmapFilterObject  // src: SCALEFORM_SDK (called from a matched function 0.879, 1 matched callees agree; declared GASBitmapFilterObject::GASBitmapFilterObject(GASEnvironment *,GFxFilterDesc::FilterType,unsigned int))
#include "types/GASBitmapFilterObject.h"
#include "global_names.h"

namespace {
// Struct_140ddd540_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddd540_a1 {
    unsigned char _pad_0[0x7C];
    unsigned char unk7C[0x18];          // 7C  src: SHAPE (embedded object: address only)
    unsigned char unk94[0x4];           // 94  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ddd540_a1) == 0x98, "Struct_140ddd540_a1 layout");
}
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" char DAT_141a399a8[];
extern "C" char DAT_141a399f0[];

extern "C" GASBitmapFilterObject* sub_140ddd540(GASBitmapFilterObject* self, char* environment, char filterFlags /* src: GUESS (medium) */, int blurMode) {
    GASObject_ctor_10f50((void**)self, environment);
    *(char**)self = GASBitmapFilterObject_vftable;
    self->unk20 = GASBitmapFilterObject_vftable_GASObjectInterface;
    self->Filter_Blur_Mode = 0;
    self->Filter_Blur_BlurX = 0x40a00000u;
    self->Filter_Blur_BlurY = 0x40a00000u;
    *(unsigned long long*)((Struct_140ddd540_a1*)self)->unk7C = 1;
    self->Filter_Blur_Offset_y = 0;
    self->Filter_Blur_Strength = 0x3f800000u;
    GRenderer_Cxform_ctor((char*)&self->Filter_Blur_cxform);
    self->Filter_Flags = filterFlags;
    self->Filter_Blur_Mode = blurMode;
    return self;
}
