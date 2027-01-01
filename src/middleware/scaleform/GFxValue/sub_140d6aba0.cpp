// name: GASArrayObject::GASArrayObject  // src: SCALEFORM_SDK (called from a matched function 0.829, 2 matched callees agree; declared GASArrayObject::GASArrayObject(GASStringContext *))
// sub_140d6aba0: constructs object at a1 from ctx a2 (base init, vtables, zeroed fields, ref setup); returns a1.
#include "types/GASArrayObject.h"
#include "global_names.h"
struct Obj;
extern "C" char DAT_141a2c670[];
extern "C" char DAT_141a2c6b8[];
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GStringLH_ctor_fd1b0(void* self);  // 140cfd1b0
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630

extern "C" GASArrayObject* sub_140d6aba0(GASArrayObject* self, long long* stringContext) {
    GASObject_ctor_10ff0((Obj*)self, (void**)stringContext);
    *(void**)self = GASArrayObject_vftable;
    self->unk68 = 0;
    self->unk20 = GASArrayObject_vftable_GASObjectInterface;
    self->elements = 0;
    self->elementCount = 0;
    self->elementCapacity = 0;
    GStringLH_ctor_fd1b0(&self->unk88);
    self->recursionDepth = 0;
    self->hasOwnLength = 0;
    char* v = (char*)GASGlobalContext_GetPrototype(*(char**)stringContext, 2);
    GASObject_Set_proto(&self->unk20, stringContext, v);
    return self;
}
