// name: GASTextFieldObject::GASTextFieldObject_140d8c710  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables of GASTextFieldObject)
// sub_140d8c710: constructs object at a1 (base init via sub_140d10f50, vtables at 0x141a2f730/0x141a2f778, zeroes +0x68/+0x70, sub-init at +0x20).
#include "types/GASEnvironment.h"
#include "types/GASTextFieldObject.h"
#include "global_names.h"
// Opaque_140d8c710_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d8c710_v4;
extern "C" char DAT_141a2f730[];
extern "C" char DAT_141a2f778[];
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" void** sub_140d8c710(GASTextFieldObject* self, GASEnvironment* environment /* src: GUESS (medium) */) {
    GASObject_ctor_10f50((void**)self, environment);
    ((void**)self)[0] = GASTextFieldObject_vftable;
    ((void**)self)[4] = GASTextFieldObject_vftable_GASObjectInterface;
    ((void**)self)[0xD] = 0;
    ((void**)self)[0xE] = 0;
    Opaque_140d8c710_v4* protoObj = (Opaque_140d8c710_v4*)(GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0xA));
    GASObject_Set_proto(&self->unk20, (long long*)&environment->StringContext_pContext, (char*)protoObj);
    return (void**)self;
}
