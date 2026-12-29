// name: GASMath::GASMath  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables of GASMath)
// Object ctor: base init, vtable + member pointer setup, then sub_140cf8630 on ctx+0xf0 with a key-0x19 lookup.
#include "types/GASEnvironment.h"
#include "types/GVClass_141a341b8.h"
#include <windows.h>
#include "global_names.h"
// Opaque_140db7420_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140db7420_v4;
extern "C" char DAT_141a341b8[];
extern "C" char DAT_141a34200[];
extern "C" void** GASObject_ctor_10f50(void** self, GASEnvironment* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630

extern "C" void** sub_140db7420(GVClass_141a341b8* self, GASEnvironment* environment /* src: GUESS (medium) */) {
    GASObject_ctor_10f50((void**)self, environment);
    ((void**)self)[0] = GASMath_vftable;
    self->unk20 = GASMath_vftable_GASObjectInterface;
    Opaque_140db7420_v4* protoObj = (Opaque_140db7420_v4*)GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0x19);
    GASObject_Set_proto(&self->unk20, (long long*)&environment->StringContext_pContext, (char*)protoObj);
    return (void**)self;
}
