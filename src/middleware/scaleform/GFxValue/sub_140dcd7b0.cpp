// name: GASSharedObjectCtorFunction::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 2 matched callees agree; declared void GASSharedObjectCtorFunction::Finalize_GC(void))
// sub_140dcd7b0: calls sub_140dccb20(this+0x70), then tail-returns sub_140d125c0(this)
#include "types/GASSharedObjectCtorFunction.h"
extern "C" void GHashSetBase_dtor_ccb20(void* p);  // 140dccb20
extern "C" long long GASObject_Finalize_GC(void* p);  // 140d125c0

extern "C" long long sub_140dcd7b0(GASSharedObjectCtorFunction* ctorFunction /* src: GUESS (high) */) {
    GHashSetBase_dtor_ccb20(&ctorFunction->SharedObjects);
    return GASObject_Finalize_GC(ctorFunction);
}
