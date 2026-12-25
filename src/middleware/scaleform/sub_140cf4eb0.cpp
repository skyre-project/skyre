// name: GASUserDefinedFunctionObject::Finalize_GC  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GASUserDefinedFunctionObject::Finalize_GC(void))
#include "types/GASUserDefinedFunctionObject.h"
// Opaque_140cf4eb0_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cf4eb0_v2;
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" long long GASObject_Finalize_GC(void* p);  // 140d125c0

extern "C" long long sub_140cf4eb0(GASUserDefinedFunctionObject* a1) {
    Opaque_140cf4eb0_v2* v2 = (Opaque_140cf4eb0_v2*)(a1->unk68);
    if (v2)
        RefCountImpl_Release(v2);
    a1->unk68 = 0;
    return GASObject_Finalize_GC(a1);
}
