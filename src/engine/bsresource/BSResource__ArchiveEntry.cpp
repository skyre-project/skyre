// BSResource__ArchiveEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__ArchiveEntry.h
#include "types/BSResource__ArchiveEntry.h"
#include <intrin.h>
namespace {
}
extern "C" void* BSFixedString_ctor_b1040(void*, void*);

// sub_140ec9c20  name: BSResource::ArchiveEntry::ArchiveEntry  // src: GUESS (confidence: medium) (builds a record in place: copies id words, packs flag bits, inits name at +0x18, copies and addrefs )
// sub_140ec9c20 -- construct an archive-entry record: copy 3 id words, pack flag bits, init name at +0x18, copy+addref the shared handle.
unsigned* BSResource__ArchiveEntry::ArchiveEntry(unsigned* src /* src: GUESS (medium) */, int** handle /* src: GUESS (medium) */, unsigned flagsLo /* src: GUESS (low) */, unsigned flagsHi /* src: GUESS (low) */, void* name /* src: GUESS (low) */, unsigned char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */) {
    SKD_FN(140ec9c20);
    BSResource__ArchiveEntry* dst /* src: GUESS (medium) */ = this;
    unsigned flagBits = (flagA && flagB) ? 0x80000000u : 0u;  // src: GUESS (medium)
    dst->unk00 = src[0];
    dst->unk04 = src[1];
    dst->unk08 = src[2];
    dst->unk10 = flagBits | flagsLo;
    dst->unk0C = ((unsigned)flagA + (unsigned)flagA * 2) * 0x40000000u | flagsHi | 0x80000000u;
    BSFixedString_ctor_b1040((unsigned*)dst + 6, name);  // src: GUESS (low)
    *(int**)((unsigned*)dst + 8) = *handle;
    int* shared = *handle;  // src: GUESS (medium)
    if (shared) _InterlockedIncrement((long*)shared);
    return (unsigned*)dst;  // src: GUESS (low)
}
