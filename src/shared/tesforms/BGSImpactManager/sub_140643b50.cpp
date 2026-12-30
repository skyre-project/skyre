// name: BGSImpactManager::ClearEntries  // src: GUESS (confidence: medium) (zeroes an entry block, then releases a spin lock)
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140643b50_lockBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140643b50_lockBase {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140643b50_lockBase) == 0x8, "Struct_140643b50_lockBase layout");
}

namespace {
// Struct_140643b50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140643b50_self {
    void* buffer;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned char lock[0x8];           // 18  src: GUESS (medium)
    unsigned int headIndex;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    char isEnabled;                         // 28  src: GUESS (low)
    char isDirty;                         // 29  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_140643b50_self) == 0x30, "Struct_140643b50_self layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80

extern "C" unsigned sub_140643b50(Struct_140643b50_self* self /* src: GUESS (high) */, char* visitor /* src: GUESS (low) */) {
    // Byte offsets kept: self is indexed with raw offsets (0x18 lock, 0x28/0x29 flags) that the header does not type.
    Struct_140643b50_lockBase* lockBase = (Struct_140643b50_lockBase*)&self->lock;  // src: GUESS (medium)
    BSRecursiveLock_Lock(lockBase, 0);
    if (self->isEnabled && self->isDirty) {
        char* buffer = (char*)self->buffer;  // src: GUESS (low)
        unsigned long long offset = (unsigned long long)self->headIndex << 5;  // src: GUESS (low)
        __m128 zero = _mm_setzero_ps();  // src: GUESS (medium)
        _mm_storeu_ps((float*)(buffer + offset), zero);
        _mm_storeu_ps((float*)(buffer + offset + 0x10), zero);
        unsigned count = self->count;  // src: GUESS (medium)
        if (count) {
            char* begin = (char*)self->buffer;  // src: GUESS (medium)
            char* end = begin + ((unsigned long long)count << 5);  // src: GUESS (medium)
            if (begin != end) {
                do {
                    // Visitor callback returns 1 to continue walking the entries.
                    if ((*(unsigned (**)(void*, void*))(*(char**)visitor + 8))(visitor, begin) != 1)
                        break;
                    begin += 0x20;
                } while (begin != end);
            }
        }
        self->isDirty = 0;
    }
    _mm_lfence();
    unsigned threadId = GetCurrentThreadId();  // src: GUESS (high)
    // Recursive lock release: owner is this thread, decrement or fully release the count.
    if (lockBase->owningThread == threadId) {
        if (lockBase->lockCount == 1) {
            lockBase->owningThread = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)&lockBase->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lockBase->lockCount);
        }
    }
    return threadId;  // src: GUESS (low)
}
