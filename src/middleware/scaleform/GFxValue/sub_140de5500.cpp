// name: GASColorMatrixFilterCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.935, 1 matched callees agree; declared GASObject * GASColorMatrixFilterCtorFunction::CreateNewObject(GASEnvironment *)const)
// sub_140de5500: allocate 0x108-byte object via vtbl+0x50 of a2->F0->520, init via sub_140ddd540, set vptrs at +0 and +0x20.
#include "types/GASEnvironment.h"
#include "types/GASColorMatrixFilterCtorFunction.h"
#include "types/GASObject.h"
#include "types/GVClass_141a3af00.h"
#include "types/GASBitmapFilterObject.h"
#include "global_names.h"

namespace {
// Struct_140de5500_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de5500_self {
    unsigned char _pad_0[0xF0];
    void* unkF0;  // F0
};
static_assert(sizeof(Struct_140de5500_self) == 0xF8, "Struct_140de5500_self layout");
}

namespace {
// Struct_140de5500_x: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de5500_x {
    unsigned char _pad_0[0x520];
    void* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de5500_x) == 0x528, "Struct_140de5500_x layout");
}
extern "C" GASBitmapFilterObject* GASBitmapFilterObject_ctor(void*, void*, int, int);  // 140ddd540
extern "C" char DAT_141a3af00[];
extern "C" char DAT_141a3af48[];

extern "C" GASObject* sub_140de5500(GASColorMatrixFilterCtorFunction* a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    GASEnvironment* self = environment;
    Struct_140de5500_x* x = (Struct_140de5500_x*)(*(int64_t*)&self->StringContext_pContext);
    void* mm = x->heap;
    void* r = (*(void* (**)(void*, unsigned int, int))(*(char**)mm + 0x50))(mm, 0x108, 0);
    GVClass_141a3af00* p = (GVClass_141a3af00*)r;
    if (r) {
        GASBitmapFilterObject_ctor(r, environment, 6, 0);
        *(void**)p = GASColorMatrixFilterObject_vftable;
        p->unk20 = GASColorMatrixFilterObject_vftable_GASObjectInterface;
        return (GASObject*)r;
    }
    return (GASObject*)r;
}
