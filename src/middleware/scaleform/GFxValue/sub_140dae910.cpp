// name: GASPointObject::GASPointObject_140dae910  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables of GASPointObject)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dae910: ctor-style init; base call, vptr/field stores, two vfunc dispatches on a1+0x20, returns a1
#include "types/GVClass_141a327d8.h"
#include "global_names.h"

namespace {
// Struct_140dae910_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dae910_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dae910_unk20) == 0x58, "Struct_140dae910_unk20 layout");
}
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char DAT_141a327d8[];
extern "C" char DAT_141a32820[];
extern "C" char DAT_1420cde20[];
extern "C" char DAT_1420cde40[];

extern "C" void** sub_140dae910(GVClass_141a327d8* self, char* environment /* src: GUESS (medium) */) {
    char* stringContext = environment;
    GASObject_ctor_10f50((void**)self, environment);
    stringContext += 0xf0;
    *(void**)self = GASPointObject_vftable;
    self->objectInterface = GASPointObject_vftable_GASObjectInterface;
    unsigned long long r = GASGlobalContext_GetPrototype(*(char**)stringContext, 0xE);
    GASObject_Set_proto(&self->objectInterface, (long long*)stringContext, (char*)r);
    unsigned char propertyFlags = 0;
    long long xName = *(long long*)stringContext + 0x418;
    (*(void (**)(void*, long long*, long long, char*, unsigned char*))((Struct_140dae910_unk20*)self->objectInterface)->unk50)(
        &self->objectInterface, (long long*)stringContext, xName, DAT_1420cde20, &propertyFlags);
    propertyFlags = 0;
    long long yName = *(long long*)stringContext + 0x420;
    (*(void (**)(void*, long long*, long long, char*, unsigned char*))((Struct_140dae910_unk20*)self->objectInterface)->unk50)(
        &self->objectInterface, (long long*)stringContext, yName, DAT_1420cde40, &propertyFlags);
    return (void**)self;
}
