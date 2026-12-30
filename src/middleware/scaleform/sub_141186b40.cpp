// name: GFxGeometryStyle::GFxGeometryStyle  // src: GUESS (confidence: low) (an identity colour transform and two identity matrices, no textures)
// sub_141186b40: init object at a1 (member calls at +0xC, +0x38, +0x60; zero qword at +0, +0x30, +0x58 and byte at +0x2C); returns a1.

namespace {
// Struct_141186b40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141186b40_a1 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned char colorTransform[0x20];          // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk2C;                // 2C
    unsigned char _pad_2D[0x3];
    unsigned long long unk30;           // 30
    unsigned char firstMatrix[0x20];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long unk58;           // 58
    unsigned char secondMatrix[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141186b40_a1) == 0x68, "Struct_141186b40_a1 layout");
}
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void GFxMatrix2D_SetIdentity(void* a);  // 140d03aa0

extern "C" char* sub_141186b40(Struct_141186b40_a1* matrixState /* src: GUESS (low) */) {
    GRenderer_Cxform_ctor((char*)&matrixState->colorTransform);
    GFxMatrix2D_SetIdentity(&matrixState->firstMatrix);
    GFxMatrix2D_SetIdentity(&matrixState->secondMatrix);
    matrixState->unk00 = 0;
    matrixState->unk30 = 0;
    matrixState->unk58 = 0;
    matrixState->unk2C = 0;
    return (char*)matrixState;
}
