// name: GASArrayCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.974, 1 matched callees agree; declared GASObject * GASArrayCtorFunction::CreateNewObject(GASEnvironment *)const)
#include "types/GASArrayCtorFunction.h"
#include "types/GASObject.h"
#include "types/GASEnvironment.h"
#include <windows.h>
#include "types/GVClass_141a2c670.h"

namespace {
// Struct_140d6bc00_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6bc00_unkF0 {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6bc00_unkF0) == 0x528, "Struct_140d6bc00_unkF0 layout");
}
extern "C" GVClass_141a2c670* GASArrayObject_ctor_6aaf0(void* self, void* other);  // 140d6aaf0
extern "C" GASObject* sub_140d6bc00(GASArrayCtorFunction* a1, GASEnvironment* environment /* src: GUESS (medium) */) {
    char* obj = ((Struct_140d6bc00_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->heap;
    void* r = (*(void* (**)(void*, unsigned int, void*))(*(char**)obj + 0x50))(obj, 0x98, 0);
    if (r)
        return (GASObject*)GASArrayObject_ctor_6aaf0(r, environment);
    return (GASObject*)r;
}
