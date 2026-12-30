// name: GASTextSnapshotObject::GASTextSnapshotObject  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 3 matched callees agree; declared GASTextSnapshotObject::GASTextSnapshotObject(GASStringContext *,GASObject *))
// sub_140dcfc10: ctor-style init; base init, two vtable stores, helper calls, returns self.
#include "types/GASEnvironment.h"
#include "types/GASStyleSheetObject.h"
#include <windows.h>
#include "global_names.h"
// Opaque_140dcfc10_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dcfc10_v;

extern "C" char DAT_141a37d30[];
extern "C" char DAT_141a37d78[];

extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GFxStaticTextSnapshotData_ctor(void* self);  // 140e07fb0

extern "C" void** sub_140dcfc10(GASStyleSheetObject* self, GASEnvironment* ctx) {
    GASObject_ctor_10f50((void**)self, ctx);
    ((void**)self)[0] = GASTextSnapshotObject_vftable;
    self->objectInterface = GASTextSnapshotObject_vftable_GASObjectInterface;
    GFxStaticTextSnapshotData_ctor((void**)self + 0xD);
    Opaque_140dcfc10_v* v = (Opaque_140dcfc10_v*)(GASGlobalContext_GetPrototype((char*)(*(int64_t*)&ctx->StringContext_pContext), 0x2b));
    GASObject_Set_proto(&self->objectInterface, (long long*)&ctx->StringContext_pContext, (char*)v);
    return (void**)self;
}
