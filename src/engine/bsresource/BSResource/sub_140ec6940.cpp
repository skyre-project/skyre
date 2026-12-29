// name: BSResource::GetSharedBlockField  // src: GUESS (confidence: low) (acquires shared block via CompareExchange, reads +0x18 field, releases ref and destroys on last)
// sub_140ec6940 -- snapshot the shared block (sub_140ec6830), read its field at +0x18 and release the
// temporary reference; returns the field (read before the release).
#include "types/BSResource__ArchiveStream.h"
#include "archive_stream_block_ref.h"
#include "skd_ints.h"

namespace {
// Struct_140ec6940_blk: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSResource::ArchiveStream, field names from there)
struct Struct_140ec6940_blk {
    unsigned char _pad_0[0x18];
    long long source;  // 18
};
static_assert(sizeof(Struct_140ec6940_blk) == 0x20, "Struct_140ec6940_blk layout");
}
extern "C" long long sub_140ec6940(BSResource__ArchiveStream* self) {
    Struct_140ec6940_blk* blk = 0;  // src: GUESS (medium)
    BSTSmartPointer_CompareExchange_c6830(self, &blk);
    s64 fieldValue = blk->source;  // src: GUESS (medium)
    unsigned prevCount = _InterlockedExchangeAdd((volatile long*)blk, -1);  // src: GUESS (medium)
    if (prevCount == 1) BSResource_ArchiveStream_dtor_ca520(blk, prevCount);  // last reference: destroy block
    return fieldValue;  // src: GUESS (low)
}
