// name: hkDataObject::Value::asArray  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0xA of hkDataObjectImpl, wrapped into an hkDataArray)
#include "types/hkDataObject__Value.h"
#include "types/hkDataObjectImpl.h"
extern "C" char* hkDataObject_ctor_5b100(char* a, char* b);  // 140c5b100

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140c5ac30(hkDataObject__Value* valueRef /* src: GUESS (medium) */, char* array /* src: GUESS (medium) */) {
    char* nameStr = (char*)(void*)valueRef->name;
    hkDataObjectImpl* obj = (hkDataObjectImpl*)(void*)valueRef->impl;
    char* v = (char*)obj->asArray(nameStr);
    hkDataObject_ctor_5b100(array, v);
    return array;
}
