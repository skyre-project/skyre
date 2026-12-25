// name: ReadCountedRecordList  // src: GUESS (confidence: low) (reads a 4-byte count optionally byteswapped, loops calling visitor vtable+0x18, inserts each record )
// Lock-guarded read of a counted record loop on a (a1+0x338) handle; releases recursive lock at a1+0x764.
#include <windows.h>
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" char BSTScatterTable_Insert_4f8c0(void* param_1, void* param_2);  // 14014f8c0

namespace {
struct LockHold {
    unsigned* p;
    __forceinline ~LockHold() {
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

extern "C" unsigned char sub_1409e68b0(long long owner /* src: GUESS (medium) */, void* visitor /* src: GUESS (low) */, unsigned char* stream /* src: GUESS (low) */) {
    unsigned index = 0;  // src: GUESS (medium)
    unsigned count = 0;  // src: GUESS (medium)
    unsigned countRaw = 0;  // src: GUESS (medium)
    unsigned char ok;  // src: GUESS (medium)
    long long record;  // src: GUESS (medium)
    LockHold g = {(unsigned*)(owner + 0x764)};
    BSRecursiveLock_Lock(g.p, 0);
    int status = (*(int (**)(void*, int, unsigned*))(*(char**)stream + 0x20))(stream, 4, &countRaw);  // src: GUESS (medium)
    ok = (status == 0);
    if (status == 0) {
        count = countRaw;
        // flag at +0xC requests big-endian count
        if (stream[0xC])
            count = _byteswap_ulong(countRaw);
    }
    char* handle = (char*)(owner + 0x338);  // src: GUESS (medium)
    record = (*(long long (**)(void*))(*(char**)handle + 0x18))(handle);
    if (count) {
        // read each record via visitor; stop on first failure
        do {
            if (!ok)
                break;
            ok = (*(unsigned char (**)(void*, void*, long long*))(*(char**)visitor + 0x18))(visitor, stream, &record);
            if (ok) {
                BSTScatterTable_Insert_4f8c0((void*)(owner + 0x778), &record);
                (*(void (**)(void*, long long))(*(char**)handle + 0x48))(handle, record);
            }
            ++index;
        } while (index < count);
    }
    return ok;  // src: GUESS (low)
}
