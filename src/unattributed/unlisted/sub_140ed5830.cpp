// name: BSResource::`anonymous namespace'::LooseFileAsyncStream::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::StreamBase; 3 of 3 other sourced functions in this slot have the name)
// sub_140ed5830 -- adjustor thunk: deleting destructor of LooseFileAsyncStream called through the secondary
// vtable (this+0x30); forwards to sub_140ed57d0 with the full-object pointer.
#include "types/BSResource___A0x5f811faa__LooseFileAsyncStream.h"
#include "types/BSResource__AsyncStream.h"
extern "C" void* BSResource_LooseFileAsyncStream_dtor(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (low) */);  // 140ed57d0

extern "C" BSResource___A0x5f811faa__LooseFileAsyncStream* sub_140ed5830(BSResource__AsyncStream* self /* src: GUESS (medium) */, char flags /* src: GUESS (low) */) {
    return (BSResource___A0x5f811faa__LooseFileAsyncStream*)(BSResource_LooseFileAsyncStream_dtor((char*)self - 0x30, flags));
}
