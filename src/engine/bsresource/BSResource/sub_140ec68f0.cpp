// name: BSResource::AcquireSharedPayload  // src: GUESS (confidence: low) (snapshots a refcounted block via CompareExchange, releases its temp ref, returns block+8 payload)
// sub_140ec68f0 -- snapshot the shared block (sub_140ec6830), release the temporary reference and
// return a pointer to the block's payload at +8.
#include "types/BSResource__ArchiveStream.h"
#include <intrin.h>
#include "skd_ints.h"
extern "C" void BSTSmartPointer_CompareExchange_c6830(BSResource__ArchiveStream*, void*);  // 140ec6830
extern "C" void BSResource_ArchiveStream_dtor_ca520(void*, long long);  // 140eca520
extern "C" volatile signed long* sub_140ec68f0(BSResource__ArchiveStream* self) {
    volatile signed long* block = 0;  // src: GUESS (medium) shared block filled by sub_140ec6830
    BSTSmartPointer_CompareExchange_c6830(self, &block);
    volatile signed long* payload = block + 2;  // src: GUESS (high) +8 bytes past the block header
    if (block) {
        s64 prevRefs = (unsigned)_InterlockedExchangeAdd(block, -1);  // src: GUESS (medium) refcount before release [retyped prevRefs -> s64: GUESS (confidence: low), read off the code]
        if ((unsigned)prevRefs == 1) BSResource_ArchiveStream_dtor_ca520((void*)block, prevRefs);  // last reference dropped
    }
    return payload;  // src: GUESS (low)
}
