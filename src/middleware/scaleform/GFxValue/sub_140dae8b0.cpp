// name: GASPointCtorFunction::GASPointCtorFunction  // src: GUESS (confidence: high) (constructor: GASCFunctionObject's, then the vtables of GASPointCtorFunction)
// sub_140dae8b0: construct object at a1 (vtable at +0, second vtable at +0x20), returns a1.
#include "types/GVClass_141a32ab8.h"
#include "types/GASCFunctionObject.h"
// Opaque_140dae8b0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dae8b0_a2;
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" void GASPointCtorFunction_GlobalCtor(char* fnCall);  // 140daf3e0
extern "C" char DAT_141a32ab8[];
extern "C" char DAT_141a32b40[];
extern "C" char DAT_141a32760[];

extern "C" GVClass_141a32ab8* sub_140dae8b0(GVClass_141a32ab8* ctorFunction /* src: GUESS (medium) */, Opaque_140dae8b0_a2** str /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)ctorFunction, (void**)str, (void*)GASPointCtorFunction_GlobalCtor);
    *(void**)ctorFunction = DAT_141a32ab8;
    ctorFunction->unk20 = DAT_141a32b40;
    GASNameFunction_AddConstMembers(&ctorFunction->unk20, (long long*)str, (long long*)DAT_141a32760, 7);
    return ctorFunction;
}
