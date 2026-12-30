// name: PoisonedWeapon::GetEventSource  // src: GUESS (confidence: high) (static event source notified by PlayerCharacter::PoisonWeapon; the PoisonedWeapon stat incrementer registers on it)
// sub_14076f060 -- thread-safe lazy construction of a function-local static: three {handle, array} pairs
// (sub_140ce0cb0 / sub_140ce0970 initialisers at +0x00/+0x10, +0x18/+0x28, +0x30/+0x40), a qword at +0x48 and a
// byte at +0x50, registered with atexit (sub_14179b720); the guard dword is at +0x58.  Returns the static.
#include "types/Struct_140772620.h"
#include "global_names.h"  // global names
extern "C" char DAT_1432450d0[];
extern "C" char DAT_1432450e0[];
extern "C" char DAT_1432450e8[];
extern "C" char DAT_1432450f8[];
extern "C" char DAT_143245100[];
extern "C" char DAT_143245110[];
extern "C" long long DAT_143245118;
extern "C" char DAT_143245120;
extern "C" volatile int DAT_143245128;

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void DestroyEventSource(void);  // 14179b720

extern "C" Struct_140772620* sub_14076f060() {
    try {
        if (ActorStatics_GetInstance_guard > _Init_thread_epoch) {
            crt_Init_thread_header((void*)&ActorStatics_GetInstance_guard);
            if (ActorStatics_GetInstance_guard == -1) {
                BSTArrayHeapAllocator_ctor(ActorStatics_GetInstance_static_data);
                BSTArrayBase_ctor(ActorStatics_GetInstance_static_BSTArrayBase);
                BSTArrayHeapAllocator_ctor(ActorStatics_GetInstance_static_BSTArrayHeapAllocator);
                BSTArrayBase_ctor(ActorStatics_GetInstance_static_BSTArrayBase_2);
                BSTArrayHeapAllocator_ctor(ActorStatics_GetInstance_static_BSTArrayHeapAllocator_2);
                BSTArrayBase_ctor(ActorStatics_GetInstance_static_BSTArrayBase_3);
                ActorStatics_GetInstance_static_qword = 0;
                ActorStatics_GetInstance_static_flag = 0;
                crt_atexit(DestroyEventSource);
                crt_Init_thread_footer((void*)&ActorStatics_GetInstance_guard);
            }
        }
        return (Struct_140772620*)ActorStatics_GetInstance_static_data;
    } catch (...) {
        throw;
    }
}
