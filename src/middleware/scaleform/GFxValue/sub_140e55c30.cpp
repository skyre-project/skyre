// name: GASStyleSheetCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (slot 15 of GASStyleSheetCtorFunction's vtable 141a3f830 in the GFx 3.3.94 library)
#include "types/GASEnvironment.h"
#include "types/GVClass_141a3f550.h"

namespace {
// Struct_140e55c30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e55c30_p {
    unsigned char _pad_0[0x520];
    void* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e55c30_p) == 0x528, "Struct_140e55c30_p layout");
}
// sub_140e55c30: query object at a2->+0xf0->+0x520 via vtbl+0x50(0x88,0); tail-call sub_140e55600 if non-null
extern "C" GVClass_141a3f550* GASStyleSheetObject_ctor(void* a, GASEnvironment* b);  // 140e55600

extern "C" void* sub_140e55c30(void* a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    Struct_140e55c30_p* p = (Struct_140e55c30_p*)(*(int64_t*)&environment->StringContext_pContext);
    void* obj = p->heap;
    void* r = (*(void* (**)(void*, unsigned int, void*))(*(char**)obj + 0x50))(obj, 0x88u, nullptr);
    if (r)
        return GASStyleSheetObject_ctor(r, environment);
    return r;
}
