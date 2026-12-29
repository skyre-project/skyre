// name: BSResource::OpenResourceById  // src: GUESS (confidence: low) (resolves id via sub_140bc80a0 with create flag, forwards the entry to sub_140bc7980, returns 1 on fa)
// sub_140bc7900: resolve id via sub_140bc80a0 into out-ptr; on success forward to sub_140bc7980, else return 1
#include "types/Struct_140bc7980.h"
#include "types/BSResourceCacheEntry.h"
struct BSResourceCacheEntry;
struct Opaque_140bc7900_extra;

// Opaque_140bc52e0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc52e0_ctx;

// Opaque_140bc7900_outResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc7900_outResult;
extern "C" unsigned int sub_140bc7980(void* mgr, void* target, BSResourceCacheEntry* slot, void* cur, void* a5);
extern "C" bool BSResource_EntryCache_FindOrCreateEntry(void* self, void* id, void* out, bool create);  // 140bc80a0

extern "C" unsigned sub_140bc7900(Struct_140bc7980* self /* src: GUESS (high) */, Opaque_140bc7900_extra* extra /* src: GUESS (low) */, unsigned int* id /* src: GUESS (high) */, Opaque_140bc7900_outResult* outResult /* src: GUESS (low) */, bool create /* src: GUESS (high) */, Opaque_140bc52e0_ctx* extra2 /* src: GUESS (low) */) {
    BSResourceCacheEntry* resolved = 0;  // src: GUESS (high) resolved entry filled by sub_140bc80a0
    if (BSResource_EntryCache_FindOrCreateEntry(self, id, &resolved, create))
        return sub_140bc7980(self, extra, resolved, outResult, extra2);
    return 1;
}
