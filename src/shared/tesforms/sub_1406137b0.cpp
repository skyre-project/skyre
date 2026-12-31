// name: BGSSaveLoadChangesMap::SetChanges  // src: FO4_PDB (matched by reading the code, confidence: high: stores a change record by form ID under the write lock; signature fits the FO4 PDB name)
// sub_1406137b0 -- under TLS tag 0x5b and the lock at self+0x30: sub_140613a40(self+8, &key, a3, &scratch).
#include "mem_tag_high_counted_ref_rwlock.h"

// Opaque_1406137b0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406137b0_payload;
extern "C" bool BSTScatterTable_Insert_140613a40(void*, const void*, const void*, void*);
namespace {
struct LockN {
    char* p;
    __forceinline LockN(char* q) : p(q) { BSReadWriteLock_LockForWrite(q); }
    __forceinline ~LockN() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" void sub_1406137b0(char* self, int key /* src: GUESS (medium) */, Opaque_1406137b0_payload* payload /* src: GUESS (low) */) {
    AutoMemContext t(MC_GAME_SAVELOAD);  // src: GUESS (low) -- scoped tag object, value 0x5b taken from the code
    LockN lk(self + 0x30);  // src: GUESS (medium) -- write-lock guard for the object at self+0x30
    char scratch[8];  // src: GUESS (low) -- stack buffer passed to the callee as out-param
    BSTScatterTable_Insert_140613a40(self + 8, &key, payload, scratch);
}
