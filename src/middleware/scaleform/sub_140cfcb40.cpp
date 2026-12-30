// name: GStringBuffer::GStringBuffer  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.778; declared GStringBuffer::GStringBuffer(GString const &,GMemoryHeap *))
// Constructs a 0x30-byte object in place: sets fields, calls sub_140cfdf30(this, a2, a3), returns this.
#include "types/GStringBuffer.h"
#include "skd_ints.h"
// Opaque_140cfcb40_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfcb40_a4;
// Opaque_140cfcb40_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfcb40_a2;
extern "C" void Scaleform_StringBuffer_AppendString(GStringBuffer* buffer, const void* src, unsigned long long byteCount);  // 140cfdf30

extern "C" GStringBuffer* sub_140cfcb40(GStringBuffer* self, Opaque_140cfcb40_a2* src /* src: GUESS (medium) */, u64 appendLen /* src: GUESS (medium) */, Opaque_140cfcb40_a4* pheap) {
    self->GrowSize = 0x200;
    self->pData = 0;
    self->Size = 0;
    self->BufferSize = 0;
    self->LengthIsSize = 0;
    *(void**)(int64_t*)&self->pHeap = pheap;
    Scaleform_StringBuffer_AppendString(self, src, appendLen);
    return self;
}
