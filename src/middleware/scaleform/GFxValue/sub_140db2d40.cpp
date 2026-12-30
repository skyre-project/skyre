// name: GASStringCtorFunction::GASStringCtorFunction  // src: GUESS (confidence: high) (constructor: GASCFunctionObject's, then the vtables of GASStringCtorFunction)
#include "types/GVClass_141a335f0.h"
#include "types/GASCFunctionObject.h"
// Opaque_140db2d40_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140db2d40_a2;
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" long long GASStringCtorFunction_GlobalCtor(char* fnCall);  // 140db3780
extern "C" char DAT_141a335f0[];
extern "C" char DAT_141a33678[];
extern "C" char DAT_141a33170[];

// Object init: base init with owner callback, set vptr, set sub-object vptr at +0x20, register with flag 7.
extern "C" GVClass_141a335f0* sub_140db2d40(GVClass_141a335f0* ctorFunction /* src: GUESS (high) */, Opaque_140db2d40_a2** str /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)ctorFunction, (void**)str, (void*)GASStringCtorFunction_GlobalCtor);
    *(void**)ctorFunction = DAT_141a335f0;
    ctorFunction->objectInterface = DAT_141a33678;
    GASNameFunction_AddConstMembers(&ctorFunction->objectInterface, (long long*)str, (long long*)DAT_141a33170, 7);
    return ctorFunction;
}
