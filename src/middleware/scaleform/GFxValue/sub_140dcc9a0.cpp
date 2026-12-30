// name: GASSharedObjectCtorFunction::GASSharedObjectCtorFunction  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.818, 1 matched callees agree; declared GASSharedObjectCtorFunction::GASSharedObjectCtorFunction(GASStringContext *))
// sub_140dcc9a0: ctor-like init (base ctor, two vtable stores, zero field at +0x70, registration call), returns this.
#include "types/GASSharedObjectCtorFunction.h"
#include <windows.h>
#include "types/GASCFunctionObject.h"
// Opaque_140dcc9a0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dcc9a0_a2;

extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" void GASSharedObjectCtorFunction_GlobalCtor(char* self);  // 140dcda50
extern "C" char DAT_141a37a58[];
extern "C" char DAT_141a37ae0[];
extern "C" char DAT_141a37700[];

extern "C" GASSharedObjectCtorFunction* sub_140dcc9a0(GASSharedObjectCtorFunction* sharedCtorFunction /* src: GUESS (high) */, Opaque_140dcc9a0_a2** str /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)sharedCtorFunction, (void**)str, (void*)GASSharedObjectCtorFunction_GlobalCtor);
    ((void**)sharedCtorFunction)[0] = DAT_141a37a58;
    sharedCtorFunction->unk20 = DAT_141a37ae0;
    sharedCtorFunction->SharedObjects = 0;
    GASNameFunction_AddConstMembers(&sharedCtorFunction->unk20, (long long*)str, (long long*)DAT_141a37700, 7);
    return sharedCtorFunction;
}
