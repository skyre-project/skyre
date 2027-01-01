// name: hkpEntityCallbackUtil::fireEntityAdded  // src: HAVOK_SDK (called from a matched function 0.833; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpEntityCallbackUtil::fireEntityAdded(hkpEntity *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b67fb0: walk the callback table at +0x2b8 (u16 count at +0x18, last
// entry first). Each non-null entry gets vtbl[1](entry, self), bracketed by
// profiler zone markers ("TtentAddCb" begin / end) in the per-thread buffer.
#include "types/hkpEntity.h"
#include "types/hkpEntity__ExtendedListeners.h"
#include "types/hkpRigidBody.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b67fb0_tls_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b67fb0_tls_2 {
    unsigned char _pad_0[0x8];
    void* writeCursor;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b67fb0_tls_2) == 0x10, "Struct_140b67fb0_tls_2 layout");
}

namespace {
// Struct_140b67fb0_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b67fb0_tls {
    unsigned char _pad_0[0x18];
    void* bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b67fb0_tls) == 0x20, "Struct_140b67fb0_tls layout");
}

namespace {
// Struct_140b67fb0_puVar2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b67fb0_puVar2 {
    unsigned char _pad_0[0x8];
    unsigned int timestamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b67fb0_puVar2) == 0xC, "Struct_140b67fb0_puVar2 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long index);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_1419f5680[];  // "TtentAddCb"
extern "C" char DAT_1419c09c0[];  // zone-end name

extern "C" void sub_140b67fb0(hkpEntity* entity) {
    hkpRigidBody* const self_ = (hkpRigidBody*)entity;
    hkpEntity__ExtendedListeners* extendedListeners = (hkpEntity__ExtendedListeners*)*(long long*)&self_->extendedListeners;
    if (extendedListeners == 0)
        return;
    int lastIndex = (int)extendedListeners->entityListeners.size - 1;
    if (lastIndex < 0)
        return;
    long long remaining = lastIndex;
    do {
        if (((long long*)extendedListeners->entityListeners.data)[remaining] != 0) {
            Struct_140b67fb0_tls* tls = (Struct_140b67fb0_tls*)TlsGetValue(hkMonitorStream_m_instance);
            void** pp = &((Struct_140b67fb0_tls_2*)tls)->writeCursor;
            Struct_140b67fb0_puVar2* monitorEntry = (Struct_140b67fb0_puVar2*)*pp;
            if ((unsigned long long*)monitorEntry < (unsigned long long*)tls->bufferEnd) {
                *(unsigned long long*)monitorEntry = (unsigned long long)str_TtentAddCb;
                monitorEntry->timestamp = __rdtsc();
                *pp = (unsigned long long*)monitorEntry + 2;
            }
            long long* listener = ((long long**)extendedListeners->entityListeners.data)[remaining];
            ((void (*)(void*, long long))((void**)*(void**)listener)[1])(listener, (long long)entity);

            tls = (Struct_140b67fb0_tls*)TlsGetValue(hkMonitorStream_m_instance);
            pp = &((Struct_140b67fb0_tls_2*)tls)->writeCursor;
            monitorEntry = (Struct_140b67fb0_puVar2*)*pp;
            if ((unsigned long long*)monitorEntry < (unsigned long long*)tls->bufferEnd) {
                *(unsigned long long*)monitorEntry = (unsigned long long)str_Et;
                monitorEntry->timestamp = __rdtsc();
                *pp = (unsigned long long*)monitorEntry + 2;
            }
        }
        --remaining;
    } while (remaining >= 0);
}
