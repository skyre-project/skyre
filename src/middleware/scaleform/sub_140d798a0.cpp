// name: GFxStream::ReadToBuffer  // src: SCALEFORM_SDK (called from a matched function 0.766; declared int GFxStream::ReadToBuffer(unsigned char *,unsigned int))
// Reads bytes: first those that are in the buffer, the rest directly from the file. What the file does not have becomes 0.
#include <stddef.h>
#include "gfx_stream.h"

extern "C" void* crt_memmove(void* destination, const void* source, size_t byteCount);  // 1415a97f2: memmove
extern "C" void* crt_memset(void* destination, int value, size_t byteCount);  // 1415a97f8: memset

extern "C" int sub_140d798a0(gfx::Stream* self, unsigned char* destination, unsigned size) {
    if (self->dataSize == 0) {
        self->filePosition = self->file->Tell();
        self->isFileMoved = false;
    }

    unsigned numRead = 0;
    if (self->position < (unsigned)self->dataSize) {
        const unsigned buffered = self->dataSize - self->position;
        numRead = size < buffered ? size : buffered;
        crt_memmove(destination, self->buffer + self->position, numRead);
        self->position += numRead;
        destination += numRead;
        size -= numRead;
    }
    if (self->position >= (unsigned)self->dataSize) {
        self->position = 0;
        self->dataSize = 0;
    }
    if (size == 0)
        return numRead;

    const int fromFile = self->file->Read(destination, size);
    self->filePosition += fromFile;
    if (fromFile < (int)size)
        crt_memset(destination + fromFile, 0, size - fromFile);
    return numRead + fromFile;
}
