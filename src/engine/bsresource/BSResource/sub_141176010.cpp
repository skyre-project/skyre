// name: BSResource_RingEnqueue  // src: GUESS (confidence: medium) (ticket from counter at +0x600, CAS into 0x400-offset slot ring, Sleep retry loop, returns previous s)
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141176010_ringBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141176010_ringBase {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x3F0];
    unsigned char freeSlots[0x200];        // 400  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int freeCursor;                         // 600  src: GUESS (medium)
    unsigned char _pad_604[0x4];
};
static_assert(sizeof(Struct_141176010_ringBase) == 0x608, "Struct_141176010_ringBase layout");
}
struct BSStringPool__Entry;

extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" __int64 sub_141176010(Struct_141176010_ringBase* ringBase /* src: GUESS (medium) */, unsigned __int64 node /* src: GUESS (medium) */) {
    __int64 previous = 0;  // src: GUESS (medium) (CAS result, returned)
    if (node != 0 && node >= (unsigned __int64)ringBase && node < (unsigned long long)&ringBase->freeSlots) {
        BSFixedString_Release((BSStringPool__Entry*)(node + 8));
        BSFixedString_Release((BSStringPool__Entry*)node);
        unsigned int spinCount = 0;  // src: GUESS (high) (bounded retry counter)
        unsigned int slotIndex = _InterlockedExchangeAdd((volatile long*)&ringBase->freeCursor, 1);  // src: GUESS (medium) (ticket taken from counter at +0x600)
        volatile __int64* slot = (volatile __int64*)((char*)ringBase + 8ULL * slotIndex + 0x400);  // src: GUESS (medium) (8-byte slot in ring)
        previous = _InterlockedCompareExchange64(slot, node, 0);
        while (previous) {
            DWORD sleepMs;  // src: GUESS (medium) (0 spins, then 1 ms per retry)
            if (spinCount >= 0x2710) {
                sleepMs = 1;
            } else {
                ++spinCount;
                sleepMs = 0;
            }
            Sleep(sleepMs);
            previous = _InterlockedCompareExchange64(slot, node, 0);
        }
        _mm_mfence();
    }
    return previous;  // src: GUESS (low)
}
