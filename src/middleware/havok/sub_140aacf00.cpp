// name: hkStdioStreamReader::seek  // src: HAVOK_SDK (vtable slot 0xa of hkStdioStreamReader, declared by hkStreamReader: std::int32_t seek(std::int32_t offset, std::int32_t whence))
// Returns true when fseek on the stream stored at self+0x18 fails (nonzero result).
#include "types/hkStdioStreamReader.h"
extern "C" __declspec(dllimport) int fseek(void* stream, long offset, int whence);

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140aacf00(hkStdioStreamReader* self, int offset, int whence) {
    return (unsigned int)(bool)(fseek(self->handle, offset, whence) != 0);
}
