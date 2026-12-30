// name: FindWithWriteLock  // src: GUESS (confidence: low) (takes LockForWrite on this+4, calls inner lookup on this+0x18 with key pointer and out slot, then un)
// sub_1408dd2c0: lock this+4, forward to sub_1408dd390(this+0x18, &a2copy, a3, &slot), unlock this+4.
#include "types/Struct_1408dd390.h"
#include "skd_ints.h"

namespace {
// Struct_1408dd2c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dd2c0_self {
    unsigned char _pad_0[0x4];
    unsigned char lock[0x14];          // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char map[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dd2c0_self) == 0x20, "Struct_1408dd2c0_self layout");
}
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" long long BSTScatterTable_Insert_dd390(char* self, long long* key, Struct_1408dd390* arg, char* out);

extern "C" long long sub_1408dd2c0(Struct_1408dd2c0_self* self /* src: GUESS (medium) */, s64 key /* src: GUESS (low) */, Struct_1408dd390* arg /* src: GUESS (low) */) {
    s64 keyCopy = key;  // src: GUESS (medium)
    char slot;  // src: GUESS (medium)
    char* lock = (char*)&self->lock;  // src: GUESS (high)
    long long ret;  // src: GUESS (medium)
    try {
        BSReadWriteLock_LockForWrite(lock);
        ret = BSTScatterTable_Insert_dd390((char*)&self->map, &keyCopy, arg, &slot);  // src: GUESS (low)
        // lock is always non-null here (self+4); the test is kept as compiled.
        if (lock)
            // The comma expression below calls the unlock routine twice; kept as compiled.
            return (long long)(BSReadWriteLock_UnlockForWrite(lock), 0LL) + 0 * ret, (BSReadWriteLock_UnlockForWrite(lock), ret);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return ret;  // src: GUESS (low)
}
