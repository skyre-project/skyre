// name: hkBufferedStreamReader::seekTellSupported  // src: HAVOK_SDK (vtable slot 0x9 of hkBufferedStreamReader, declared by hkStreamReader)
// sub_140aac590: call vtable slot +0x48 on this->+0x10, then return the second argument.
#include "types/hkStreamReader.h"
#include "types/hkBufferedStreamReader.h"
#include "skd_ints.h"
extern "C" long long sub_140aac590(hkBufferedStreamReader* self, s64 result /* src: GUESS (medium) */) {
    hkStreamReader* obj = self->stream;
    obj->seekTellSupported();
    return result;
}
