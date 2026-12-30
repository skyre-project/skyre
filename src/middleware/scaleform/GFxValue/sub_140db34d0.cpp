// name: GASStringObject::Finalize_GC  // src: SCALEFORM_SDK (slot 1 of GASStringObject's vtable 141a33310 in the GFx 3.3.94 library)
// sub_140db34d0: decrement refcount of *(a1+0x68) (+0x10); if it reached zero call sub_140d0a7e0; then tail-call sub_140d125c0(a1).
#include "types/Struct_140d15e20.h"
#include "types/GVClass_141a33310.h"
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long GASObject_Finalize_GC(void* p);  // 140d125c0
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140db34d0(GVClass_141a33310* finalizedObject /* src: GUESS (high) */) {
    Struct_140d15e20* stringNode = (Struct_140d15e20*)finalizedObject->stringNode;
    if ((stringNode->refCount)-- == 1)
        GASStringNode_ReleaseNode((Obj*)stringNode);
    return GASObject_Finalize_GC(finalizedObject);
}
