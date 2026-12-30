// SoulsTrapped: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SoulsTrapped.h
#include "types/SoulsTrapped.h"
#include "module_tls.h"
#include "polymorphic_object.h"
#include "types/Actor.h"
#include <stdint.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "mem_tag_field_vcall.h"
#include "ref_handle.h"
#include <math.h>
#include <stddef.h>
#include <windows.h>
#include <string.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include <new>
#include "counted_handle_ref_guard.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
struct Opaque_1406d3bf0_source;
#pragma pack(push, 1)
#pragma pack(pop)
extern "C" void* SoulsTrapped_GetEventSource(void* self);  // 1406db5e0
extern "C" long long BSTEventSource_SoulsTrapped_Event_UnregisterSink(void* p, void* a1);  // 1406dbb80
extern "C" void* BSTEventSource_SoulsTrapped_Event_RegisterSink(BSTEventSource* a, void* b);  // 1406db7c0
// sub_1406da250: if both args non-null, build {a1,a2} pair, call db5e0(a1,a2) and pass result + &pair to daea0.
// Known: sub_1406db5e0 = SoulsTrapped::GetEventSource (comment only).
// Opaque_1406da250_soulsTrapped: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406da250_soulsTrapped;
// Opaque_1406da250_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406da250_target;
extern "C" void BSTEventSource_SoulsTrapped_Event_Notify(void*, void*);  // 1406daea0
extern "C" char DAT_143243de0[];
extern "C" char DAT_143243df0[];
extern "C" char DAT_143243df8[];
extern "C" char DAT_143243e08[];
extern "C" char DAT_143243e10[];
extern "C" char DAT_143243e20[];
extern "C" long long DAT_143243e28;
extern "C" char DAT_143243e30;
extern "C" volatile int DAT_143243e38;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(volatile int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(volatile int* guard);  // 1415a7d0c
extern "C" void DestroySoulsTrappedEventSource(void);  // 141799bb0

// sub_1406d3bf0  name: SoulsTrapped::UnregisterSink  // src: FO4_PDB (SoulsTrapped::UnregisterSink, Diaphora partial match (Local affinity, ratio 0.780), agrees with candidate rank 1)
// static
long long SoulsTrapped::UnregisterSink(Actor* self) {
    SKD_FN(1406d3bf0);
    Opaque_1406d3bf0_source* eventSource = (Opaque_1406d3bf0_source*)SoulsTrapped_GetEventSource(self);  // src: GUESS (medium) (result of SoulsTrapped::GetEventSource)
    return BSTEventSource_SoulsTrapped_Event_UnregisterSink(eventSource, self);
}

// sub_1406d3bc0  name: SoulsTrapped::RegisterSink  // src: FO4_PDB (SoulsTrapped::RegisterSink, Diaphora partial match (Local affinity, ratio 0.780), agrees with candidate rank 1)
// sub_1406d3bc0: returns sub_1406db7c0(sub_1406db5e0(), a1) as a tail call
// static
void* SoulsTrapped::RegisterSink(MiscStatIncrementer* apSink /* name src: FO4_PDB */) {
    SKD_FN(1406d3bc0);
    BSTEventSource* eventSource = (BSTEventSource*)((void* (*)())SoulsTrapped_GetEventSource)();  // src: GUESS (high) callee is SoulsTrapped::GetEventSource
    return BSTEventSource_SoulsTrapped_Event_RegisterSink(eventSource, apSink);
}

// sub_1406da250  name: SoulsTrapped::NotifyOfSoulTrapped  // src: FO4_PDB (order: between 1406d9fa0 and 1406da950; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 47, here 47)
// sub_1406da250: if both args non-null, build {a1,a2} pair, call db5e0(a1,a2) and pass result + &pair to daea0.
// Known: sub_1406db5e0 = SoulsTrapped::GetEventSource (comment only).
// static
void SoulsTrapped::NotifyOfSoulTrapped(void* soulsTrapped__p, void* target__p) {
    SKD_FN(1406da250);
    Opaque_1406da250_soulsTrapped* soulsTrapped /* src: GUESS (medium) */ = (Opaque_1406da250_soulsTrapped*)soulsTrapped__p;
    Opaque_1406da250_target* target /* src: GUESS (medium) */ = (Opaque_1406da250_target*)target__p;
    if (soulsTrapped) {
        if (target) {
            // Pair of the two inputs, passed by address to the consumer.
            void* pair[2];  // src: GUESS (medium)
            pair[0] = soulsTrapped;
            pair[1] = target;
            void* eventSource = ((void* (*)(void*, void*))SoulsTrapped_GetEventSource)(soulsTrapped, target);  // src: GUESS (medium)
            BSTEventSource_SoulsTrapped_Event_Notify(eventSource, pair);
        }
    }
}

// sub_1406db5e0  name: SoulsTrapped::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406db5e0 -- thread-safe lazy construction of a function-local static: three {handle, array} pairs
// (sub_140ce0cb0 / sub_140ce0970 initialisers at +0x00/+0x10, +0x18/+0x28, +0x30/+0x40), a qword at +0x48 and a
// byte at +0x50, registered with atexit (sub_141799bb0); the guard dword is at +0x58.  Returns the static.
// static
void* SoulsTrapped::GetEventSource() {
    SKD_FN(1406db5e0);
    try {
        if (SoulsTrapped_GetEventSource_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&SoulsTrapped_GetEventSource_guard);
            if (SoulsTrapped_GetEventSource_guard == -1) {
                BSTArrayHeapAllocator_ctor(SoulsTrapped_GetEventSource_static_data);
                BSTArrayBase_ctor(SoulsTrapped_GetEventSource_static_BSTArrayBase);
                BSTArrayHeapAllocator_ctor(SoulsTrapped_GetEventSource_static_BSTArrayHeapAllocator);
                BSTArrayBase_ctor(SoulsTrapped_GetEventSource_static_BSTArrayBase_2);
                BSTArrayHeapAllocator_ctor(SoulsTrapped_GetEventSource_static_BSTArrayHeapAllocator_2);
                BSTArrayBase_ctor(SoulsTrapped_GetEventSource_static_BSTArrayBase_3);
                SoulsTrapped_GetEventSource_static_qword = 0;
                SoulsTrapped_GetEventSource_static_flag = 0;
                crt_atexit(DestroySoulsTrappedEventSource);
                crt_Init_thread_footer(&SoulsTrapped_GetEventSource_guard);
            }
        }
        return SoulsTrapped_GetEventSource_static_data;
    } catch (...) {
        throw;
    }
}
