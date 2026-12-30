// name: GASUserDefinedFunctionObject::Finalize_GC  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GASUserDefinedFunctionObject::Finalize_GC(void))
#include "types/GASUserDefinedFunctionObject.h"
// Opaque_140cf4eb0_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cf4eb0_v2;
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" long long GASObject_Finalize_GC(void* p);  // 140d125c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140cf4eb0(GASUserDefinedFunctionObject* functionObj /* src: GUESS (high) */) {
    Opaque_140cf4eb0_v2* heldRef = (Opaque_140cf4eb0_v2*)(functionObj->unk68);
    if (heldRef)
        RefCountImpl_Release(heldRef);
    functionObj->unk68 = 0;
    return GASObject_Finalize_GC(functionObj);
}
