// SpellsLearned: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SpellsLearned.h
#include "types/SpellsLearned.h"
#include "types/Actor.h"
#include "types/BSTEventSource.h"
#include "global_names.h"  // global names
extern "C" void* SpellsLearned_GetEventSource(void* self);  // 1406db6d0
extern "C" void* BSTEventSource_SpellsLearned_Event_RegisterSink(BSTEventSource* self, void* entry);  // 1406db940
extern "C" __int64 BSTEventSource_SpellsLearned_Event_UnregisterSink(__int64 self, __int64 a2);  // 1406dbd10
extern "C" char DAT_143243e40[];
extern "C" char DAT_143243e50[];
extern "C" char DAT_143243e58[];
extern "C" char DAT_143243e68[];
extern "C" char DAT_143243e70[];
extern "C" char DAT_143243e80[];
extern "C" long long DAT_143243e88;
extern "C" char DAT_143243e90;
extern "C" volatile int DAT_143243e98;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(volatile int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(volatile int* guard);  // 1415a7d0c
extern "C" void sub_141799c70(void);

// sub_1406d3c20  name: SpellsLearned::RegisterSink  // src: FO4_PDB (SpellsLearned::RegisterSink, Diaphora partial match (Local affinity, ratio 0.780), agrees with candidate rank 1)
// sub_1406d3c20: calls sub_1406db6d0(a1), then tail-calls sub_1406db940(result, a1).
// static
void* SpellsLearned::RegisterSink(Actor* apSink /* name src: FO4_PDB */) {
    SKD_FN(1406d3c20);
    // sub_1406db6d0 is SpellsLearned::GetEventSource; its result feeds the tail call
    BSTEventSource* eventSource = (BSTEventSource*)SpellsLearned_GetEventSource(apSink);  // src: GUESS (medium)
    return BSTEventSource_SpellsLearned_Event_RegisterSink(eventSource, apSink);
}

// sub_1406d3c50  name: SpellsLearned::UnregisterSink  // src: FO4_PDB (SpellsLearned::UnregisterSink, grow rv6 G3)
// static
__int64 SpellsLearned::UnregisterSink(Actor* self /* src: GUESS (low) */) {
    SKD_FN(1406d3c50);
    // SpellsLearned::GetEventSource(self), then passed back with self
    __int64 eventSource = ((__int64 (*)(__int64 a1))SpellsLearned_GetEventSource)(reinterpret_cast<__int64>(self));  // src: GUESS (medium)
    return BSTEventSource_SpellsLearned_Event_UnregisterSink(eventSource, reinterpret_cast<__int64>(self));
}

// sub_1406db6d0  name: SpellsLearned::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406db6d0 -- thread-safe lazy construction of a function-local static: three {handle, array} pairs
// (sub_140ce0cb0 / sub_140ce0970 initialisers at +0x00/+0x10, +0x18/+0x28, +0x30/+0x40), a qword at +0x48 and a
// byte at +0x50, registered with atexit (sub_141799c70); the guard dword is at +0x58.  Returns the static.
// static
void* SpellsLearned::GetEventSource() {
    SKD_FN(1406db6d0);
    try {
        if (SpellsLearned_GetEventSource_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&SpellsLearned_GetEventSource_guard);
            if (SpellsLearned_GetEventSource_guard == -1) {
                BSTArrayHeapAllocator_ctor(SpellsLearned_GetEventSource_static_data);
                BSTArrayBase_ctor(SpellsLearned_GetEventSource_static_BSTArrayBase);
                BSTArrayHeapAllocator_ctor(SpellsLearned_GetEventSource_static_BSTArrayHeapAllocator);
                BSTArrayBase_ctor(SpellsLearned_GetEventSource_static_BSTArrayBase_2);
                BSTArrayHeapAllocator_ctor(SpellsLearned_GetEventSource_static_BSTArrayHeapAllocator_2);
                BSTArrayBase_ctor(SpellsLearned_GetEventSource_static_BSTArrayBase_3);
                SpellsLearned_GetEventSource_static_qword = 0;
                SpellsLearned_GetEventSource_static_flag = 0;
                crt_atexit(sub_141799c70);
                crt_Init_thread_footer(&SpellsLearned_GetEventSource_guard);
            }
        }
        return SpellsLearned_GetEventSource_static_data;
    } catch (...) {
        throw;
    }
}
