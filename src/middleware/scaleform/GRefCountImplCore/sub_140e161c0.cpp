// name: GBufferedFile::Write  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.774, 1 matched callees agree; declared int GBufferedFile::Write(unsigned char const *,int))
// Writes to the file through a buffer. Returns the number of bytes written.
#include <stddef.h>
#include "gfx_file.h"

namespace {
struct BufferedFile {  // GBufferedFile
    enum BufferMode : int { kNoBuffer,
                            kReadBuffer,
                            kWriteBuffer };
    static constexpr int kBufferSize = 0x2000 - 8;
    static constexpr int kMaxBufferedWrite = 0x1000;  // larger blocks go to the file directly

    const void* vtbl;                   // 00
    int refCount;                       // 08
    unsigned unk0C;                     // 0C
    gfx::File* file;                    // 10
    unsigned char* buffer;              // 18
    int mode;                           // 20  BufferMode
    unsigned position;                  // 24  in the buffer
    unsigned dataSize;                  // 28  bytes in the buffer, when it is for reading
    unsigned unk2C;                     // 2C
    long long filePosition;             // 30
};
static_assert(offsetof(BufferedFile, buffer) == 0x18 && offsetof(BufferedFile, filePosition) == 0x30, "GBufferedFile layout");
}  // namespace

extern "C" void GBufferedFile_FlushBuffer(BufferedFile* self);  // 140e15b00: FlushBuffer
extern "C" void* crt_memcpy(void* destination, const void* source, size_t byteCount);  // 1415a97ec: memcpy

static __forceinline bool UseBufferForWriting(BufferedFile* self) {
    if (self->mode == BufferedFile::kWriteBuffer)
        return true;
    if (!self->buffer)
        return false;
    GBufferedFile_FlushBuffer(self);
    if (!self->file || !self->file->IsWritable())
        return false;
    self->mode = BufferedFile::kWriteBuffer;
    self->position = 0;
    self->dataSize = 0;
    return true;
}

static __forceinline bool MakeRoom(BufferedFile* self, int byteCount) {
    if (!UseBufferForWriting(self))
        return false;
    if (BufferedFile::kBufferSize - (int)self->position >= byteCount)
        return true;
    self->filePosition += self->file->Write(self->buffer, (int)self->position);
    self->position = 0;
    return byteCount <= BufferedFile::kMaxBufferedWrite;
}

extern "C" int sub_140e161c0(BufferedFile* self, const void* data, int byteCount) {
    if (MakeRoom(self, byteCount)) {
        crt_memcpy(self->buffer + self->position, data, (size_t)byteCount);
        self->position += byteCount;
        return byteCount;
    }
    const int written = self->file->Write(data, byteCount);
    if (written > 0)
        self->filePosition += written;
    return written;
}
