// name: FactionRankChange::GetEventSource  // src: GUESS (confidence: high) (static event source; Actor::SetFactionRank sends actor, faction and new rank through it)
// sub_1406c0ea0: function-local static accessor: epoch fast path, thread-safe guarded one-time init of
// three (ctor, ctor) member pairs, zeroed tail, atexit dtor; returns the instance at DAT_1432430f0.
#include "types/ListenerSet.h"
#include "global_names.h"  // global names
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
int atexit(void (__cdecl*)(void));
void BSTArrayBase_ctor(char* a);
void BSTArrayHeapAllocator_ctor(char* a);
void dtor_141798ba0(void);
extern char DAT_1432430f0[];
extern char DAT_143243100[];
extern char DAT_143243108[];
extern char DAT_143243118[];
extern char DAT_143243120[];
extern char DAT_143243130[];
extern long long DAT_143243138;
extern char DAT_143243140;
extern int DAT_143243148;
}

#define C(x) try { x; } catch (...) { throw; }

extern "C" ListenerSet* sub_1406c0ea0() {
    if (Actors_GetSingleton_guard > _Init_thread_epoch) {
        _Init_thread_header(&Actors_GetSingleton_guard);
        if (Actors_GetSingleton_guard == -1) {
            ListenerSet* instance = (ListenerSet*)Actors_GetSingleton_static_pListenerSet;  // src: GUESS (medium) (the object constructed first and returned)
            C(BSTArrayHeapAllocator_ctor((char*)instance));  // src: GUESS (low)
            C(BSTArrayBase_ctor(Actors_GetSingleton_static_BSTArrayBase));
            C(BSTArrayHeapAllocator_ctor(Actors_GetSingleton_static_BSTArrayHeapAllocator));
            C(BSTArrayBase_ctor(Actors_GetSingleton_static_BSTArrayBase_2));
            C(BSTArrayHeapAllocator_ctor(Actors_GetSingleton_static_BSTArrayHeapAllocator_2));
            C(BSTArrayBase_ctor(Actors_GetSingleton_static_BSTArrayBase_3));
            Actors_GetSingleton_static_qword = 0;
            Actors_GetSingleton_static_flag = 0;
            C(atexit(dtor_141798ba0));
            _Init_thread_footer(&Actors_GetSingleton_guard);
            return instance;  // src: GUESS (low)
        }
    }
    return (ListenerSet*)Actors_GetSingleton_static_pListenerSet;
}
