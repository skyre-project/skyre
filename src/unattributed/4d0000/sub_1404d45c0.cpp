// name: PathingManager::GetSingleton  // src: GUESS (confidence: low) (thread-safe function-local static singleton getter; callers are pathing/movement tasks plus save and)
// sub_1404d45c0 -- function-local-static getter: first use (guard DAT_1431ecca8) constructs the
// object at DAT_1431ecc98 via sub_1411f2d90 and registers atexit dtor_14178dcb0.
#include "types/Struct_140650a90.h"
#include "global_names.h"  // global names

// Opaque_1404d45c0_instance: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d45c0_instance;
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
int atexit(void(__cdecl*)(void));
void dtor_14178dcb0(void);
void sub_1411f2d90(void*);
extern char DAT_1431ecc98[];
extern int DAT_1431ecca8;
}
extern "C" Struct_140650a90* sub_1404d45c0(void) {
    if (CombatPathManager_QueueRequest_guard > _Init_thread_epoch) {
        _Init_thread_header(&CombatPathManager_QueueRequest_guard);
        if (CombatPathManager_QueueRequest_guard == -1) {
            Opaque_1404d45c0_instance* instance = (Opaque_1404d45c0_instance*)CombatPathManager_QueueRequest_static_data;  // src: GUESS (low) -- the static object's storage address
            try {
                sub_1411f2d90(instance);  // src: GUESS (low)
                atexit(dtor_14178dcb0);
            } catch (...) {
                _Init_thread_abort(&CombatPathManager_QueueRequest_guard);
                throw;
            }
            _Init_thread_footer(&CombatPathManager_QueueRequest_guard);
            return (Struct_140650a90*)instance;  // src: GUESS (low)
        }
    }
    return (Struct_140650a90*)CombatPathManager_QueueRequest_static_data;
}
