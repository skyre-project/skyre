// name: GASAsBroadcasterCtorFunction::GASAsBroadcasterCtorFunction  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833, 1 matched callees agree; declared GASAsBroadcasterCtorFunction::GASAsBroadcasterCtorFunction(GASStringContext *))
#include "types/GASAsBroadcasterCtorFunction.h"
#include <windows.h>
#include "types/GASCFunctionObject.h"
// Opaque_140db8970_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140db8970_a2;

extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" void GASAsBroadcasterCtorFunction_GlobalCtor(char* fnCall);  // 140db9510
extern "C" char DAT_141a349a0[];
extern "C" char DAT_141a34a28[];
extern "C" char DAT_141a34640[];

extern "C" void** sub_140db8970(GASAsBroadcasterCtorFunction* asBroadcasterFunction /* src: GUESS (high) */, Opaque_140db8970_a2** str /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)asBroadcasterFunction, (void**)str, (void*)GASAsBroadcasterCtorFunction_GlobalCtor);
    ((void**)asBroadcasterFunction)[0] = DAT_141a349a0;
    asBroadcasterFunction->unk20 = DAT_141a34a28;
    GASNameFunction_AddConstMembers(&asBroadcasterFunction->unk20, (long long*)str, (long long*)DAT_141a34640, 7);
    return (void**)asBroadcasterFunction;
}
