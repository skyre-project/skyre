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
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140ccbe60_node) == 0x18, "Struct_140ccbe60_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" char DAT_143273950[];

namespace {
struct LockGuard {
    ~LockGuard() { BSReadWriteLock_UnlockForRead(StateMapRWLock); }
};
}

extern "C" __m128 sub_140ccbe60(BSAudioManager* self /* src: GUESS (high) */, unsigned key /* src: GUESS (high) */) {
    unsigned hash = 0;  // src: GUESS (medium)
    float result = 0.0f;  // src: GUESS (medium)
    LockGuard readGuard;  // src: GUESS (medium) RAII: releases the read lock on return
    BSReadWriteLock_LockForRead(StateMapRWLock);
    BSCRC32_CRC_4Bytes(&hash, key);
    char* entries = (char*)self->stateMap.entries;  // src: GUESS (medium)
    if (entries) {
        uint64_t bucket = hash & (unsigned)(self->stateMap.capacity - 1);  // src: GUESS (medium)
        Struct_140ccbe60_node* node = &((Struct_140ccbe60_node*)entries)[bucket];  // src: GUESS (medium)
        for (;;) {
            if (node->unk10 == 0) break;
            if (node->unk00 == key) {
                Struct_140ccbe60_value* value = (Struct_140ccbe60_value*)node->unk08;  // src: GUESS (medium)
                if (!value) break;
                result = value->unk08;
                break;
            }
            node = (Struct_140ccbe60_node*)node->unk10;
            if ((char*)node == (char*)self->stateMap.sentinel) break;
        }
    }
    return _mm_set_ss(result);
}
