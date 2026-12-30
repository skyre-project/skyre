// name: TESActivateEvent::GetEventSource  // src: GUESS (confidence: medium) (function-static event source; ActivateRef sends activator and reference through it; FO4 PDB has QSource for this event)
// sub_1402fb8f0 -- function-local static getter for the 3-pair global at DAT_1431df370 built under guard DAT_1431df3c8.
#include <new>
#include <stdint.h>
#include "global_names.h"  // global names
struct Opaque_1402fb8f0_pairSlot0;
struct Opaque_1402fb8f0_pairSlot1;
struct Opaque_1402fb8f0_pairSlot2;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void DestroyActivationEventSource();  // 141749400

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" char DAT_1431df370[];
extern "C" char DAT_1431df380[];
extern "C" char DAT_1431df388[];
extern "C" char DAT_1431df398[];
extern "C" char DAT_1431df3a0[];
extern "C" char DAT_1431df3b0[];
extern "C" uint64_t DAT_1431df3b8;
extern "C" char DAT_1431df3c0;
extern "C" int DAT_1431df3c8;

namespace {
struct MemberA {
    char pad[0x10];
    __forceinline MemberA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~MemberA() { DestroyActivationEventSource(); }
};
struct MemberB {
    char pad[0x08];
    __forceinline MemberB() { BSTArrayBase_ctor(this); }
    __forceinline ~MemberB() { DestroyActivationEventSource(); }
};
struct Pair {
    MemberA a;
    MemberB b;
    __forceinline Pair() {}
    __forceinline ~Pair() { DestroyActivationEventSource(); }
};
struct FooterGuard {
    __forceinline ~FooterGuard() { DestroyActivationEventSource(); }
};
}  // namespace

extern "C" void* sub_1402fb8f0(void) {
    // Fast path: guard already reports the array as initialised for this thread.
    if (GetStaticPairArray_guard <= _Init_thread_epoch)
        return GetStaticPairArray_static_data;
    crt_Init_thread_header(&GetStaticPairArray_guard);
    if (GetStaticPairArray_guard != -1)
        return GetStaticPairArray_static_data;

    FooterGuard footerGuard;  // src: GUESS (low) (scope-exit cleanup object)
    (void)&GetStaticPairArray_static_BSTArrayBase;
    (void)&GetStaticPairArray_static_BSTArrayBase_2;
    (void)&GetStaticPairArray_static_BSTArrayBase_3;

    Opaque_1402fb8f0_pairSlot0* pairSlot0 = (Opaque_1402fb8f0_pairSlot0*)(GetStaticPairArray_static_data);  // src: GUESS (medium) (first Pair in static array)
    __assume(pairSlot0 != nullptr);
    new (pairSlot0) Pair();

    Opaque_1402fb8f0_pairSlot1* pairSlot1 = (Opaque_1402fb8f0_pairSlot1*)(GetStaticPairArray_static_BSTArrayHeapAllocator);  // src: GUESS (medium) (second Pair in static array)
    __assume(pairSlot1 != nullptr);
    new (pairSlot1) Pair();

    Opaque_1402fb8f0_pairSlot2* pairSlot2 = (Opaque_1402fb8f0_pairSlot2*)(GetStaticPairArray_static_BSTArrayHeapAllocator_2);  // src: GUESS (medium) (third Pair in static array)
    __assume(pairSlot2 != nullptr);
    new (pairSlot2) Pair();

    GetStaticPairArray_static_qword = 0;
    GetStaticPairArray_static_flag = 0;
    crt_atexit(DestroyActivationEventSource);
    crt_Init_thread_footer(&GetStaticPairArray_guard);
    return GetStaticPairArray_static_data;
}
