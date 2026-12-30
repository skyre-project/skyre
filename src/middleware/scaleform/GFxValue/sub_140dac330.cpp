// name: GASBitmapDataCtorFunction::GASBitmapDataCtorFunction  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833, 1 matched callees agree; declared GASBitmapDataCtorFunction::GASBitmapDataCtorFunction(GASStringContext *))
// sub_140dac330: ctor-style init; base init, set two vtable slots, call sub_140d1d920 with flag 7
#include "types/GASBitmapDataCtorFunction.h"
#include <windows.h>
#include "types/GASCFunctionObject.h"
// Opaque_140dac330_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dac330_a2;

extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" void GASBitmapDataCtorFunction_GlobalCtor(char* a1);  // 140dacae0
extern "C" char DAT_141a32550[];
extern "C" char DAT_141a325d8[];
extern "C" char DAT_141a32220[];

extern "C" void** sub_140dac330(GASBitmapDataCtorFunction* ctorFunction /* src: GUESS (medium) */, Opaque_140dac330_a2** str /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)ctorFunction, (void**)str, (void*)GASBitmapDataCtorFunction_GlobalCtor);
    *(void**)ctorFunction = DAT_141a32550;
    ctorFunction->unk20 = DAT_141a325d8;
    GASNameFunction_AddConstMembers(&ctorFunction->unk20, (long long*)str, (long long*)DAT_141a32220, 7);
    return (void**)ctorFunction;
}
