// name: GASUserDefinedFunctionObject::~GASUserDefinedFunctionObject  // src: SCALEFORM_SDK (identical code 1.000; declared GASUserDefinedFunctionObject::~GASUserDefinedFunctionObject(void))
// sub_140cf3410: set vtables at +0 and +0x20, release member at +0x68 if set, tail-call sub_140d163d0.
#include "types/GASUserDefinedFunctionObject.h"
#include "global_names.h"
// Opaque_140cf3410_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cf3410_v;
extern "C" void sub_140d163d0(char* a);
extern "C" void RefCountImpl_Release(void* a);  // 140cf3250
extern "C" char DAT_141a235b8[];
extern "C" char DAT_141a23640[];

extern "C" void sub_140cf3410(GASUserDefinedFunctionObject* fnObject /* src: GUESS (medium) */) {
    *(void**)fnObject = GASUserDefinedFunctionObject_vftable;
    fnObject->unk20 = GASUserDefinedFunctionObject_vftable_GASObjectInterface;
    Opaque_140cf3410_v* v = (Opaque_140cf3410_v*)fnObject->unk68;
    if (v)
        RefCountImpl_Release(v);
    return sub_140d163d0((char*)fnObject);
}
