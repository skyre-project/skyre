// name: BGSImpactManager::ResizeAndInit  // src: GUESS (confidence: medium) (folder BGSImpactManager; resizes 0x20-stride array)
// Resizes and initializes the 0x20-stride array under lock and TLS tag 7 if not yet initialized.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1406436a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406436a0_self {
    void* items;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char lock[0x10];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isInitialized;                // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_1406436a0_self) == 0x30, "Struct_1406436a0_self layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void* ZeroFillElementRange_44140(void* arr, unsigned int start, unsigned int count);  // 140644140

namespace {
struct LockGuard {
    unsigned* lock;
    __forceinline LockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~LockGuard() {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();
        if (lock[0] == tid) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock[1]);
            }
        }
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}  // namespace

// Offsets 0x8/0x10 hold capacity/size, 0x18 the lock, 0x28 the init flag; not all are in the header.
extern "C" void sub_1406436a0(Struct_1406436a0_self* self /* src: GUESS (high) */, unsigned int wantCount /* src: GUESS (medium) */) {
    LockGuard lockGuard((unsigned*)&self->lock);  // src: GUESS (medium)
    if (!self->isInitialized) {
        TagScope tagScope(7);  // src: GUESS (medium)
        if (wantCount != 0) {
            unsigned int curSize = self->count;  // src: GUESS (medium)
            if (wantCount != curSize) {
                unsigned int cap = self->capacity;  // src: GUESS (medium)
                if (wantCount > cap) {
                    bool ok;  // src: GUESS (high)
                    if (cap == 0) {
                        ok = BSTArrayHeapAllocator_Allocate(self, wantCount, 0x20);
                    } else {
                        ok = BSTArrayHeapAllocator_Reallocate(self, wantCount, curSize, 0, 0, 0x20);
                    }
                    if (!ok) {
                        self->isInitialized = 1;
                        return;
                    }
                    unsigned int oldSize = self->count;  // src: GUESS (medium)
                    ZeroFillElementRange_44140(self, oldSize, wantCount - oldSize);
                } else if (wantCount >= curSize) {
                    unsigned int diff = wantCount - curSize;  // src: GUESS (medium)
                    uint64_t* ptr = (uint64_t*)((char*)self->items + ((uint64_t)curSize << 5));  // src: GUESS (medium)
                    if (diff != 0) {
                        size_t count = diff;  // src: GUESS (low)
                        do {
                            ptr[0] = 0;
                            ptr[1] = 0;
                            ptr[2] = 0;
                            ptr[3] = 0;
                            ptr += 4;
                            --count;
                        } while (count != 0);
                    }
                }
            }
        }
        self->count = wantCount;
        self->isInitialized = 1;
    }
}
