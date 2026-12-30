// name: GASArraySortFunctor::GASArraySortFunctor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900, 1 matched callees agree; declared GASArraySortFunctor::GASArraySortFunctor(GASArraySortFunctor const &))
#include "types/GFxValueTaggedSlot.h"
#include "types/Struct_140d6ad70.h"
#include "types/GASArraySortFunctor.h"
#include <stdint.h>
// Opaque_140d6ad70_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d6ad70_v6;

extern "C" void GASFunctionRefBase_SetLocalFrame(GFxValueTaggedSlot* v, char* ref, char weak);  // 140d17890

// Copies a 0x38-byte record (refcounted ptr at +0x10, secondary ref at +0x18 with weak flag, tail at +0x28/+0x30).
extern "C" GASArraySortFunctor* sub_140d6ad70(GASArraySortFunctor* self, GASArraySortFunctor* arraySortFunctor) {
    self->This = arraySortFunctor->This;
    self->Flags = arraySortFunctor->Flags;
    GFxValueTaggedSlot* func_Function = (GFxValueTaggedSlot*)&self->Func_Function;
    func_Function->type = 0;
    Struct_140d6ad70* reloadedFunc_Function = (Struct_140d6ad70*)arraySortFunctor->Func_Function;
    *(void**)&func_Function->objectInterface = reloadedFunc_Function;
    if (reloadedFunc_Function)
        reloadedFunc_Function->refCount = (reloadedFunc_Function->refCount + 1) & 0x8fffffff;
    func_Function->value = 0;
    Opaque_140d6ad70_v6* localFrame = (Opaque_140d6ad70_v6*)arraySortFunctor->Func_LocalFrame;
    if (localFrame)
        GASFunctionRefBase_SetLocalFrame(func_Function, (char*)localFrame, (char)arraySortFunctor->Func_Flags & 1);
    self->Env = arraySortFunctor->Env;
    self->LogPtr = arraySortFunctor->LogPtr;
    return self;
}
