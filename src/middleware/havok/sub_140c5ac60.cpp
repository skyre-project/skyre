// name: hkDataObject::Value::asObject  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0xD of hkDataObjectImpl, wrapped into an hkDataObject)
#include "types/hkDataObject__Value.h"
#include "types/hkDataObjectImpl.h"
extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140c5ac60(hkDataObject__Value* self, char* outRef /* src: GUESS (medium) */) {
    char* p = (char*)(void*)self->name;
    hkDataObjectImpl* obj = (hkDataObjectImpl*)(void*)self->impl;
    char* childObj = (char*)obj->asObject(p);
    hkRefPtr_ctor(outRef, childObj);
    return outRef;
}
