// name: GASTextFieldCtorFunction::GASTextFieldCtorFunction  // src: GUESS (confidence: high) (constructor: GASCFunctionObject's, then the vtables of GASTextFieldCtorFunction)
// sub_140d8c6b0: construct object (vtable at +0, sub-object at +0x20), returns self
#include "types/GVClass_141a2fa10.h"
#include "types/GASStringContext.h"
#include <windows.h>
#include "types/GASCFunctionObject.h"

extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" void EmptyFunction_94540();  // 140d94540
extern "C" char DAT_141a2fa10[];
extern "C" char DAT_141a2fa98[];
extern "C" char DAT_141a2efc0[];

extern "C" void** sub_140d8c6b0(GVClass_141a2fa10* self, GASStringContext** str /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)self, (void**)str, (void*)EmptyFunction_94540);
    *(void**)self = DAT_141a2fa10;
    self->objectInterface = DAT_141a2fa98;
    GASNameFunction_AddConstMembers(&self->objectInterface, (long long*)str, (long long*)DAT_141a2efc0, 7);
    return (void**)self;
}
