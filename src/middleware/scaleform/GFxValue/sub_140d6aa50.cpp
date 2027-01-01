// name: GASArrayObject::GASArrayObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.671, 1 matched callees agree; declared GASArrayObject::GASArrayObject(GASStringContext *,GASObject *))
#include "types/GASArrayObject.h"
#include "global_names.h"
struct Obj;
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GStringLH_ctor_fd1b0(void* p);  // 140cfd1b0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" char DAT_141a2c670[];
extern "C" char DAT_141a2c6b8[];

// Ctor: base init, vtable setup, zero members, sub-object init; returns this.
extern "C" GASArrayObject* sub_140d6aa50(GASArrayObject* self, long long* ctx, char* ref) {
    GASObject_ctor_10ff0((Obj*)self, (void**)ctx);
    *(void**)self = GASArrayObject_vftable;
    self->unk68 = 0;
    self->unk20 = GASArrayObject_vftable_GASObjectInterface;
    self->elements = 0;
    self->elementCount = 0;
    self->elementCapacity = 0;
    GStringLH_ctor_fd1b0(&self->unk88);
    self->recursionDepth = 0;
    self->hasOwnLength = 0;
    GASObject_Set_proto(&self->unk20, ctx, ref);
    return self;
}
