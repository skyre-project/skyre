// name: GBufferedFile::Flush  // src: GUESS (confidence: medium) (slot 37 of GVClass_141a3dd18; calls GBufferedFile::FlushBuffer, then the wrapped file's slot 0x90)
// sub_140e15990: flushes a buffered file. A read buffer is dropped by setting the mode to none, and a write buffer is
// written out through FlushBuffer. Then it asks the wrapped file to flush and returns its result.
#include <cstddef>

namespace {
// the wrapped file, used only through its vtable; src: SHAPE (class not known)
struct Struct_140e15990_file {
    void** vtbl;  // 00
};
static_assert(sizeof(Struct_140e15990_file) == 0x8, "Struct_140e15990_file layout");

// the part of the buffered file this function uses; src: SHAPE (unk<offset>)
struct Struct_140e15990_bufferedFile {
    void* vtbl;  // 00
    unsigned char _pad_8[0x8];
    Struct_140e15990_file* file;  // 10  // src: GUESS (confidence: high) (wrapped file that gets the Flush call)
    unsigned char _pad_18[0x8];
    int bufferMode;  // 20  // src: GUESS (confidence: medium) (0 none, 1 read, 2 write)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e15990_bufferedFile) == 0x28, "Struct_140e15990_bufferedFile layout");
static_assert(offsetof(Struct_140e15990_bufferedFile, file) == 0x10, "file offset");
static_assert(offsetof(Struct_140e15990_bufferedFile, bufferMode) == 0x20, "bufferMode offset");

// buffer modes; src: GUESS (confidence: medium) (Scaleform GBufferedFile NoBuffer/ReadBuffer/WriteBuffer)
enum BufferMode {
    kBufferMode_None = 0,
    kBufferMode_Read = 1,
    kBufferMode_Write = 2,
};

typedef bool (*FileFlushFn)(Struct_140e15990_file* file);
}  // namespace

extern "C" void GBufferedFile_FlushBuffer(void* p);  // 140e15b00: GBufferedFile::FlushBuffer  // src: SCALEFORM_SDK

extern "C" bool sub_140e15990(Struct_140e15990_bufferedFile* self /* src: GUESS (high) */) {
    if (self->bufferMode == kBufferMode_Read) {
        self->bufferMode = kBufferMode_None;
    } else if (self->bufferMode == kBufferMode_Write) {
        GBufferedFile_FlushBuffer(self);
    }
    Struct_140e15990_file* file = self->file;
    return ((FileFlushFn)file->vtbl[0x90 / 8])(file);
}
