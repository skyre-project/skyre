// name: GASBevelFilterCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (similar code, object vote 0.935, 1 matched callees agree; declared GASObject * GASBevelFilterCtorFunction::CreateNewObject(GASEnvironment *)const)
// sub_140de3520: allocate 0x108-byte object via vcall slot 0x50, init it, set two vtable ptrs
#include "types/GASBevelFilterCtorFunction.h"
#include "types/GASObject.h"
#include "types/GASEnvironment.h"
#include "types/GVClass_141a3aaa8.h"
#include "global_names.h"

namespace {
// Struct_140de3520_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de3520_unkF0 {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de3520_unkF0) == 0x528, "Struct_140de3520_unkF0 layout");
}
extern "C" char DAT_141a3aaa8[];
extern "C" char DAT_141a3aaf0[];
extern "C" void GASBitmapFilterObject_ctor(void* obj, void* environment, int n3, int n6);  // 140ddd540

extern "C" GASObject* sub_140de3520(GASBevelFilterCtorFunction* a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    char* obj = ((Struct_140de3520_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->heap;
    void* r = (*(void* (**)(void*, unsigned int, void*))(*(char**)obj + 0x50))(obj, 0x108, 0);
    GVClass_141a3aaa8* p = (GVClass_141a3aaa8*)r;
    if (r) {
        GASBitmapFilterObject_ctor(r, environment, 3, 6);
        *(void**)p = GASBevelFilterObject_vftable;
        p->objectInterface = GASBevelFilterObject_vftable_GASObjectInterface;
        return (GASObject*)p;
    }
    return (GASObject*)r;
}
