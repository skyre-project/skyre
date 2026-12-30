// name: HybridArray::RemoveByKey  // src: GUESS (confidence: low) (locks a1+0x1358, linearly scans 0x20-byte entries for key a2, then erases via FixedVector::erase or )
// sub_1413996d0: removes an entry matching key a2 from the lock-guarded hybrid array at a1 + 0x1360
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1413996d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413996d0_a1 {
    unsigned char _pad_0[0x1358];
    unsigned char unk1358[0x8];         // 1358  src: SHAPE (embedded object: address only)
    unsigned char unk1360[0x20];        // 1360  src: SHAPE (embedded object: address only)
    unsigned char unk1380[0x8];         // 1380  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413996d0_a1) == 0x1388, "Struct_1413996d0_a1 layout");
}

namespace {
// Struct_1413996d0_pos: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413996d0_pos {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413996d0_pos) == 0x28, "Struct_1413996d0_pos layout");
}

namespace {
// Struct_1413996d0_last: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413996d0_last {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1413996d0_last) == 0x20, "Struct_1413996d0_last layout");
}

namespace {
// Struct_1413996d0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413996d0_arr {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    unsigned long long count;           // 18  src: GUESS (low)
    unsigned char unk20[0x1];           // 20 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1413996d0_arr) == 0x28, "Struct_1413996d0_arr layout");
}

extern "C" void bnet_SharedMutex_lock(void*);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void*);  // 141382250
extern "C" void* std_Move(void* first, void* last, void* to);  // 14138ed70
extern "C" void* FixedVector_erase_9bae0(void* self, const void* first, const void* last);  // 14139bae0

namespace {
struct LockGuard {
    void* lock;
    __forceinline explicit LockGuard(void* l) : lock(l) {
        if (lock) {
            bnet_SharedMutex_lock(lock);
        }
    }
    __forceinline ~LockGuard() {
        if (lock) {
            bnet_SharedMutex_unlock(lock);
        }
    }
};
}  // namespace

extern "C" void sub_1413996d0(Struct_1413996d0_a1* owner /* src: GUESS (low) */, u64 handle /* src: GUESS (low) */) {
    LockGuard guard((char*)&owner->unk1358);

    Struct_1413996d0_arr* arr = (Struct_1413996d0_arr*)&owner->unk1360;
    char* begin = (char*)arr->unk00;
    char* end = (char*)arr->unk08;
    uint64_t count = arr->count;

    char* searchEnd;
    if (begin == end) {
        searchEnd = (char*)arr + ((count + 1) << 5);
    } else {
        searchEnd = begin + (count << 5);
    }

    char* cur = begin;
    if (begin == end) {
        cur = (char*)&owner->unk1380;
    }

    for (; cur != searchEnd; cur += 0x20) {
        if (*reinterpret_cast<uint64_t*>(cur) == handle) {
            break;
        }
    }

    if (begin != end) {
        char* base = begin;
        if (arr->count == 0) {
            base = (char*)&arr->unk20;
        }
        Struct_1413996d0_pos* pos = (Struct_1413996d0_pos*)(begin + ((cur - base) & ~static_cast<intptr_t>(0x1F)));
        std_Move(
            &pos->unk20,
            end,
            pos);

        Struct_1413996d0_last* last = (Struct_1413996d0_last*)((char*)arr->unk08 - 0x20);
        if (last != nullptr) {
            void (*fn)(uint64_t) = (void (*)(uint64_t))last->unk18;
            if (fn) {
                fn(last->unk10);
            }
            last->unk10 = 0;
        }

        char* newEnd = (char*)arr->unk08 - 0x20;
        arr->unk08 = newEnd;
        arr->count = (newEnd - (char*)arr->unk00) >> 5;
    } else {
        FixedVector_erase_9bae0(arr, cur, cur + 0x20);
    }
}
