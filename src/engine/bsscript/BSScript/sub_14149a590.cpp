// name: GetTotalEntryCount  // src: GUESS (confidence: low) (takes spinlock at self+0x60, sums dword +8 over entries with non-null +0x10, returns total)
// Lock-guarded sum of dword fields over non-null 0x18-byte entries; releases recursive guard.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14149a590_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149a590_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14149a590_cur) == 0x18, "Struct_14149a590_cur layout");
}

// Opaque_14149a590_lockGuard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14149a590_lockGuard;

namespace {
// Struct_14149a590_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149a590_self {
    unsigned char _pad_0[0x60];
    unsigned long unk60;  // 60
    unsigned char _pad_64[0x10];
    unsigned int unk74;  // 74
    unsigned char _pad_78[0x18];
    void* entries;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_14149a590_self) == 0x98, "Struct_14149a590_self layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0

extern "C" unsigned int sub_14149a590(Struct_14149a590_self* self /* src: GUESS (medium) */) {
    Opaque_14149a590_lockGuard* lockGuard = 0;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&lockGuard, &self->unk60);
    char* entries = (char*)self->entries;  // src: GUESS (medium)
    unsigned int total = 0;  // src: GUESS (medium)
    Struct_14149a590_cur* cur = 0;  // src: GUESS (medium)
    char* end = 0;  // src: GUESS (medium)
    char* stop;  // src: GUESS (medium)
    if (entries) {
        char found = 0;  // src: GUESS (medium)
        cur = (Struct_14149a590_cur*)entries;
        end = entries + 0x18 * self->unk74;
        // Skip forward to the first entry whose +0x10 field is non-null.
        do {
            if ((char*)cur >= end)
                break;
            if (cur->unk10)
                found = 1;
            else
                ++cur;
        } while (!found);
        stop = entries + 0x18 * self->unk74;
    } else {
        stop = 0;
    }
    while ((char*)cur != stop) {
        total += cur->unk08;
        do
            ++cur;
        while ((char*)cur < end && !cur->unk10);
    }
    // Release the recursive guard only if this thread owns it.
    unsigned int* guardData = (unsigned int*)lockGuard;  // src: GUESS (medium)
    if (guardData) {
        _mm_lfence();
        if (guardData[0] == GetCurrentThreadId()) {
            if (guardData[1] == 1) {
                guardData[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(guardData + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(guardData + 1));
            }
        }
    }
    return total;  // src: GUESS (low)
}
