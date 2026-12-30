// name: GASSharedObjectCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared GASObject * GASSharedObjectCtorFunction::CreateNewObject(GASEnvironment *)const)
// sub_140dcd5d0: fetch object at a2->[0xf0]->[0x520], call vfunc +0x50(obj,0x78,0), tail-call sub_140dcc920 on non-null result.
#include "types/GASSharedObjectCtorFunction.h"
#include "types/GASObject.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140dcd5d0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dcd5d0_unkF0 {
    unsigned char _pad_0[0x520];
    void* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcd5d0_unkF0) == 0x528, "Struct_140dcd5d0_unkF0 layout");
}
extern "C" void* GASSharedObject_ctor(void* a, GASEnvironment* b);  // 140dcc920

extern "C" GASObject* sub_140dcd5d0(GASSharedObjectCtorFunction* a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    void* obj = ((Struct_140dcd5d0_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->heap;
    void* r = (*(void* (**)(void*, unsigned, unsigned))(*(char**)obj + 0x50))(obj, 0x78, 0);
    if (r)
        return (GASObject*)GASSharedObject_ctor(r, environment);
    return (GASObject*)r;
}
