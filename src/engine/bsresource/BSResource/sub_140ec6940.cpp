// name: BSResource::GetSharedBlockField  // src: GUESS (confidence: low) (acquires shared block via CompareExchange, reads +0x18 field, releases ref and destroys on last)
// sub_140ec6940 -- snapshot the shared block (sub_140ec6830), read its field at +0x18 and release the
// temporary reference; returns the field (read before the release).
#include "types/BSResource__ArchiveStream.h"
#include "archive_stream_block_ref.h"
#include "skd_ints.h"

extern "C" long long sub_140ec6940(BSResource__ArchiveStream* self) {
    BSResource__ArchiveStream* blk = 0;  // src: GUESS (medium)
    BSTSmartPointer_CompareExchange_c6830(self, &blk);
    s64 fieldValue = (long long)blk->source;  // src: GUESS (medium)
    unsigned prevCount = _InterlockedExchangeAdd((volatile long*)blk, -1);  // src: GUESS (medium)
    if (prevCount == 1) BSResource_ArchiveStream_dtor_ca520(blk, prevCount);  // last reference: destroy block
    return fieldValue;  // src: GUESS (low)
}
