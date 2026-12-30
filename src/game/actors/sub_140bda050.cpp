// name: AcquireObjectRefRange  // src: GUESS (confidence: low) (loops over a 0x20-stride slot array, CAS-decrements a refcount at obj+0xC, then forwards each object)
// sub_140bda050 -- PARTIAL: for param_3 consecutive 0x20-stride slots starting at param_2 (pointers
// at +0x10 of each slot), take a reference on the object (state word at obj+0xc: CAS loop that
// moves 0x30000001 -> 0x40000000 when the object is in the released state, otherwise decrements),
// then forward the object to sub_140bc8620 with the table's current generation. Lock-free state
// machine follows the decompile.
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bda050_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bda050_table {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int queueGeneration;                         // 228  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bda050_table) == 0x22C, "Struct_140bda050_table layout");
}

extern "C" long long DAT_1432045f0;
extern "C" void BSResource_EntryQueue_Push_c8620(void* table /* src: GUESS (medium) */, void* obj /* src: GUESS (medium) */, unsigned int gen /* src: GUESS (medium) */);  // 140bc8620

extern "C" void sub_140bda050(s64* slots /* src: GUESS (medium) */,
                              unsigned int firstIndex /* src: GUESS (medium) */,
                              unsigned int count /* src: GUESS (medium) */) {
    if (count == 0) return;
    // Each slot is 0x20 bytes; the object pointer sits at +0x10.
    long long* slot = (long long*)((unsigned long long)firstIndex * 0x20 + 0x10 + *slots);  // src: GUESS (medium)
    u64 remaining = count;  // src: GUESS (high)
    do {
        Struct_140bda050_table* table = (Struct_140bda050_table*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium)
        long long obj = *slot;  // src: GUESS (medium)
        if (obj != 0) {
            volatile long* stateWord = (volatile long*)(obj + 0xC);  // src: GUESS (medium)
            long state = *stateWord;  // src: GUESS (medium)
            bool done = false;  // src: GUESS (low)
            // Take a reference: decrement the state word, or claim the released state (lock cmpxchg, other threads change it).
            for (;;) {
                if (state != 0x30000001) {
                    long observed = _InterlockedCompareExchange(stateWord, state - 1, state);  // src: GUESS (medium)
                    if (observed == state) {
                        done = true;
                        break;
                    }
                    state = observed;
                } else {
                    long observed = _InterlockedCompareExchange(stateWord, 0x40000000, 0x30000001);  // src: GUESS (medium)
                    if (observed == 0x30000001) break;
                    state = observed;
                }
            }
            if (!done) {
                BSResource_EntryQueue_Push_c8620(&table->releaseQueue, (void*)obj, table->queueGeneration + 1);
            }
        }
        slot += 4;
        --remaining;
    } while (remaining != 0);
}
