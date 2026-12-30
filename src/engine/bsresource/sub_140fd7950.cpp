// name: BSResource::EntryDB::FindEntryAddRef  // src: GUESS (confidence: medium) (takes reader lock on +0x1c, hashes key, matches 12-byte ID, bumps node refcount)
#include "types/Struct_140fd4010.h"
#include "types/Struct_140fd4430_1.h"
#include "types/Struct_140fd4430.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" long long BSResource_ConcurrentCache_FindSlot(void* tbl, void* key, void* hint);  // 140fd5a50
extern "C" char DAT_1420b6390[];

extern "C" long long sub_140fd7950(Struct_140fd4430* lockedTable /* src: GUESS (medium) */, Struct_140fd4430_1* key /* src: GUESS (medium) */) {
    Struct_140fd4430* const self_ = lockedTable;
    Struct_140fd4430* self = lockedTable;
    unsigned lockWord = self_->lockState;  // src: GUESS (medium)
    unsigned spinCount = 0;  // src: GUESS (high)
    Struct_140fd4010* result = 0;  // src: GUESS (high) [retyped result -> Struct_140fd4010: GUESS (confidence: low), read off the code]
    // Spin until the lock count is taken: low 31 bits are readers, top bit is writer.
    for (;;) {
        long prevLock = _InterlockedCompareExchange((volatile long*)&self->lockState,  // src: GUESS (medium)
                                                    (lockWord & 0x7FFFFFFF) + 1,
                                                    lockWord & 0x7FFFFFFF);
        if ((lockWord & 0x7FFFFFFF) == (unsigned)prevLock) {
            lockWord = prevLock;
            break;
        }
        lockWord = prevLock;
        if (spinCount < 0x2710) {
            ++spinCount;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
    // Slot lookup in the cache; DAT_1420b6390 is passed as the hint.
    long long* entry = (long long*)BSResource_ConcurrentCache_FindSlot(lockedTable, key, BSResource_QTombstone_deadbeef);  // src: GUESS (medium)
    if (entry) {
        Struct_140fd4010* node = (Struct_140fd4010*)*entry;  // src: GUESS (medium)
        if (node) {
            // Match the stored key (8 bytes + 4-byte tag) before handing out a reference.
            if ((char*)node != BSResource_QTombstone_deadbeef && node->unk08 == key->unk08 && node->unk00 == *(unsigned long long*)key) {
                _InterlockedIncrement((volatile long*)&node->refCount);
                ++self_->hitCount;
                result = node;
            }
        }
    }
    _mm_mfence();
    _InterlockedDecrement((volatile long*)&self->lockState);
    return (long long)result;
}
