// name: LooseFileStream::~LooseFileStream`adjustor{48}'  // src: GUESS (confidence: high) (adjustor thunk: this-0x30 then jmp sub_140ed5840 = LooseFileStream::~LooseFileStream)
// sub_140ed58ac -- adjustor thunk: deleting destructor of LooseFileStream called through the secondary
// vtable (this+0x30); forwards to sub_140ed5840 with the full-object pointer.
#include "types/BSResource___A0x5f811faa__LooseFileStream.h"
#include "types/BSResource__Stream.h"
extern "C" void* LooseFileStream_dtor_d5840(void* self, char flags);  // 140ed5840

extern "C" BSResource___A0x5f811faa__LooseFileStream* sub_140ed58ac(BSResource__Stream* self, char flags) {
    return (BSResource___A0x5f811faa__LooseFileStream*)LooseFileStream_dtor_d5840((char*)self - 0x30, flags);
}
