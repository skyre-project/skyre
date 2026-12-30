// name: GASBlurFilterCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.919, 1 matched callees agree; declared GASObject * GASBlurFilterCtorFunction::CreateNewObject(GASEnvironment *)const)
// sub_140de2200: allocate 0x108-byte object from a2->+0xf0->+0x520 factory, init it, set vtables.
#include "types/GASEnvironment.h"
#include "types/GASBlurFilterCtorFunction.h"
#include "types/GASObject.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140de2200_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de2200_unkF0 {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de2200_unkF0) == 0x528, "Struct_140de2200_unkF0 layout");
}

namespace {
// Struct_140de2200_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de2200_p {
    unsigned char _pad_0[0xF0];
    char* unkF0;  // F0
};
static_assert(sizeof(Struct_140de2200_p) == 0xF8, "Struct_140de2200_p layout");
}

extern "C" void GASBitmapFilterObject_ctor(void* obj, void* environment, int r8, int r9);  // 140ddd540
extern "C" char DAT_141a3a678[];
extern "C" char DAT_141a3a6c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASObject* sub_140de2200(GASBlurFilterCtorFunction* a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    (void)(void*)a1;
    GASEnvironment* p = environment;
    char* mgr = ((Struct_140de2200_unkF0*)(*(int64_t*)&p->StringContext_pContext))->heap;
    void* result = (*(void* (**)(void*, unsigned int, unsigned int))(*(char**)mgr + 0x50))(mgr, 0x108, 0);
    void** filterObjPtr = (void**)result;
    if (result) {
        GASBitmapFilterObject_ctor(result, environment, 1, 1);
        *filterObjPtr = GASBlurFilterObject_vftable;
        filterObjPtr[4] = GASBlurFilterObject_vftable_GASObjectInterface;
        return (GASObject*)filterObjPtr;
    }
    return (GASObject*)result;
}
