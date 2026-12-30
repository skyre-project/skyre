// name: [thunk]:GFxShapeBase::DefPointTestLocalImpl<GFxSwfPathData>`adjustor{-32}'  // src: GUESS (confidence: high) (adjustor thunk: takes -32 off this and jumps to sub_140e21390)
// sub_140e27190 -- adjustor thunk: sub_140e21390 on the sub-object at +0x20.

namespace {
// Struct_140e27190_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e27190_a1 {
    unsigned char _pad_0[0x20];
    unsigned char shapeBase[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e27190_a1) == 0x28, "Struct_140e27190_a1 layout");
}
extern "C" bool GFxShapeBase_DefPointTestLocalImpl_GFxSwfPathData(char* self, float* point, char testShape, char* character);  // 140e21390
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140e27190(Struct_140e27190_a1* self /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */, char testShape, char* pinst) { return (unsigned int)(bool)(GFxShapeBase_DefPointTestLocalImpl_GFxSwfPathData((char*)&self->shapeBase, point, testShape, pinst)); }
