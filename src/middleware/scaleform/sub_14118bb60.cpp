// name: GRendererD3D1xImpl::FillStyleGouraud  // src: SCALEFORM_SDK (slot 37 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::FillStyleGouraud)
// sub_14118bb60: select source record (a3/a4/a5), dispatch to fb60/fbf0, copy record into this+0x7d8, set tag 3.
#include "types/Struct_14118bb60.h"

namespace {
// Struct_14118bb60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118bb60_a1 {
    unsigned char _pad_0[0x534];
    unsigned char colorTransform[0x2A4];        // 534  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char fillStyle[0x8];          // 7D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14118bb60_a1) == 0x7E0, "Struct_14118bb60_a1 layout");
}

namespace {
// Struct_14118bb60_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118bb60_a4 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
};
static_assert(sizeof(Struct_14118bb60_a4) == 0x28, "Struct_14118bb60_a4 layout");
}
extern "C" long long sub_14118fb60(Struct_14118bb60* self, void* src, void* aux);
extern "C" long long GRendererD3D1x_FillStyle_SetCxform(Struct_14118bb60* self, void* aux);  // 14118fbf0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_14118bb60(Struct_14118bb60_a1* self /* src: GUESS (medium) */, int fillMode /* src: GUESS (low) */, void* fillSource /* src: GUESS (low) */, Struct_14118bb60_a4* object /* src: GUESS (low) */, long long auxValue /* src: GUESS (low) */) {
    Struct_14118bb60* unk7D8 = (Struct_14118bb60*)&self->fillStyle;
    long long result;
    if (fillSource || object || auxValue != 0) {
        void* cxformSrc = object;
        if (fillSource)
            cxformSrc = fillSource;
        result = sub_14118fb60(unk7D8, cxformSrc, &self->colorTransform);
        if (object) {
            unk7D8->unk58 = object->unk00;
            unk7D8->unk60 = object->unk08;
            unk7D8->unk64 = object->unk0C;
            unk7D8->unk68 = object->unk10;
            unk7D8->unk6C = object->unk14;
            unk7D8->unk70 = object->unk18;
            unk7D8->unk74 = object->unk1C;
            unk7D8->unk78 = object->unk20;
            result = object->unk24;
            unk7D8->unk7C = result;
        }
    } else {
        result = GRendererD3D1x_FillStyle_SetCxform(unk7D8, &self->colorTransform);
        unk7D8->unk30 = object;
    }
    unk7D8->unk04 = fillMode;
    unk7D8->unk00 = 3;
    return result;
}
