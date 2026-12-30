// name: TESWorldSpace::IsGridCellLoaded  // src: GUESS (confidence: medium) (checks grid distance from TES current grid, then probes a spin-locked hash table keyed by packed gri)
// Checks grid cell distance and queries cell hash table under spin lock.
#include "types/TES.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140291cf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140291cf0_self {
    unsigned char _pad_0[0x90];
    unsigned char lock[0x44];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int capacity;                 // D4  src: GUESS (medium)
    unsigned char _pad_D8[0x8];
    void* sentinel;  // E0  src: GUESS (low)
    unsigned char _pad_E8[0x8];
    void* table;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140291cf0_self) == 0xF8, "Struct_140291cf0_self layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" unsigned int DAT_14207b628;
extern "C" unsigned int DAT_142079eb0;
extern "C" TES* DAT_1432303b8;
extern "C" unsigned int DAT_143275610;

namespace {
struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l /* src: GUESS (medium) */) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard() {
        volatile long* p = lock;  // src: GUESS (medium)
        if (p) {
            _mm_lfence();
            if ((DWORD)p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&p[1], 0, 1);
                } else {
                    _InterlockedDecrement(&p[1]);
                }
            }
        }
    }
};

struct Entry {
    unsigned int key;
    unsigned int val;
    void* pad;
    Entry* next;
};
}

extern "C" bool sub_140291cf0(Struct_140291cf0_self* self /* src: GUESS (low) */, int gridX /* src: GUESS (medium) */, int gridY /* src: GUESS (medium) */) {
    int gridSize = uLargeRefLODGridSize_General;  // src: GUESS (medium)
    if ((unsigned int)gridSize > uGridsToLoad_General) {
        TES* tes = g_tes;  // src: GUESS (medium)
        int deltaX = gridX - tes->currentGridX;  // src: GUESS (medium)
        int absDeltaX = (deltaX ^ (deltaX >> 31)) - (deltaX >> 31);  // src: GUESS (medium)
        int deltaY = gridY - tes->currentGridY;  // src: GUESS (medium)
        int absDeltaY = (deltaY ^ (deltaY >> 31)) - (deltaY >> 31);  // src: GUESS (medium)
        int half = gridSize >> 1;  // src: GUESS (medium)
        if (absDeltaX <= half && absDeltaY <= half) {
            unsigned int key = ((unsigned int)gridX << 16) | (unsigned short)gridY;  // src: GUESS (medium)
            SpinLockGuard guard((volatile unsigned long*)&self->lock);  // src: GUESS (medium)
            unsigned int hash;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&hash, key);
            Entry* table = (Entry*)self->table;  // src: GUESS (medium)
            if (table) {
                unsigned int mask = self->capacity - 1;  // src: GUESS (medium)
                Entry* cur = &table[hash & mask];  // src: GUESS (medium)
                if (cur->next != nullptr) {
                    Entry* sentinel = (Entry*)self->sentinel;  // src: GUESS (medium)
                    do {
                        if (cur->key == key) {
                            if (appTimer <= cur->val)
                                break;
                            return true;
                        }
                        cur = cur->next;
                    } while (cur != sentinel);
                }
            }
        }
    }
    return false;
}
