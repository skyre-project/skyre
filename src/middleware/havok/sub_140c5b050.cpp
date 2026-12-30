// name: hkDataArray::Value::asArray  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0x17 of hkDataArrayImpl, wrapped into an hkDataArray)
#include "types/hkDataArray__Value.h"

extern "C" char* hkDataObject_ctor_5b100(char* a, char* b);  // 140c5b100

extern "C" char* sub_140c5b050(hkDataArray__Value* element /* src: GUESS (medium) */, char* array /* src: GUESS (medium) */) {
    char* obj = (char*)element->arrayImpl;
    unsigned int idx = element->index;
    char* v = (*(char* (**)(void*, unsigned int))(*(char**)obj + 0xb8))(obj, idx);
    hkDataObject_ctor_5b100(array, v);
    return array;
}
