// name: GASGlowFilterCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.919, 1 matched callees agree; declared GASObject * GASGlowFilterCtorFunction::CreateNewObject(GASEnvironment *)const)
// sub_140de0840: allocate 0x108-byte object from MM, init via sub_140ddd540, set vtable ptrs; returns obj or null.
#include "types/GASGlowFilterCtorFunction.h"
#include "types/GASEnvironment.h"
#include "types/GVClass_141a3a248.h"
#include "global_names.h"

namespace {
// Struct_140de0840_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de0840_unkF0 {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de0840_unkF0) == 0x528, "Struct_140de0840_unkF0 layout");
}
extern "C" char DAT_141a3a248[];
extern "C" char DAT_141a3a290[];
extern "C" void GASBitmapFilterObject_ctor(void* p, char* environment, int r8, int r9);  // 140ddd540

extern "C" GVClass_141a3a248* sub_140de0840(GASGlowFilterCtorFunction* a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    char* mm = ((Struct_140de0840_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->heap;
    GVClass_141a3a248* v = (GVClass_141a3a248*)(*(void* (**)(void*, unsigned, unsigned))(*(char**)mm + 0x50))(mm, 0x108, 0);
    if (v) {
        GASBitmapFilterObject_ctor(v, (char*)environment, 2, 2);
        *(void**)v = GASGlowFilterObject_vftable;
        v->objectInterface = GASGlowFilterObject_vftable_GASObjectInterface;
        return v;
    }
    return v;
}
