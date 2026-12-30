// name: ItemSteal::GetEventSource  // src: GUESS (confidence: high) (static event source; stealing an object sends its count, ItemsStolenToMiscStatHandler registers on it)
// sub_14076ebb0: thread-safe (magic static) lazy init getter; returns &DAT_143244d70
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" int DAT_14369a278;
extern "C" int DAT_143244dc8;
extern "C" char DAT_143244d70[];
extern "C" char DAT_143244d80[];
extern "C" char DAT_143244d88[];
extern "C" char DAT_143244d98[];
extern "C" char DAT_143244da0[];
extern "C" char DAT_143244db0[];
extern "C" char DAT_143244db8[];
extern "C" char DAT_143244dc0[];

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_14179b360(void);

extern "C" char* sub_14076ebb0(void) {
    try {
        // fast path: guard already past this thread's epoch, object is ready
        if (PlayerCharacter_GetPickupStaticData_guard <= _Init_thread_epoch)
            return PlayerCharacter_GetPickupStaticData_static_data;
        // slow path: acquire the init guard, then run one-time setup
        crt_Init_thread_header(&PlayerCharacter_GetPickupStaticData_guard);
        if (PlayerCharacter_GetPickupStaticData_guard != -1)
            return PlayerCharacter_GetPickupStaticData_static_data;
        BSTArrayHeapAllocator_ctor(PlayerCharacter_GetPickupStaticData_static_data);
        BSTArrayBase_ctor(PlayerCharacter_GetPickupStaticData_static_BSTArrayBase);
        BSTArrayHeapAllocator_ctor(PlayerCharacter_GetPickupStaticData_static_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(PlayerCharacter_GetPickupStaticData_static_BSTArrayBase_2);
        BSTArrayHeapAllocator_ctor(PlayerCharacter_GetPickupStaticData_static_BSTArrayHeapAllocator_2);
        BSTArrayBase_ctor(PlayerCharacter_GetPickupStaticData_static_BSTArrayBase_3);
        *(long long*)PlayerCharacter_GetPickupStaticData_static_ptr = 0;
        PlayerCharacter_GetPickupStaticData_static_flag[0] = 0;
        crt_atexit(sub_14179b360);
        crt_Init_thread_footer(&PlayerCharacter_GetPickupStaticData_guard);
        return PlayerCharacter_GetPickupStaticData_static_data;
    } catch (...) {
        throw;
    }
}
