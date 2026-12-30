// name: GASFunctionCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared GASObject * GASFunctionCtorFunction::CreateNewObject(GASEnvironment *)const)
#include "types/GASFunctionCtorFunction.h"
#include "types/GASEnvironment.h"
#include "types/GASObject.h"

namespace {
// Struct_140d121c0_140d121c0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d121c0_140d121c0 {
    unsigned char _pad_0[0x520];
    void* heap;  // 520  src: GUESS (medium)
};
}
extern "C" void* GASCFunctionObject_ctor_16040(void* a, void* b);  // 140d16040
// sub_140d121c0: resolve sub-object at environment+0xF0 via vfunc +0x50(0x70), then tail-call sub_140d16040 on non-null.
extern "C" GASObject* sub_140d121c0(GASFunctionCtorFunction* a1, GASEnvironment* environment /* src: GUESS (high) */) {
    char* v = (char*)&environment->StringContext_pContext;
    void* obj = ((Struct_140d121c0_140d121c0*)(*(char**)v))->heap;
    void* r = (*(void* (**)(void*, unsigned int, unsigned int))(*(char**)obj + 0x50))(obj, 0x70u, 0u);
    if (r)
        return (GASObject*)GASCFunctionObject_ctor_16040(r, v);
    return (GASObject*)r;
}
