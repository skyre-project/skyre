// name: CreateObjectWithMemoryManager  // src: GUESS (confidence: low) (lazy-inits the MemoryManager, allocates 0x38 bytes, then passes the new object and ctx to a construc)
#include "new_object.h"

MADE_BY_WITH(ContentCategory, 0x38, 140583c90, (void*), "PEAX");

struct Opaque_140583c20_ctx;
// Makes one ContentCategory.
extern "C" void* sub_140583c20(Opaque_140583c20_ctx* ctx /* src: GUESS (low) */) throw(...) {
    return new made::ContentCategory(ctx);
}
