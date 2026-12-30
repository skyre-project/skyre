// name: hkSubStreamWriter::seekTellSupported  // src: HAVOK_SDK (vtable slot 0x6 of hkSubStreamWriter, declared by hkStreamWriter)
// sub_140c76a20: call vfunc+0x30 on this->+0x10 object, return passthrough unchanged.
#include "types/hkStreamWriter.h"
#include "types/hkSubStreamWriter.h"
extern "C" __int64 sub_140c76a20(hkSubStreamWriter* self, __int64 passthrough /* src: GUESS (medium) */) {
    hkStreamWriter* p = self->childStream;
    p->seekTellSupported();
    return passthrough;
}
