// name: GASCFunctionObject::GASCFunctionObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750, 2 matched callees agree; declared GASCFunctionObject::GASCFunctionObject(GASStringContext *,GASObject *,void (__cdecl*)(GASFnCall const &)))
// Constructs object at a1: base init sub_140d10ff0, sets vptrs/+0x68 field, member init sub_140cf8630, returns a1.
#include "types/GASCFunctionObject.h"
#include "global_names.h"
struct Obj;
extern "C" char DAT_141a28558[];
extern "C" char DAT_141a285e0[];
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630

extern "C" void** sub_140d16100(GASCFunctionObject* self, void** stringContext, char* protoObj, void* func) {
    GASObject_ctor_10ff0((Obj*)self, stringContext);
    self->pFunction = func;
    *(void**)self = GASCFunctionObject_vftable;
    self->objectInterfaceVtable = GASCFunctionObject_vftable_GASObjectInterface;
    GASObject_Set_proto(&self->objectInterfaceVtable, (long long*)stringContext, protoObj);
    return (void**)self;
}
