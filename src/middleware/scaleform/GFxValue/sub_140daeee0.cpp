// name: GASPointCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (matching code (stage gap, score 1.000))
// sub_140daeee0: allocate 0x68-byte object via a2->+0xf0->+0x520 vtable slot 0x50, then init via sub_140dae910 if non-null.
#include "types/Struct_140d12200.h"
#include "types/GASEnvironment.h"
extern "C" void* GASPointObject_ctor_ae910(void* p, void* self);  // 140dae910

extern "C" void* sub_140daeee0(void* a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    Struct_140d12200* m = (Struct_140d12200*)(*(int64_t*)&environment->StringContext_pContext);
    void* obj = m->unk520;
    void* r = (*(void* (**)(void*, unsigned, int))(*(char**)obj + 0x50))(obj, 0x68, 0);
    if (r)
        return GASPointObject_ctor_ae910(r, environment);
    return r;
}
