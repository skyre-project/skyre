// name: GASDropShadowFilterCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (similar code, object vote 0.935, 1 matched callees agree; declared GASObject * GASDropShadowFilterCtorFunction::CreateNewObject(GASEnvironment *)const)
#include "types/Struct_140da29b0.h"
#include "types/GASEnvironment.h"
#include "types/GVClass_141a39dd8.h"
#include "global_names.h"
extern "C" void GASBitmapFilterObject_ctor(void*, void*, unsigned int, unsigned int);  // 140ddd540
extern "C" char DAT_141a39dd8[];
extern "C" char DAT_141a39e20[];

// Factory-allocate 0x108-byte object via environment->+0xF0->+0x520 vtbl[+0x50], init it, set two vtable slots.
extern "C" GVClass_141a39dd8* sub_140dde9f0(void* a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    Struct_140da29b0* p = (Struct_140da29b0*)(*(int64_t*)&environment->StringContext_pContext);
    void* obj = p->heap;
    GVClass_141a39dd8* r = (GVClass_141a39dd8*)(*(void* (**)(void*, unsigned int, unsigned int))(*(char**)obj + 0x50))(obj, 0x108, 0);
    if (r) {
        GASBitmapFilterObject_ctor(r, environment, 0, 2);
        *(void**)r = GASDropShadowFilterObject_vftable;
        r->objectInterface = GASDropShadowFilterObject_vftable_GASObjectInterface;
        return r;
    }
    return r;
}
