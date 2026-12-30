// name: FormTable_ContainsKey  // src: GUESS (confidence: low) (spinlock-guarded hash probe on table+0x90 by 32-bit key, returns found bool)
// Recursive-lock guarded hash lookup on table (key = keyHi:keyLo); releases lock via RAII guard.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140291c00_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140291c00_table {
    unsigned char _pad_0[0x90];
    unsigned long lock;  // 90  src: GUESS (medium)
    unsigned char _pad_94[0x40];
    unsigned int capacity;  // D4  src: GUESS (medium)
    unsigned char _pad_D8[0x8];
    void* sentinel;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    void* entries;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140291c00_table) == 0xF8, "Struct_140291c00_table layout");
}

namespace {
// Struct_140291c00_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140291c00_entry {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int expireTime;                 // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140291c00_entry) == 0x18, "Struct_140291c00_entry layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" unsigned int DAT_143275610;

namespace {
struct LockGuard {
    void** p;
    ~LockGuard() {
        void* lockPtr = p;  // src: GUESS (medium)
        if (lockPtr) {
            _mm_lfence();
            // Owner thread id at +0, recursion count at +4; only the outermost release clears the owner.
            if (*(unsigned*)lockPtr == GetCurrentThreadId()) {
                if (*(unsigned*)((char*)lockPtr + 4) == 1) {
                    *(unsigned*)lockPtr = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)((char*)lockPtr + 4), 0, 1);
                    return;
                }
                _InterlockedDecrement((volatile long*)((char*)lockPtr + 4));
            }
        }
    }
};
}

extern "C" bool sub_140291c00(Struct_140291c00_table* table /* src: GUESS (medium) */,
                              int keyHi /* src: GUESS (medium) */,
                              unsigned short keyLo /* src: GUESS (medium) */) {
    unsigned key = (unsigned)keyLo | ((unsigned)keyHi << 16);  // src: GUESS (medium)
    LockGuard guard;  // src: GUESS (high)
    BSAutoLock_BSSpinLock_ctor(&guard, &table->lock);
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    unsigned char found;  // src: GUESS (high)
    char* entries = (char*)table->entries;  // src: GUESS (medium)
    if (entries) {
        Struct_140291c00_entry* entry = (Struct_140291c00_entry*)(entries + 0x18ull * ((unsigned long long)(table->capacity - 1) & hash));  // src: GUESS (medium)
        for (bool noNext = entry->next == 0; !noNext; noNext = (char*)entry == (char*)table->sentinel) {
            if (entry->key == key) {
                if (appTimer <= entry->expireTime)
                    break;
                found = 1;
                goto LABEL_9;
            }
            entry = (Struct_140291c00_entry*)entry->next;
        }
    }
    found = 0;
LABEL_9:
    return found != 0;
}
