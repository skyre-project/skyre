// name: BSAudioManager::GetVolume  // src: FO4_PDB (BSAudioManager::GetVolume, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.98; callees same 2, other 1)
// sub_140ccbe60: lock-guarded hash lookup by key (a2); returns float at value+8 or 0.
#include "types/BSAudioManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ccbe60_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ccbe60_value {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ccbe60_value) == 0x10, "Struct_140ccbe60_value layout");
}

namespace {
// Struct_140ccbe60_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ccbe60_node {
    unsigned int soundId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* state;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ccbe60_node) == 0x18, "Struct_140ccbe60_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key) throw(...);  // 140ce2570
extern "C" void BSReadWriteLock_LockForRead(void* lock) throw(...);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p) throw(...);  // 140ce3510
extern "C" char DAT_143273950[];

namespace {
// holds the state map's read lock for the scope; the lock pointer is kept in the guard
struct LockGuard {
    void* lock;
    explicit LockGuard(void* mutex) : lock(mutex) { BSReadWriteLock_LockForRead(lock); }
    ~LockGuard() { BSReadWriteLock_UnlockForRead(lock); }
};
}

// body: MUDCRAB (unmapped/support/FreeFunction_ccbe60.cpp)
extern "C" float sub_140ccbe60(BSAudioManager* self /* src: GUESS (high) */, unsigned key /* src: GUESS (high) */) throw(...) {
    unsigned hash;  // src: GUESS (medium)
    LockGuard readGuard(StateMapRWLock);  // src: GUESS (medium) holds the read lock until return
    BSCRC32_CRC_4Bytes(&hash, key);
    Struct_140ccbe60_value* result = nullptr;  // src: GUESS (medium)
    Struct_140ccbe60_node* buckets = (Struct_140ccbe60_node*)self->stateMap.entries;  // src: GUESS (medium)
    if (buckets) {
        Struct_140ccbe60_node* node = &buckets[hash & (self->stateMap.capacity - 1)];  // src: GUESS (medium)
        if (node->next) {
            do {
                if (node->soundId == key) {
                    result = (Struct_140ccbe60_value*)node->state;  // src: GUESS (medium)
                    break;
                }
                node = (Struct_140ccbe60_node*)node->next;
            } while (node != (Struct_140ccbe60_node*)self->stateMap.sentinel);
        }
    }
    return result ? result->unk08 : 0.0f;
}
