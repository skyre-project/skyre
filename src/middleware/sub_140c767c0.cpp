// name: hkSubStreamWriter::isOk  // src: HAVOK_SDK (vtable slot 0x3 of hkSubStreamWriter, declared by hkStreamWriter)
// sub_140c767c0: call vfunc[+0x18] on this->+0x10 object, then return arg2.
#include "types/hkStreamWriter.h"
#include "types/hkSubStreamWriter.h"
extern "C" long long sub_140c767c0(hkSubStreamWriter* self, long long passthrough /* src: GUESS (medium) */) {
    hkStreamWriter* obj = self->childStream;
    obj->isOk();
    return passthrough;
}
