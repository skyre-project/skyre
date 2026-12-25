// name: hkpConstraintCallbackUtil::fireConstraintRemoved  // src: HAVOK_SDK (called from a matched function 0.747; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpConstraintCallbackUtil::fireConstraintRemoved(hkpConstraintInstance *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b822b0: notify loop, same family as the 336-byte siblings but with a
// u16 count at +0x48 and array at +0x40. Each non-null entry gets vtbl[2](entry,
// this) inside zone markers "TtentRemCb"-style (begin name 0x1419f5798), then the
// array is compacted and the u16 count decremented.
#include "havok_timer.h"
#include "types/hkpConstraintInstance.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long index);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_1419c09c0[];
extern "C" char str_1419f5798[];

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

extern "C" void sub_140b822b0(hkpConstraintInstance* constraint) {
    int remaining = (int)constraint->listeners.size - 1;
    long long listenerIndex = remaining;
    if (remaining >= 0) {
        do {
            long long* arr = (long long*)constraint->listeners.data;
            if (arr[listenerIndex] != 0) {
                zoneMark(str_1419f5798);
                long long* listener = (long long*)arr[listenerIndex];
                ((void (*)(void*, long long))((void**)*(void**)listener)[2])(listener, (long long)constraint);
                zoneMark(str_1419c09c0);
            }
            --listenerIndex;
        } while (listenerIndex >= 0);
    }

    remaining = (int)constraint->listeners.size - 1;
    listenerIndex = remaining;
    if (remaining >= 0) {
        do {
            long long* arr = (long long*)constraint->listeners.data;
            long long* readSlot = arr + listenerIndex;
            if (*readSlot == 0) {
                constraint->listeners.size = constraint->listeners.size - 1;
                int tailCount = (int)constraint->listeners.size - remaining;
                for (int k = 0; k < tailCount; ++k)
                    readSlot[k] = readSlot[k + 1];
            }
            --remaining;
            --listenerIndex;
        } while (listenerIndex >= 0);
    }
}
