// name: GASAmpMarkerCtorFunction::GASAmpMarkerCtorFunction  // src: GUESS (confidence: high) (constructor: GASCFunctionObject's, then the vtables of GASAmpMarkerCtorFunction)
// Constructs object at a1: base init with callback sub_140dc6e60, sets vptrs at +0 and +0x20, member init with flag 7.
#include "types/GVClass_141a37038.h"
#include <windows.h>
#include "types/GASCFunctionObject.h"
// Opaque_140dc6840_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dc6840_a2;

extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" void GASAmpMarkerCtorFunction_GlobalCtor(long long stateObject);  // 140dc6e60
extern "C" char DAT_141a37038[];
extern "C" char DAT_141a370c0[];
extern "C" char DAT_141a36d38[];

extern "C" void** sub_140dc6840(GVClass_141a37038* markerCtorFunction /* src: GUESS (high) */, Opaque_140dc6840_a2** str /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)markerCtorFunction, (void**)str, (void*)GASAmpMarkerCtorFunction_GlobalCtor);
    *(void**)markerCtorFunction = DAT_141a37038;
    markerCtorFunction->unk20 = DAT_141a370c0;
    GASNameFunction_AddConstMembers(&markerCtorFunction->unk20, (long long*)str, (long long*)DAT_141a36d38, 7);
    return (void**)markerCtorFunction;
}
