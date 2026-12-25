// name: GFxMovieRoot::InvokeAliasInfo::InvokeAliasInfo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.925, 1 matched callees agree; declared GFxMovieRoot::InvokeAliasInfo::InvokeAliasInfo(GFxMovieRoot::InvokeAliasInfo const &))
// sub_140d3f080: copy-construct a 0x21-byte handle record from a2 (refcounted pointers), optional sub_140d17890 call
#include "types/GFxMovieRoot__InvokeAliasInfo.h"
#include "types/Struct_140d404f0.h"

namespace {
// Struct_140d3f080_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3f080_v4 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140d3f080_v4) == 0x8, "Struct_140d3f080_v4 layout");
}

namespace {
// Struct_140d3f080_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3f080_v5 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d3f080_v5) == 0x18, "Struct_140d3f080_v5 layout");
}

namespace {
// Struct_140d3f080_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3f080_a2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140d3f080_a2) == 0x28, "Struct_140d3f080_a2 layout");
}
extern "C" void GASFunctionRefBase_SetLocalFrame(char* v, char* ref, char weak);  // 140d17890

extern "C" GFxMovieRoot__InvokeAliasInfo* sub_140d3f080(GFxMovieRoot__InvokeAliasInfo* self, Struct_140d3f080_a2* object /* src: GUESS (low) */) {
    Struct_140d404f0* unk00 = (Struct_140d404f0*)object->unk00;
    if (unk00) {
        unk00->unk10 = (unk00->unk10 + 1) & 0x8FFFFFFF;
        unk00 = (Struct_140d404f0*)object->unk00;
    }
    *(void**)&self->ThisObject = unk00;
    Struct_140d3f080_v4* unk08 = (Struct_140d3f080_v4*)object->unk08;
    if (unk08) {
        ++unk08->unk00;
        unk08 = (Struct_140d3f080_v4*)object->unk08;
    }
    *(void**)&self->ThisChar = unk08;
    *(char*)&self->Function_Flags = 0;
    Struct_140d3f080_v5* unk10 = (Struct_140d3f080_v5*)object->unk10;
    self->Function_Function = unk10;
    if (unk10)
        unk10->unk10 = (unk10->unk10 + 1) & 0x8FFFFFFF;
    self->Function_LocalFrame = 0;
    if (object->unk18)
        GASFunctionRefBase_SetLocalFrame((char*)&self->Function_Function, (char*)object->unk18, object->unk20 & 1);
    return self;
}
