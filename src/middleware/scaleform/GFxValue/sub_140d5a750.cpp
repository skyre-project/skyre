// name: GFxPlaceObjectBase::UnpackedData::UnpackedData  // src: SCALEFORM_SDK (matching code (stage gap, score 0.805))

namespace {
// Struct_140d5a750_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5a750_a {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char colorTransform[0x20];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char matrix[0x18];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk50;                    // 50
    long long unk58;                    // 58
};
static_assert(sizeof(Struct_140d5a750_a) == 0x60, "Struct_140d5a750_a layout");
}
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void GFxMatrix2D_SetIdentity(char* a);  // 140d03aa0

extern "C" char* sub_140d5a750(Struct_140d5a750_a* a) {
    a->unk00 = 0;
    a->unk08 = 0;
    a->unk10 = 0;
    GRenderer_Cxform_ctor((char*)&a->colorTransform);
    GFxMatrix2D_SetIdentity((char*)&a->matrix);
    a->unk58 = 0x40000;
    a->unk50 = 0;
    return (char*)a;
}
