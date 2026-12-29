// name: GASTextFieldObject::GASTextFieldObject_140d8c780  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables of GASTextFieldObject)
// sub_140d8c780: constructs an object at self (vtable pair at +0x0/+0x20), zeroes +0x68/+0x70, then calls sub_140cf8630 on the +0x20 subobject.
#include "types/GASTextFieldObject.h"
#include "global_names.h"
struct Obj;
extern "C" char DAT_141a2f730[];
extern "C" char DAT_141a2f778[];
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630

extern "C" GASTextFieldObject* sub_140d8c780(void* self, void** stringContext, char* protoObj) {
    GASTextFieldObject* s = (GASTextFieldObject*)self;
    GASObject_ctor_10ff0((Obj*)self, stringContext);
    *(void**)s = GASTextFieldObject_vftable;
    s->unk20 = GASTextFieldObject_vftable_GASObjectInterface;
    s->pTextField = 0;
    s->pIMECompositionStringStyles = 0;
    GASObject_Set_proto(&s->unk20, (long long*)stringContext, protoObj);
    return s;
}
