// name: ResourceArchive::OpenEntryWithKey  // src: GUESS (confidence: low) (copies 12-byte key from entry to keyOut, then forwards to sub_140ec87d0 stream factory)
// sub_140ec8790 -- copy the 12-byte key (hash) out of the record, then forward to the stream factory
// sub_140ec87d0(a1, entry, out, status).
#include "types/BPlusTreeCursorState.h"
#include "archive_index_key12.h"

// Opaque_140ec8790_status: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec8790_status;
extern "C" void BSResource_CreateEntryStream(BPlusTreeCursorState*, void*, void*, void*);  // 140ec87d0
extern "C" void sub_140ec8790(BPlusTreeCursorState* factory /* src: GUESS (medium) */, K12* entry /* src: GUESS (medium) */, K12* keyOut /* src: GUESS (medium) */, void** out /* src: GUESS (low) */, Opaque_140ec8790_status* status /* src: GUESS (low) */) {
    keyOut->c = entry->c;
    // Repack the first 8 bytes as one 64-bit value, then split it back into two 32-bit halves.
    unsigned long long packed = ((unsigned long long)entry->b << 32) | entry->a;  // src: GUESS (medium)
    keyOut->a = packed;
    keyOut->b = packed >> 32;
    BSResource_CreateEntryStream(factory, entry, out, status);
}
