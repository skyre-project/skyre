// name: GFxShape_HitTest_thunk20  // src: GUESS (confidence: medium) (adjustor: add rcx,0x20; jmp sub_140e21180 (the point-in-shape hit test); slot 167 region of the vtable block at 0x141a2e0a0)
// Retail: add rcx,0x20; jmp sub_140e21180. rdx, r8b and r9 are forwarded untouched.

namespace {
// Struct_140e271b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e271b0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char shape[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e271b0_a1) == 0x28, "Struct_140e271b0_a1 layout");
}
extern "C" bool GFxShapeBase_DefPointTestLocalImpl_GFxPathData(char* shape, float* point, bool testShape, char* instance);  // 140e21180

extern "C" bool sub_140e271b0(Struct_140e271b0_a1* wrapper /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */, bool testShape, char* pinst) {
    return GFxShapeBase_DefPointTestLocalImpl_GFxPathData((char*)&wrapper->shape, point, testShape, pinst);
}
