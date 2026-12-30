// name: GASValue::SetAsFunction  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared void GASValue::SetAsFunction(GASFunctionRefBase const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d0d660: conditional rebind of a refcounted handle at self (tag 8) from *a2; calls sub_140d17890 for a2[1].
#include "types/GASFunctionRefBase.h"
#include "types/GASValue.h"

namespace {
// Struct_140d0d660_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0d660_v5 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0d660_v5) == 0x14, "Struct_140d0d660_v5 layout");
}

namespace {
// Struct_140d0d660_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0d660_self {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140d0d660_self) == 0x20, "Struct_140d0d660_self layout");
}
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASFunctionRefBase_SetLocalFrame(char* v, char* ref, char weak);  // 140d17890

extern "C" char sub_140d0d660(GASValue* self, GASFunctionRefBase* func) {
    unsigned long long unk00;
    if (self->T != 8 || (unk00 = (long long)func->Function, (long long)self->payload != (long long)unk00)) {
        GASValue_DropRefs(self);
        self->T = 8;
        self->weakFlags = 0;
        Struct_140d0d660_v5* functionObject = (Struct_140d0d660_v5*)(long long)func->Function;
        self->payload = functionObject;
        if (functionObject) {
            unsigned int e = (functionObject->refCount + 1) & 0x8fffffffu;
            functionObject->refCount = e;
            unk00 = e;
        }
        self->localFrame = 0;
        long long localFrame = (long long)func->LocalFrame;
        if (localFrame)
            GASFunctionRefBase_SetLocalFrame((char*)&self->payload, (char*)localFrame, *(long long*)&func->Flags & 1);
    }
    return unk00;
}
