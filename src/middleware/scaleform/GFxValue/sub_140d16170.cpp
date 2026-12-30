// name: GASFunctionCtorFunction::GASFunctionCtorFunction  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.933, 2 matched callees agree; declared GASFunctionCtorFunction::GASFunctionCtorFunction(GASStringContext *))
// sub_140d16170: object init (base init, vtable/slot stores, helper call with *src), returns self
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140d16170_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140d16170_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x40];
    void* function;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d16170_a1) == 0x70, "Struct_140d16170_a1 layout");
}

struct Obj;

extern "C" char DAT_141a28558[];
extern "C" char DAT_141a285e0[];
extern "C" char DAT_141a28688[];
extern "C" char DAT_141a28710[];
extern "C" void GASFunctionProto_GlobalCtor(char* self);  // 140d16dc0
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630

extern "C" void** sub_140d16170(Struct_140d16170_a1* self, void** stringContext) {
    GASObject_ctor_10ff0((Obj*)self, stringContext);
    self->__vftable = GASCFunctionObject_vftable;
    self->objectInterfaceVtable = GASCFunctionObject_vftable_GASObjectInterface;
    self->function = (void*)GASFunctionProto_GlobalCtor;
    unsigned long long protoObj = GASGlobalContext_GetPrototype((char*)*stringContext, 7);
    GASObject_Set_proto(&self->objectInterfaceVtable, (long long*)stringContext, (char*)protoObj);
    self->__vftable = DAT_141a28688;
    self->objectInterfaceVtable = DAT_141a28710;
    return (void**)self;
}
