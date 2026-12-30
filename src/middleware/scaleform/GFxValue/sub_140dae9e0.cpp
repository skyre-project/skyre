// name: GASPointObject::GASPointObject_140dae9e0  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables of GASPointObject)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dae9e0: constructs the object at a1 from ctx a2 and ref a3, then runs two vfunc dispatches and a two-element cleanup loop.
#include "types/GVClass_141a327d8.h"
#include "global_names.h"

namespace {
// Struct_140dae9e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dae9e0_a2 {
    unsigned char _pad_0[0xF0];
    long long globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dae9e0_a2) == 0xF8, "Struct_140dae9e0_a2 layout");
}

namespace {
// Struct_140dae9e0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dae9e0_a3 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dae9e0_a3) == 0x28, "Struct_140dae9e0_a3 layout");
}
extern "C" char DAT_141a327d8[];
extern "C" char DAT_141a32820[];
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" void** sub_140dae9e0(GVClass_141a327d8* self, Struct_140dae9e0_a2* environment /* src: GUESS (medium) */, Struct_140dae9e0_a3* sourceObject /* src: GUESS (medium) */) {
    struct Pair {
        char a[32];
        char b[32];
    };
    Pair p;
    char propertyFlags;
    long long* stringContext = &environment->globalContext;
    GASObject_ctor_10f50((void**)self, (char*)environment);
    *(void**)self = GASPointObject_vftable;
    self->objectInterface = GASPointObject_vftable_GASObjectInterface;
    unsigned long long protoObj = GASGlobalContext_GetPrototype((char*)*stringContext, 0xe);
    GASObject_Set_proto(&self->objectInterface, stringContext, (char*)protoObj);
    char* obj = (char*)&sourceObject->objectInterface;
    p.a[0] = 0;
    p.b[0] = 0;
    (*(void (**)(char*, long long*, long long, char*))(*(char**)obj + 0x58))(obj, stringContext, *stringContext + 0x418, p.a);
    (*(void (**)(char*, long long*, long long, char*))(*(char**)obj + 0x58))(obj, stringContext, *stringContext + 0x420, p.b);
    char* obj1 = (char*)&self->objectInterface;
    propertyFlags = 0;
    (*(void (**)(char*, long long*, long long, char*, char*))(*(char**)obj1 + 0x50))(obj1, stringContext, *stringContext + 0x418, p.a, &propertyFlags);
    propertyFlags = 0;
    (*(void (**)(char*, long long*, long long, char*, char*))(*(char**)obj1 + 0x50))(obj1, stringContext, *stringContext + 0x420, p.b, &propertyFlags);
    int n = 2;
    char* cursor = p.b + 32;
    do {
        cursor -= 32;
        GASValue_dtor(cursor);
        --n;
    } while (n);
    return (void**)self;
}
