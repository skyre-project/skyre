// name: FormTable_ContainsKey  // src: GUESS (confidence: low) (spinlock-guarded hash probe on table+0x90 by 32-bit key, returns found bool)
// Recursive-lock guarded hash lookup on table (key = keyHi:keyLo); releases lock via RAII guard.
#include <windows.h>
#include <intrin.h>
#include "hash_map.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140291c00_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140291c00_table {
    unsigned char _pad_0[0x90];
    unsigned long lock;  // 90  src: GUESS (medium)
    unsigned char _pad_94[0x3C];
    clib::BSTScatterTableBody scatterTable;  // D0  src: GUESS (high)
};
static_assert(sizeof(Struct_140291c00_table) == 0xF8, "Struct_140291c00_table layout");
}


extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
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

namespace {
struct Expiry {
    unsigned time;      // 00  src: GUESS (medium)
    unsigned unk04[2];  // 04
};
}

extern "C" bool sub_140291c00(Struct_140291c00_table* table /* src: GUESS (medium) */,
                              int keyHi /* src: GUESS (medium) */,
                              unsigned short keyLo /* src: GUESS (medium) */) throw(...) {
    LockGuard guard;  // src: GUESS (high)
    BSAutoLock_BSSpinLock_ctor(&guard, &table->lock);
    const unsigned key = (unsigned)keyLo | ((unsigned)keyHi << 16);  // src: GUESS (high)
    Expiry expiry;
    return hash_map::TableOf<uint32_t, Expiry>(*(const clib::BSTScatterTableBody*)&table->scatterTable).Find(key, expiry) && appTimer > expiry.time;
}
