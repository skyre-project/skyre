// name: [thunk]:GASKeyCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASKeyCtorFunction's vtable 141a35938 in the GFx 3.3.94 library)
#include "types/GASKeyCtorFunction.h"

extern "C" GASKeyCtorFunction* GASKeyCtorFunction_delete(GASKeyCtorFunction* self, unsigned flags);  // 140dbefe0

extern "C" GASKeyCtorFunction* sub_140dbef14(char* interface, unsigned flags) {
    return GASKeyCtorFunction_delete((GASKeyCtorFunction*)(interface - offsetof(GASKeyCtorFunction, interfaceVtbl)), flags);
}
