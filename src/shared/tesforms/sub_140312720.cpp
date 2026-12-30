// name: TESForm::GetActiveEntrySum  // src: GUESS (confidence: low) (locks g_lock, walks 0x18-stride array at +0x80 with count at +0x64, sums per-record callee result)
// sub_140312720: lock g_lock, sum sub_1402db4f0 over active records of a1+0x80 array, unlock.
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectCELL;

namespace {
// Struct_140312720_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140312720_cur {
    unsigned char _pad_0[0x8];
    void* cell;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140312720_cur) == 0x18, "Struct_140312720_cur layout");
}

namespace {
// Struct_140312720_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140312720_self {
    unsigned char _pad_0[0x64];
    unsigned int capacity;  // 64  src: GUESS (medium)
    unsigned char _pad_68[0x18];
    void* entries;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140312720_self) == 0x88, "Struct_140312720_self layout");
}

extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" unsigned int sub_1402db4f0(TESObjectCELL* p);
extern "C" char DAT_1431df4d0[];

namespace {
struct LockScope {
    char* lock;
    LockScope(char* l) : lock(l) { BSReadWriteLock_LockForWrite(l); }
    ~LockScope() { BSReadWriteLock_UnlockForWrite(lock); }
};
}

// Sums sub_1402db4f0 over the records in the array at +0x80 that have a non-null entry at +0x10.
extern "C" unsigned int sub_140312720(Struct_140312720_self* owner /* src: GUESS (medium) */) {
    Struct_140312720_self* self = owner;
    LockScope guard(CellMapLock);  // src: GUESS (medium) (RAII unlock on every return)
    unsigned int sum = 0;  // src: GUESS (medium) (accumulated return value)
    Struct_140312720_cur* cur = 0;  // src: GUESS (medium) (scan cursor, stride 0x18)
    unsigned char* end = 0;  // src: GUESS (medium) (array end from count at +0x64)
    unsigned char* stop = 0;  // src: GUESS (medium) (loop bound for the walk)
    unsigned char* first = (unsigned char*)self->entries;  // src: GUESS (medium) (array base)
    if (first) {
        end = first + 0x18ULL * self->capacity;
        unsigned char found = 0;  // src: GUESS (low) (set once an active record is seen)
        cur = (Struct_140312720_cur*)self->entries;
        do {
            if ((unsigned char*)cur >= end)
                break;
            if (cur->next)
                found = 1;
            else
                ++cur;
        } while (!found);
        stop = first + 0x18ULL * self->capacity;
    } else {
        stop = 0;
    }
    while ((unsigned char*)cur != stop) {
        TESObjectCELL* rec = (TESObjectCELL*)cur->cell;  // src: GUESS (medium) (record pointer at +0x8)
        if (rec)
            sum += sub_1402db4f0(rec);  // src: GUESS (low)
        do
            ++cur;
        while ((unsigned char*)cur < end && !cur->next);
    }
    return sum;  // src: GUESS (low)
}
