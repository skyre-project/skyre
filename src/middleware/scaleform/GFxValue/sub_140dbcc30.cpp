// name: GASDateCtorFunction::GASDateCtorFunction  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833, 1 matched callees agree; declared GASDateCtorFunction::GASDateCtorFunction(GASStringContext *))
#include "types/GASDateCtorFunction.h"
#include <windows.h>
#include "types/GASCFunctionObject.h"
// Opaque_140dbcc30_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dbcc30_a2;

extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" void GASDateCtorFunction_GlobalCtor();  // 140dbd230
extern "C" char DAT_141a35338[];
extern "C" char DAT_141a353c0[];
extern "C" char DAT_141a34ae0[];

extern "C" void** sub_140dbcc30(GASDateCtorFunction* dateCtorFunction /* src: GUESS (high) */, Opaque_140dbcc30_a2** str /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)dateCtorFunction, (void**)str, (void*)GASDateCtorFunction_GlobalCtor);
    *(void**)dateCtorFunction = DAT_141a35338;
    dateCtorFunction->unk20 = DAT_141a353c0;
    GASNameFunction_AddConstMembers(&dateCtorFunction->unk20, (long long*)str, (long long*)DAT_141a34ae0, 7);
    return (void**)dateCtorFunction;
}
