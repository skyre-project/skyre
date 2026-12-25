// name: hkRelocationInfo::addGlobal  // src: GUESS (confidence: high) (HAVOK_SDK declares it; appends to the list at +0x10)
// Remembers that the pointer at an offset of the file leads to another object, which is written later.
#include "havok_object.h"
#include "types/hkRelocationInfo.h"
#include "types/hkRelocationInfo__Global.h"

extern "C" void sub_140b31890(hkRelocationInfo* self, int fromOffset, void* toAddress, const hkClass* toClass, int related) {
    hkRelocationInfo__Global entry;
    entry.fromOffset = fromOffset;
    entry.toAddress = toAddress;
    entry.toClass = (hkClass*)toClass;
    entry.related = related;
    havok::PushBack(self->global, entry);
}
