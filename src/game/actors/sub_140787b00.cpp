// name: ProcessListJobs::Clear  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; ProcessListJobs::Clear: empties the global arrays of the process list's jobs and lets go of the actors; the reset and the end of the game call it)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140787b00_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140787b00_entry {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140787b00_entry) == 0x2C, "Struct_140787b00_entry layout");
}

extern "C" void* DAT_143245540;
extern "C" unsigned int DAT_143245550;

// Walks the 16-byte-stride table at DAT_143245540 (count DAT_143245550), releases each entry's refcounted object, then clears the count.
extern "C" void sub_140787b00() {
    try {
        char* table = (char*)g_ProcessLists_RunActorUpdates_data;  // src: GUESS (high) renamed from v0, table base pointer
        if (table) {
            unsigned int remaining = g_ProcessLists_dtor_BSTArrayBase;  // src: GUESS (high) renamed from v1, entry count
            if (remaining) {
                do {
                    Struct_140787b00_entry* entry = (Struct_140787b00_entry*)*(char**)table;  // src: GUESS (medium) renamed from p, table entry object
                    if (entry) {
                        char* refHolder = (char*)&entry->handleRefObject;  // src: GUESS (medium) renamed from v2, object at +0x20 whose vtable slot 1 is the release call
                        // Atomic decrement of the refcount at +0x28; release only when the low bits hit zero.
                        long newCount = _InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) - 1;  // src: GUESS (medium) renamed from r
                        if ((newCount & 0x3ff) == 0)
                            ((NiRefObject*)refHolder)->DeleteThis();
                    }
                    table += 0x10;
                    --remaining;
                } while (remaining);
            }
            g_ProcessLists_dtor_BSTArrayBase = 0;
        }
    } catch (...) {
        throw;
    }
}
