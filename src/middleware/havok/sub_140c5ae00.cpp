// name: hkDataObject::getClass  // src: HAVOK_SDK (declared in hkDataObject.h; slot 2 of hkDataObjectImpl, wrapped into an hkDataClass)
// sub_140c5ae00: call obj->vfunc[0x10]() on *a1, pass result to sub_140c5b3d0(a2, result), return a2
#include "types/hkDataObjectImpl.h"
extern "C" char* hkDataClass_ctor(char* a, char* b);  // 140c5b3d0

extern "C" char* sub_140c5ae00(void** implRef /* src: GUESS (medium) */, char* classOut /* src: GUESS (low) */) {
    hkDataObjectImpl* obj = (hkDataObjectImpl*)*implRef;
    char* v = (char*)obj->getClass();
    hkDataClass_ctor(classOut, v);
    return classOut;
}
