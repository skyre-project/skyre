// name: BSResource::`anonymous namespace'::AsyncArchiveStream::DoStartRead  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSResource::AsyncStream; the LE vtable of the class has the same number of slots and this function there)
// sub_140ecba80 -- AsyncArchiveStream read forwarder: returns 8 if the wrapped stream (+0x20) has
// bit 0 of its state set, else tail-calls its vtable slot 6 (+0x30) with the offset rebased by +0x28.
#include "types/Struct_140ecb950.h"
#include "types/BSResource___A0x30629cf1__AsyncArchiveStream.h"
extern "C" unsigned sub_140ecba80(BSResource___A0x30629cf1__AsyncArchiveStream* self, unsigned long long buf, size_t size, size_t offset) {
    Struct_140ecb950* inner = (Struct_140ecb950*)*(char**)&self->sourceStream;  // src: GUESS (medium) (wrapped stream pointer at +0x20)
    if (inner->stateFlags & 1) return 8;
    return ((unsigned (*)(void*, unsigned long long, unsigned long long, unsigned long long))((void**)inner->unk00)[6])(
        inner, buf, size, offset + self->startOffset);
}
