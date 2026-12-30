// name: GAS_GlobalParseFloat  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 3 matched callees agree; declared void GAS_GlobalParseFloat(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d18b00: if a1->count>=1, parse the string from a call result into a double, store it into a1->obj (tag 3), and release the temp ref.
#include "types/GASFnCall.h"

namespace {
// Struct_140d18b00_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d18b00_v10 {
    void* text;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d18b00_v10) == 0x18, "Struct_140d18b00_v10 layout");
}

namespace {
// Struct_140d18b00_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASValue at the same offsets
struct Struct_140d18b00_v6 {
    char T;  // 00
    unsigned char _pad_1[0x7];
    double quietNaN;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d18b00_v6) == 0x10, "Struct_140d18b00_v6 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" double G_strtod(char* s, char** endp);  // 140cfc330
extern "C" double GASNumberUtil_NaN();  // 140d0b210

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d18b00(GASFnCall* object /* src: GUESS (low) */) {
    if (object->NArgs >= 1) {
        long long ctx = (long long)object->Env;
        char* argSlot = (char*)GASFnCall_Arg((char*)object, 0);
        Struct_140d18b00_v10* textValue;
        GASValue_ToStringImpl(argSlot, (long long*)&textValue, ctx, -1, 0);
        char* unk00 = (char*)textValue->text;
        char* EndPtr = 0;
        double quietNaN = G_strtod(unk00, &EndPtr);
        if (unk00 == EndPtr)
            quietNaN = GASNumberUtil_NaN();
        Struct_140d18b00_v6* unk08 = (Struct_140d18b00_v6*)(char*)object->Result;
        if ((unsigned char)unk08->T >= 5)
            GASValue_DropRefs((unsigned char*)unk08);
        unk08->quietNaN = quietNaN;
        unk08->T = 3;
        Struct_140d18b00_v10* textRef = textValue;
        if ((textRef->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)textRef);
    }
}
