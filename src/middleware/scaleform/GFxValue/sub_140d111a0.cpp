// name: GASObjectCtorFunction::GASObjectCtorFunction  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833, 1 matched callees agree; declared GASObjectCtorFunction::GASObjectCtorFunction(GASStringContext *))
// sub_140d111a0: init object (base init, set vptr, set member vptr, register with flag 7), returns self.
#include "types/GASObjectCtorFunction.h"
#include <windows.h>
#include "types/GASCFunctionObject.h"

extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" void GASObjectProto_GlobalCtor(char* fnCall);  // 140d12ea0
extern "C" char DAT_141a28010[];
extern "C" char DAT_141a28098[];
extern "C" char DAT_141a27d30[];

extern "C" GASObjectCtorFunction* sub_140d111a0(GASObjectCtorFunction* ctorFunction /* src: GUESS (high) */, char* str /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)ctorFunction, (void**)str, (void*)GASObjectProto_GlobalCtor);
    ((void**)ctorFunction)[0] = DAT_141a28010;
    ctorFunction->objectInterface = DAT_141a28098;
    GASNameFunction_AddConstMembers(&ctorFunction->objectInterface, (long long*)str, (long long*)DAT_141a27d30, 7);
    return ctorFunction;
}
