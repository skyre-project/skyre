// name: GASObjectCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared GASObject * GASObjectCtorFunction::CreateNewObject(GASEnvironment *)const)
#include "types/GASObjectCtorFunction.h"
#include "types/GASObject.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d12200_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d12200_p {
    unsigned char _pad_0[0x520];
    void* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d12200_p) == 0x528, "Struct_140d12200_p layout");
}
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50

extern "C" GASObject* sub_140d12200(GASObjectCtorFunction* a1, GASEnvironment* environment /* src: GUESS (high) */) {
    (void)(void*)a1;
    Struct_140d12200_p* p = (Struct_140d12200_p*)(*(int64_t*)&environment->StringContext_pContext);
    void* obj = p->heap;
    void** r = (void**)(*(void* (**)(void*, unsigned, int))(*(char**)obj + 0x50))(obj, 0x68, 0);
    if (r)
        return (GASObject*)GASObject_ctor_10f50(r, (char*)environment);
    return (GASObject*)r;
}
