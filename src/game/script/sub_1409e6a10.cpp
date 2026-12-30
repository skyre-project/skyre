// name: ScriptEventMap::LoadEntries  // src: GUESS (confidence: low) (reads a count from stream with an endian flag, then loops a visitor's read slot and inserts each ite)
// Locked stream read of a big-/little-endian count, then per-item dispatch loop with spin-lock release on exit.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409e6a10_unk338: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e6a10_unk338 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x30];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409e6a10_unk338) == 0x50, "Struct_1409e6a10_unk338 layout");
}

namespace {
// Struct_1409e6a10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e6a10_self {
    unsigned char _pad_0[0x338];
    Struct_1409e6a10_unk338* handlePolicy;  // 338  src: GUESS (low)
};
static_assert(sizeof(Struct_1409e6a10_self) == 0x340, "Struct_1409e6a10_self layout");
}

extern "C" char BSTScatterTable_Insert_4f8c0(void* param_1, void* param_2);  // 14014f8c0
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80

namespace {
struct LockGuard {
    unsigned* p;
    ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
}

extern "C" long long sub_1409e6a10(Struct_1409e6a10_self* self /* src: GUESS (medium) */, long long visitor /* src: GUESS (low) */, char* stream /* src: GUESS (medium) */) {
    // Lock released by the guard's destructor on every return path.
    LockGuard guard{(unsigned*)((long long)self + 0x7A0)};  // src: GUESS (low)
    BSRecursiveLock_Lock((unsigned*)((long long)self + 0x7A0), 0);
    unsigned index = 0;  // src: GUESS (high)
    unsigned count = 0;  // src: GUESS (medium)
    unsigned value = 0;  // src: GUESS (medium)
    unsigned rawCount;  // src: GUESS (medium)
    int readResult = (*(int (**)(char*, int, unsigned*))(*(char**)stream + 0x20))(stream, 4, &rawCount);  // src: GUESS (low)
    unsigned char ok = (readResult == 0);  // src: GUESS (medium)
    if (readResult == 0) {
        value = rawCount;
        // Stream flag at +0xC selects big-endian count.
        if (stream[0xC])
            value = _byteswap_ulong(value);
        count = value;
    }
    long long item = (*(long long (**)(long long))(self->handlePolicy)->unk18)((long long)&self->handlePolicy);  // src: GUESS (medium)
    if (count) {
        do {
            if (!ok)
                break;
            ok = (*(unsigned char (**)(long long, char*, long long*))(*(char**)visitor + 0x18))(visitor, stream, &item);
            if (ok) {
                BSTScatterTable_Insert_4f8c0((void*)((long long)self + 0x7B0), &item);
                (*(void (**)(long long, long long))(self->handlePolicy)->unk48)((long long)&self->handlePolicy, item);
            }
            ++index;
        } while (index < count);
    }
    return ok;  // src: GUESS (low)
}
