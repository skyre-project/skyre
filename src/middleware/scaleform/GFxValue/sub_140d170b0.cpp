// name: GASCFunctionObject::Invoke  // src: SCALEFORM_SDK (slot of a matched vtable 0.500, 1 matched callees agree; declared void GASCFunctionObject::Invoke(GASFnCall const &,GASLocalFrame *,char const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d170b0: if a1->fn68 set and a2->obj10 passes vcall+0x78, build frame and invoke a1->fn68, then cleanup; else a1->fn68(a2).
#include "types/GASObjectInterface.h"
#include "types/GASFnCall.h"
#include "types/GASCFunctionObject.h"

namespace {
// Struct_140d170b0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d170b0_v4 {
    unsigned char _pad_0[0x58];
    void* userData;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140d170b0_v4) == 0x60, "Struct_140d170b0_v4 layout");
}

namespace {
// Struct_140d170b0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d170b0_s {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    int unk3C;                          // 3C
};
static_assert(sizeof(Struct_140d170b0_s) == 0x40, "Struct_140d170b0_s layout");
}

namespace {
// Struct_140d170b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d170b0_self {
    unsigned char _pad_0[0x68];
    void* unk68;  // 68
};
static_assert(sizeof(Struct_140d170b0_self) == 0x70, "Struct_140d170b0_self layout");
}
extern "C" void GASFnCall_dtor(void*);  // 140cf3380
extern "C" void GASSuperObject_ResetAltProto(void*);  // 140d17660
extern "C" char vtbl_141a23588[];
namespace {
struct Frame {
    void* vt;
    void* f8;
    void* f10;
    void* f18;
    void* f20;
    unsigned char f28;
    void* f30;
    int f38;
    int f3c;
};
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d170b0(GASCFunctionObject* cFunctionObject, GASFnCall* fnCall) {
    GASCFunctionObject* self = cFunctionObject;
    GASFnCall* s = fnCall;
    if (self->pFunction) {
        Struct_140d170b0_v4* thisObject = (Struct_140d170b0_v4*)s->ThisPtr;
        if (thisObject && ((unsigned char (*)(GASObjectInterface*))((GASObjectInterface*)thisObject)->vtbl->GASObjectInterface_0F)((GASObjectInterface*)thisObject)) {
            void* env = s->Env;
            int firstArgBottomIndex = s->FirstArgBottomIndex;
            int nArgs = s->NArgs;
            Frame nativeCall;
            nativeCall.vt = vtbl_141a23588;
            nativeCall.f8 = s->Result;
            nativeCall.f10 = thisObject->userData;
            nativeCall.f18 = 0;
            nativeCall.f20 = 0;
            nativeCall.f28 = 0;
            nativeCall.f30 = env;
            nativeCall.f38 = nArgs;
            nativeCall.f3c = firstArgBottomIndex;
            (((void (*)(Frame*))self->pFunction))(&nativeCall);
            GASSuperObject_ResetAltProto((char*)thisObject - 0x20);
            GASFnCall_dtor(&nativeCall);
        } else {
            (((void (*)(void*))self->pFunction))(fnCall);
        }
    }
}
