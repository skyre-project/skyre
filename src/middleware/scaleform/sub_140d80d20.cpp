// name: GFxShapeCharacterDef::GetRectBoundsLocal  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared GRect<float> GFxShapeCharacterDef::GetRectBoundsLocal(void)const)
#include "types/GFxShapeCharacterDef.h"

namespace {
// Struct_140d80d20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d80d20_self {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d80d20_self) == 0x28, "Struct_140d80d20_self layout");
}
extern "C" long long sub_140d80d20(GFxShapeCharacterDef* self, long long passThrough /* src: GUESS (high) */) {
    char* sub = (char*)((Struct_140d80d20_self*)self)->unk20;
    (*(void (**)(void*))(*(char**)sub + 8))(sub);
    return passThrough;
}
