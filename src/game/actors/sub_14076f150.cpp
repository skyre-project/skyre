// name: RelationshipChange::GetEventSource  // src: GUESS (confidence: high) (static event source; CheckedAddRelationshipRankChangeEvent sends the actor base with old and new relationship level)
// sub_14076f150: function-local static accessor: epoch fast path, thread-safe guarded one-time init of
// three (ctor, ctor) member pairs, zeroed tail, atexit dtor; returns the instance at DAT_143244e30.
#include "types/Struct_1407705e0.h"
#include "global_names.h"  // global names
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
int atexit(void (__cdecl*)(void));
void BSTArrayBase_ctor(char* a);
void BSTArrayHeapAllocator_ctor(char* a);
void dtor_14179b7e0(void);
extern char DAT_143244e30[];
extern char DAT_143244e40[];
extern char DAT_143244e48[];
extern char DAT_143244e58[];
extern char DAT_143244e60[];
extern char DAT_143244e70[];
extern long long DAT_143244e78;
extern char DAT_143244e80;
extern int DAT_143244e88;
}

#define C(x) try { x; } catch (...) { throw; }

extern "C" Struct_1407705e0* sub_14076f150() {
    if (Actors_GetSingleton_guard_2 > _Init_thread_epoch) {
        _Init_thread_header(&Actors_GetSingleton_guard_2);
        if (Actors_GetSingleton_guard_2 == -1) {
            Struct_1407705e0* instance = (Struct_1407705e0*)Actors_GetSingleton_static_data;  // src: GUESS (medium) (object at DAT_143244e30 that is constructed first and returned)
            C(BSTArrayHeapAllocator_ctor((char*)instance));  // src: GUESS (low)
            C(BSTArrayBase_ctor(Actors_GetSingleton_static_BSTArrayBase_4));
            C(BSTArrayHeapAllocator_ctor(Actors_GetSingleton_static_BSTArrayHeapAllocator_3));
            C(BSTArrayBase_ctor(Actors_GetSingleton_static_BSTArrayBase_5));
            C(BSTArrayHeapAllocator_ctor(Actors_GetSingleton_static_BSTArrayHeapAllocator_4));
            C(BSTArrayBase_ctor(Actors_GetSingleton_static_BSTArrayBase_6));
            Actors_GetSingleton_static_qword_2 = 0;
            Actors_GetSingleton_static_flag_2 = 0;
            C(atexit(dtor_14179b7e0));
            _Init_thread_footer(&Actors_GetSingleton_guard_2);
            return instance;  // src: GUESS (low)
        }
    }
    return (Struct_1407705e0*)Actors_GetSingleton_static_data;
}
