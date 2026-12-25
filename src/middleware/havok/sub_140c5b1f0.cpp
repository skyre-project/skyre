// name: hkDataArray::getClass  // src: HAVOK_SDK (declared in hkDataObject.h; slot 6 of hkDataArrayImpl, wrapped into an hkDataClass)
// sub_140c5b1f0: loads *a1, calls its vtable slot +0x30, forwards result to sub_140c5b3d0, returns a2.
#include "types/hkDataArrayImpl.h"
extern "C" char* hkDataClass_ctor(char* a, char* b);  // 140c5b3d0

extern "C" char* sub_140c5b1f0(char** a1, char* a2) {
    char* obj = *a1;
    char* r = (char*)((hkDataArrayImpl*)obj)->getClass();
    hkDataClass_ctor(a2, r);
    return a2;
}
