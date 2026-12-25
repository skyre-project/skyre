// name: RecursiveLock::Release  // src: GUESS (confidence: low) (thread-id owner check, depth decrement, fence-ordered release)
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409af7c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409af7c0_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409af7c0_self) == 0x28, "Struct_1409af7c0_self layout");
}

// Opaque_1409af7c0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409af7c0_key;

namespace {
// Struct_1409af7c0_lockRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409af7c0_lockRecord {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
};
static_assert(sizeof(Struct_1409af7c0_lockRecord) == 0x8, "Struct_1409af7c0_lockRecord layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" DWORD sub_1409affe0(void* p, void** q);

extern "C" DWORD sub_1409af7c0(Struct_1409af7c0_self* self /* src: GUESS (medium) */, Opaque_1409af7c0_key* key /* src: GUESS (low) */) {
    Struct_1409af7c0_lockRecord* lockRecord;  // src: GUESS (medium)
    Opaque_1409af7c0_key* keyCopy;  // src: GUESS (low)
    DWORD status;  // src: GUESS (low)
    // Guard the lock record at self+0x10 while the table entry is removed.
    BSAutoLock_BSSpinLock_ctor(&lockRecord, &self->unk10);
    keyCopy = key;
    status = sub_1409affe0(&self->unk20, (void**)&keyCopy);  // src: GUESS (low)
    Struct_1409af7c0_lockRecord* owner = lockRecord;  // src: GUESS (medium)
    if (owner) {
        _mm_lfence();
        status = GetCurrentThreadId();
        // Owner record: +0 holds the owning thread id, +4 holds the recursion depth.
        if ((DWORD)owner->unk00 == status) {
            if ((DWORD)owner->unk04 == 1) {
                // Last level of recursion: clear the owner, then drop the depth to 0.
                owner->unk00 = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&owner->unk04, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&owner->unk04);
            }
        }
    }
    return status;  // src: GUESS (low)
}
