// name: [thunk]:GASKeyCtorFunction::`scalar deleting destructor'`adjustor{112}'  // src: SCALEFORM_SDK (slot 0 of GASKeyCtorFunction's vtable 141a359e0 in the GFx 3.3.94 library)
#include "types/GASKeyCtorFunction.h"

extern "C" GASKeyCtorFunction* GASKeyCtorFunction_delete(GASKeyCtorFunction* self, unsigned flags);  // 140dbefe0

extern "C" GASKeyCtorFunction* sub_140dbef20(char* listener, unsigned flags) {
    return GASKeyCtorFunction_delete((GASKeyCtorFunction*)(listener - GASKeyCtorFunction::kListenerOffset), flags);
}
