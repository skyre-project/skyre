// name: hkPlatformObjectWriter::writeRaw  // src: HAVOK_SDK (vtable slot 0x4 of hkPlatformObjectWriter, declared by hkObjectWriter: std::int32_t writeRaw(hkStreamWriter* writer, void* data, std::int32_t dataLen))
// sub_140cba310: vcall a2->vtbl[+0x20](a2,a3,a4); return result != a4
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
#include "types/hkStreamWriter.h"
#include "types/hkPlatformObjectWriter.h"
extern "C" unsigned int sub_140cba310(hkPlatformObjectWriter* self, hkStreamWriter* writer /* src: LE_MAP */, void* data, unsigned int dataLen) {
    return (unsigned int)(bool)((unsigned int)writer->write(data, dataLen) != dataLen);
}
