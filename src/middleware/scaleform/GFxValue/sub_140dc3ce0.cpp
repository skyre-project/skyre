// name: GASSelectionCtorFunction::GASSelectionCtorFunction  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.827, 1 matched callees agree; declared GASSelectionCtorFunction::GASSelectionCtorFunction(GASStringContext *))
// sub_140dc3ce0: constructs a two-subobject object at a1 (vtable at +0, subobject at +0x20), registers it, returns a1.
#include "types/GASSelectionCtorFunction.h"
#include "types/GASCFunctionObject.h"
// Opaque_140dc3ce0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dc3ce0_a2;
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" void GASAsBroadcaster_InitializeInstance_b95c0(void** a, void** b);  // 140db95c0
extern "C" char GASSelectionCtorFunction_GlobalCtor(char* fnCall);  // 140dc57b0
extern "C" char DAT_141a36a40[];
extern "C" char DAT_141a36ac8[];
extern "C" char DAT_141a365f0[];

extern "C" void** sub_140dc3ce0(GASSelectionCtorFunction* selectionCtorFunction /* src: GUESS (high) */, Opaque_140dc3ce0_a2** stringContext /* src: GUESS (high) */) {
    GASCFunctionObject_ctor_16080((void**)selectionCtorFunction, (void**)stringContext, (void*)&GASSelectionCtorFunction_GlobalCtor);
    ((void**)selectionCtorFunction)[0] = DAT_141a36a40;
    selectionCtorFunction->objectInterface = DAT_141a36ac8;
    GASAsBroadcaster_InitializeInstance_b95c0((void**)stringContext, &selectionCtorFunction->objectInterface);
    GASNameFunction_AddConstMembers(&selectionCtorFunction->objectInterface, (long long*)stringContext, (long long*)DAT_141a365f0, 7);
    return (void**)selectionCtorFunction;
}
