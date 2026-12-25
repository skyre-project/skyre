// name: GASTransformCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.975, 1 matched callees agree; declared GASObject * GASTransformCtorFunction::CreateNewObject(GASEnvironment *)const)
// sub_140daa940: allocate 0x90 bytes via vtable slot 0x50 of this->[0xf0]->[0x520]; if non-null, tail-call sub_140daa200(result, self, 0).
#include "types/GASTransformCtorFunction.h"
#include "types/GASObject.h"
#include "types/Struct_140da29b0.h"
#include "types/GASEnvironment.h"
extern "C" void* GASTransformObject_ctor(void* a, GASEnvironment* b, void*);  // 140daa200

extern "C" GASObject* sub_140daa940(GASTransformCtorFunction* a1, GASEnvironment* self) {
    Struct_140da29b0* p = (Struct_140da29b0*)(*(int64_t*)&self->StringContext_pContext);
    void* obj = p->unk520;
    void* r = (*(void* (**)(void*, unsigned int, int))(*(char**)obj + 0x50))(obj, 0x90, 0);
    if (r)
        return (GASObject*)GASTransformObject_ctor(r, self, 0);
    return (GASObject*)r;
}
