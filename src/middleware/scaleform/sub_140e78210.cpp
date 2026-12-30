// name: GFxMorphCharacterDef::Path::Path  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.889, 1 matched callees agree; declared GFxMorphCharacterDef::Path::Path(void))
// sub_140e78210: zero-initialise an object's fields, call sub_140e7a950(this+0x18, 0), return this.
#include "types/GFxMorphCharacterDef__Path.h"

namespace {
// Struct_140e78210_self_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e78210_self_3 {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_140e78210_self_3) == 0x30, "Struct_140e78210_self_3 layout");
}

namespace {
// Struct_140e78210_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e78210_self {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0xC];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140e78210_self) == 0x38, "Struct_140e78210_self layout");
}
extern "C" void GArrayData_Resize_7a950(void* rcx, unsigned long long newCapacity);  // 140e7a950

extern "C" __int64 sub_140e78210(GFxMorphCharacterDef__Path* path /* src: GUESS (medium) */) {
    GFxMorphCharacterDef__Path* self = path;
    (*(unsigned long long*)&self->Edges) = 0;
    (((Struct_140e78210_self_3*)self)->unk20) = 0;
    (((Struct_140e78210_self_3*)self)->unk28) = 0;
    self->NewShape = 0;
    *(unsigned long long*)&self->Ax = 0;
    (*(unsigned long long*)self) = 0;
    self->Line = 0;
    GArrayData_Resize_7a950(&(*(unsigned long long*)&self->Edges), 0);
    return (__int64)path;
}
