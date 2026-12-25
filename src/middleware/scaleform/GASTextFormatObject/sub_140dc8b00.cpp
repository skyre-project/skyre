// name: GASTextFormatObject::Finalize_GC  // src: SCALEFORM_SDK (identical code 1.000, 3 matched callees agree; declared void GASTextFormatObject::Finalize_GC(void))
// sub_140dc8b00: calls sub_140d403b0(self+0x68), sub_140dfeaf0(self+0xb0), then tail-jumps sub_140d125c0(self)
#include "types/Struct_140d125c0.h"
extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" void GFxTextParagraphFormat_FreeTabStops(char* self);  // 140dfeaf0
extern "C" __int64 GASObject_Finalize_GC(Struct_140d125c0* self);

extern "C" __int64 sub_140dc8b00(Struct_140d125c0* self) {
    GFxTextFormat_dtor((char*)&self->unk68);
    GFxTextParagraphFormat_FreeTabStops((char*)&self->unkB0);
    return GASObject_Finalize_GC(self);
}
