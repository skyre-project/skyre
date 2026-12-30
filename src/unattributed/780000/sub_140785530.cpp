// name: FindEntryByKey  // src: GUESS (confidence: low) (linear search of two spin-locked arrays comparing the entry's +0x28 key; owning class unclear)
// sub_140785530: find entry by key (+0x28) across two locked pointer arrays
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140785530_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140785530_elem {
    unsigned char _pad_0[0x28];
    unsigned int key;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140785530_elem) == 0x2C, "Struct_140785530_elem layout");
}

namespace {
// Struct_140785530_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140785530_self {
    unsigned char _pad_0[0xE8];
    void* secondEntries;  // E8  src: GUESS (low)
    unsigned char _pad_F0[0x8];
    unsigned int secondCount;  // F8  src: GUESS (low)
    unsigned char _pad_FC[0x4];
    unsigned char secondLock[0x8];          // 100  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* primaryEntries;                       // 108  src: GUESS (low)
    unsigned char _pad_110[0x8];
    unsigned int primaryCount;  // 118  src: GUESS (low)
    unsigned char _pad_11C[0x4];
    unsigned char primaryLock[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140785530_self) == 0x128, "Struct_140785530_self layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80: BSRecursiveLock::Lock

namespace {
__forceinline void UnlockSpin(unsigned* lock /* src: GUESS (high) lock word pair: owner thread id, recursion count */) {
    if (lock) {
        _mm_lfence();
        if (lock[0] == GetCurrentThreadId()) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(lock + 1));
            }
        }
    }
}
}  // namespace

extern "C" char* sub_140785530(Struct_140785530_self* self /* src: GUESS (medium) object holding both arrays and locks */, unsigned key /* src: GUESS (medium) value compared against entry +0x28 */) {
    unsigned* lock1 = (unsigned*)&self->primaryLock;  // src: GUESS (medium) spin lock guarding the first array
    char* found = nullptr;  // src: GUESS (high) result entry, nullptr if not found
    BSRecursiveLock_Lock(lock1, 0);
    unsigned count1 = self->primaryCount;  // src: GUESS (medium) element count of first array
    if (count1) {
        char** it = (char**)self->primaryEntries;  // src: GUESS (medium) iterator over first array
        char** end = it + count1;  // src: GUESS (medium) one past last element
        for (; it != end; ++it) {
            Struct_140785530_elem* elem = (Struct_140785530_elem*)*it;  // src: GUESS (medium) current entry
            if (elem && elem->key == key) {
                found = (char*)elem;
                break;
            }
        }
    }
    UnlockSpin(lock1);

    if (!found) {
        unsigned* lock2 = (unsigned*)&self->secondLock;  // src: GUESS (medium) spin lock guarding the second array
        found = nullptr;
        BSRecursiveLock_Lock(lock2, 0);
        unsigned count2 = self->secondCount;  // src: GUESS (medium) element count of second array
        if (count2) {
            char** it = (char**)self->secondEntries;  // src: GUESS (medium) iterator over second array
            char** end = it + count2;  // src: GUESS (medium) one past last element
            for (; it != end; ++it) {
                Struct_140785530_elem* elem = (Struct_140785530_elem*)*it;  // src: GUESS (medium) current entry
                if (elem && elem->key == key) {
                    found = (char*)elem;
                    break;
                }
            }
        }
        UnlockSpin(lock2);
    }
    return found;
}
