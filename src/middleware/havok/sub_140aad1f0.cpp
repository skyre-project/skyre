// name: hkStdioStreamWriter::write  // src: HAVOK_SDK (vtable slot 0x4 of hkStdioStreamWriter, declared by hkStreamWriter: std::int32_t write(void* buf, std::int32_t nbytes))
// Writes to the file and returns the number of bytes written. If nothing could be written, the file is closed.
#include <stdio.h>
#include "types/hkStdioStreamWriter.h"

extern "C" void hkStdioStreamWriter_close(hkStdioStreamWriter* self);  // 140aad180: hkStdioStreamWriter::close

extern "C" int sub_140aad1f0(hkStdioStreamWriter* self, const void* data, int byteCount) {
    auto* file = (FILE*)self->handle;
    if (!file)
        return 0;
    const int written = (int)fwrite(data, 1, byteCount, file);
    if (written <= 0)
        hkStdioStreamWriter_close(self);
    return written;
}
