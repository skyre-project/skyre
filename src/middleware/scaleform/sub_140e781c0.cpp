// name: GFxMorphCharacterDef::Path::Path  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.762, 1 matched callees agree; declared GFxMorphCharacterDef::Path::Path(float,float,unsigned int,unsigned int,unsigned int))
// sub_140e781c0: init record (zero 0x18..0x27 tail, store ints/floats, call sub_140e7a950(tail,0)), return record ptr
#include "types/GFxMorphCharacterDef__Path.h"
#include "types/Struct_140e7a7e0.h"

namespace {
// Struct_140e781c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e781c0_self {
    int unk00;                          // 00
    int unk04;                          // 04
    int unk08;                          // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140e781c0_self) == 0x20, "Struct_140e781c0_self layout");
}

namespace {
// Struct_140e781c0_tail: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e781c0_tail {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140e781c0_tail) == 0x18, "Struct_140e781c0_tail layout");
}
extern "C" void GArrayData_Resize_7a950(Struct_140e7a7e0* rcx, unsigned long long newCapacity);  // 140e7a950

extern "C" __int64 sub_140e781c0(GFxMorphCharacterDef__Path* morphCharacterDefPath, float startX /* src: GUESS (medium) */, float startY /* src: GUESS (medium) */, int fill0, int fill1, int line) {
    GFxMorphCharacterDef__Path* self = morphCharacterDefPath;
    (*(long long*)&self->Edges) = 0;
    Struct_140e7a7e0* tail = (Struct_140e7a7e0*)(&(*(long long*)&self->Edges));
    tail->entryCount = 0;
    tail->entryCapacity = 0;
    self->Fill1 = fill1;
    self->Line = line;
    self->Ax = startX;
    self->Ay = startY;
    self->Fill0 = fill0;
    GArrayData_Resize_7a950(tail, 0);
    return (__int64)morphCharacterDefPath;
}
