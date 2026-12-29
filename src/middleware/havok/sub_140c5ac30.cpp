// name: hkDataObject::Value::asArray  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0xA of hkDataObjectImpl, wrapped into an hkDataArray)
#include "types/hkDataObject__Value.h"
#include "types/hkDataObjectImpl.h"
extern "C" char* hkDataObject_ctor_5b100(char* a, char* b);  // 140c5b100

extern "C" char* sub_140c5ac30(hkDataObject__Value* a1, char* array /* src: GUESS (medium) */) {
    char* arg2 = (char*)(void*)a1->name;
    hkDataObjectImpl* obj = (hkDataObjectImpl*)(void*)a1->impl;
    char* v = (char*)obj->asArray(arg2);
    hkDataObject_ctor_5b100(array, v);
    return array;
}
