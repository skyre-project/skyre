// name: hkStdioStreamWriter::seek  // src: HAVOK_SDK (vtable slot 0x7 of hkStdioStreamWriter, declared by hkStreamWriter: std::int32_t seek(std::int32_t offset, std::int32_t whence))
#include "types/hkStdioStreamWriter.h"
#include <windows.h>

extern "C" __declspec(dllimport) int fseek(void* stream, long offset, int whence);

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140aad2b0(hkStdioStreamWriter* self, long offset, int whence) {
    return (unsigned int)(bool)(fseek(self->handle, offset, whence) != 0);
}
