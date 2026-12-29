// name: ActorItemEquipped::GetEventSource  // src: GUESS (confidence: high) (static event source used by ActorItemEquipped::NotifyOfEquip; ActorItemEquippedToMiscStatHandler registers on it)
// sub_1406c0ae0 -- thread-safe local-static getter for a 3-array record at 143242fd0 (three {array, allocator} pairs: sub_140ce0cb0 + sub_140ce0970,
#include <intrin.h>
#include "global_names.h"  // global names
// trailing qword/byte zeroed, atexit dtor 1417988a0). Returns &DAT_143242fd0.
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143243028;
extern "C" char DAT_143242fd0[];
extern "C" char DAT_143242fe0[];
extern "C" char DAT_143242fe8[];
extern "C" char DAT_143242ff8[];
extern "C" char DAT_143243000[];
extern "C" char DAT_143243010[];
extern "C" long long DAT_143243018;
extern "C" char DAT_143243020;
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void crt_Init_thread_header(void*);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void*);  // 1415a7cac
extern "C" int crt_atexit(void (*)());  // 1415a7930
extern "C" void dtor_1417988a0();
extern "C" void* sub_1406c0ae0() {
    // Magic-static guard: DAT_143243028 holds the init state, -1 means fully initialised.
    if (Actor_GetStaticArrayTable_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&Actor_GetStaticArrayTable_guard);
        if (Actor_GetStaticArrayTable_guard == -1) {
            try {
                BSTArrayHeapAllocator_ctor(Actor_GetStaticArrayTable_static_data);
            } catch (...) { throw; }
            try {
                BSTArrayBase_ctor(Actor_GetStaticArrayTable_static_BSTArrayBase);
            } catch (...) { throw; }
            try {
                BSTArrayHeapAllocator_ctor(Actor_GetStaticArrayTable_static_BSTArrayHeapAllocator);
            } catch (...) { throw; }
            try {
                BSTArrayBase_ctor(Actor_GetStaticArrayTable_static_BSTArrayBase_2);
            } catch (...) { throw; }
            try {
                BSTArrayHeapAllocator_ctor(Actor_GetStaticArrayTable_static_BSTArrayHeapAllocator_2);
            } catch (...) { throw; }
            try {
                BSTArrayBase_ctor(Actor_GetStaticArrayTable_static_BSTArrayBase_3);
            } catch (...) { throw; }
            Actor_GetStaticArrayTable_static_qword = 0;
            Actor_GetStaticArrayTable_static_flag = 0;
            try {
                crt_atexit(dtor_1417988a0);
            } catch (...) { throw; }
            crt_Init_thread_footer(&Actor_GetStaticArrayTable_guard);
        }
    }
    return Actor_GetStaticArrayTable_static_data;
}
