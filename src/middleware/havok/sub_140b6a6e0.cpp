// name: hkpWorldCallbackUtil::firePhantomRemoved  // src: HAVOK_SDK (called from a matched function 0.715; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::firePhantomRemoved(hkpWorld *,hkpPhantom *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "havok_timer.h"
#include "types/hkpWorldObject.h"
#include "types/hkpWorld.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Template family (336-byte notify loops, same shape across siblings): walk the
// callback array at +0x1c8 (count int at +0x1d0) from the last index down,
// wrapping each non-null entry in profiler zone markers (str_1419f5778 / end) and calling
// vtbl[2] on it; then compact the array and decrement the count.

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long index);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_1419c09c0[];
extern "C" char str_1419f5778[];

namespace {
inline void zoneMark(const char* name) {
    unsigned char* tls = (unsigned char*)TlsGetValue(hkMonitorStream_m_instance);
    unsigned long long** pp = (unsigned long long**)&((havok::TimerBuffer*)tls)->position;
    unsigned long long* p = *pp;
    if (p < (unsigned long long*)((havok::TimerBuffer*)tls)->end) {
        *p = (unsigned long long)name;
        *(unsigned int*)(p + 1) = __rdtsc();
        *pp = p + 2;
    }
}
}

extern "C" void sub_140b6a6e0(hkpWorld* self, hkpWorldObject* phantom) {
    int remaining = self->phantomListeners.size - 1;
    long long listenerIndex = remaining;
    if (remaining >= 0) {
        do {
            long long* arr = (long long*)self->phantomListeners.data;
            if (arr[listenerIndex] != 0) {
                zoneMark(str_1419f5778);
                long long* listener = (long long*)arr[listenerIndex];
                ((void (*)(void*, void*))((void**)*(void**)listener)[2])(listener, phantom);
                zoneMark(str_1419c09c0);
            }
            --listenerIndex;
        } while (listenerIndex >= 0);
    }

    remaining = self->phantomListeners.size - 1;
    listenerIndex = remaining;
    if (remaining >= 0) {
        do {
            long long* arr = (long long*)self->phantomListeners.data;
            long long* readSlot = arr + listenerIndex;
            if (*readSlot == 0) {
                self->phantomListeners.size = self->phantomListeners.size - 1;
                int tailCount = self->phantomListeners.size - remaining;
                for (int k = 0; k < tailCount; ++k)
                    readSlot[k] = readSlot[k + 1];
            }
            --remaining;
            --listenerIndex;
        } while (listenerIndex >= 0);
    }
}
