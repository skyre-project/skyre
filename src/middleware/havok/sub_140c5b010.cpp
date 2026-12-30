// name: hkDataArray::Value::asObject  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0x15 of hkDataArrayImpl, wrapped into an hkDataObject)
// sub_140c5b010: vtable-slot-0xA8 query on *a1 (arg = dword a1[+8]), feed result into sub_140c5a8f0(a2, result), return a2.
#include "types/hkDataArray__Value.h"
#include "types/hkDataArrayImpl.h"

extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0

extern "C" char* sub_140c5b010(hkDataArray__Value* element /* src: GUESS (medium) */, char* outRef /* src: GUESS (medium) */) {
    hkDataArrayImpl* inner = (hkDataArrayImpl*)element->arrayImpl;
    unsigned v = element->index;
    char* r = (char*)inner->asObject(v);
    hkRefPtr_ctor(outRef, r);
    return outRef;
}
