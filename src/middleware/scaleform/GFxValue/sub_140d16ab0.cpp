// name: GASAsFunctionObject::CreateNewObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared GASObject * GASAsFunctionObject::CreateNewObject(GASEnvironment *)const)
// sub_140d16ab0: vcall mgr->vt[0x50](0x68); if non-null tail-call sub_140d10f50(result, ctx)
#include "types/GASAsFunctionObject.h"
#include "types/GASObject.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d16ab0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d16ab0_obj {
    unsigned char _pad_0[0x520];
    void* mgr;  // 520  src: GUESS (low)
};
static_assert(sizeof(Struct_140d16ab0_obj) == 0x528, "Struct_140d16ab0_obj layout");
}
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50

extern "C" GASObject* sub_140d16ab0(GASAsFunctionObject* a1, GASEnvironment* environment /* src: GUESS (high) */) {
    Struct_140d16ab0_obj* obj = (Struct_140d16ab0_obj*)(*(int64_t*)&environment->StringContext_pContext);
    char* mgr = (char*)obj->mgr;
    void** r = (*(void** (**)(void*, int))(*(char**)mgr + 0x50))(mgr, 0x68);
    if (r)
        return (GASObject*)GASObject_ctor_10f50(r, (char*)environment);
    return (GASObject*)r;
}
