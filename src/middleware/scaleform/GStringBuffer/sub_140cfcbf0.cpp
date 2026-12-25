// name: GStringBuffer::GStringBuffer  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.786; declared GStringBuffer::GStringBuffer(unsigned __int64,GMemoryHeap *))
#include "types/GStringBuffer.h"
#include <windows.h>
// Opaque_140cfcbf0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfcbf0_owner;
// Opaque_140cfcbf0_initArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfcbf0_initArg;
extern "C" void sub_140cff3c0(void* self, void*);
extern "C" GStringBuffer* sub_140cfcbf0(GStringBuffer* self /* src: GUESS (high) */, Opaque_140cfcbf0_initArg* initArg /* src: GUESS (low) */, Opaque_140cfcbf0_owner* owner /* src: GUESS (low) */) {
    // Zero the header fields, set a 0x200 flag word, store owner, then run the shared init.
    self->GrowSize = 0x200;
    *(uint64_t*)&self->pData = 0;
    self->Size = 0;
    self->BufferSize = 0;
    *(uint8_t*)&self->LengthIsSize = 0;
    *(void**)&self->pHeap = owner;
    sub_140cff3c0(self, initArg);
    return self;
}
