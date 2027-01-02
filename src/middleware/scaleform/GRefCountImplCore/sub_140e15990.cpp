// name: GBufferedFile::Flush  // src: GUESS (confidence: medium) (slot 37 of GVClass_141a3dd18; calls GBufferedFile::FlushBuffer, then the wrapped file's slot 0x90)
// sub_140e15990: flushes a buffered file. A read buffer is dropped by setting the mode to none, and a write buffer is
// written out through FlushBuffer. Then it asks the wrapped file to flush and returns its result.
#include <cstddef>
#include "types/GBufferedFile.h"
#include "polymorphic_object.h"

namespace {
// the wrapped file, used only through its vtable; src: SHAPE (class not known)

// the part of the buffered file this function uses; src: SHAPE (unk<offset>)

// buffer modes; src: GUESS (confidence: medium) (Scaleform GBufferedFile NoBuffer/ReadBuffer/WriteBuffer)
enum BufferMode {
    kBufferMode_None = 0,
    kBufferMode_Read = 1,
    kBufferMode_Write = 2,
};

typedef bool (*FileFlushFn)(PolymorphicObject* file);
}  // namespace

extern "C" void GBufferedFile_FlushBuffer(void* p);  // 140e15b00: GBufferedFile::FlushBuffer  // src: SCALEFORM_SDK

extern "C" bool sub_140e15990(GBufferedFile* self /* src: GUESS (high) */) {
    if (self->BufferMode == kBufferMode_Read) {
        self->BufferMode = kBufferMode_None;
    } else if (self->BufferMode == kBufferMode_Write) {
        GBufferedFile_FlushBuffer(self);
    }
    PolymorphicObject* file = (PolymorphicObject *)self->pFile;
    return ((FileFlushFn)(*(void ***)file)[0x90 / 8])(file);
}
