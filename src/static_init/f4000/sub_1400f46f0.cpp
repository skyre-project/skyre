// name: MovementHandlerAgentAngleController_StaticInit  // src: GUESS (confidence: medium) (TLS-guarded one-time init, inserts into BSTScatterTable keyed on AngleController singleton, register)
// Static-init thunk: registers MovementHandlerAgentAngleController factory, TLS-guarded init, atexit dtor.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned long long AngleController_GetSingleton();  // 14122af40
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_a3560(long long self, long long* key, long long* value);  // 1407a3560
extern "C" void MovementAgent_RegisterSaveType(char c, void* a);  // 141220170
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" void AtExit_MovementHandlerAgentTable(void);  // 14179da50
extern "C" void sub_1417b7510(void);

extern "C" char DAT_141ac80b0[];
extern "C" char DAT_141ac80f0[];
extern "C" char DAT_1420b80b4[];
extern "C" char DAT_14324f418[];
extern "C" char DAT_14324f41c[];
extern "C" char DAT_14324f424[];
extern "C" char DAT_14324f428[];
extern "C" char DAT_14324f730[];
extern "C" int DAT_14324f738;
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_143351088;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f46f0() {
    try {
        unsigned long long rbx = AngleController_GetSingleton();
        DAT_143351088 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementHandlerAgentAngleController_MovementAgent_BSTCreateFactoryManage;
        unsigned long off = 0x2a08;
        if (MovementControllerAI_LoadSet_guard_2 > *(int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + off)) {
            crt_Init_thread_header(&MovementControllerAI_LoadSet_guard_2);
            if (MovementControllerAI_LoadSet_guard_2 == -1) {
                crt_memset(MovementControllerAI_LoadSet_static_data_4, 0, 0x320);
                *(unsigned long long*)MovementControllerAI_LoadSet_static_ptr_4 = 0;
                *(unsigned*)MovementControllerAI_LoadSet_static_int_2 = 0;
                *(void**)MovementControllerAI_LoadSet_static_ptr_5 = (void*)MovementControllerAI_LoadSet_static_data_2;
                *(unsigned long long*)MovementControllerAI_LoadSet_static_ptr_6 = 0;
                crt_atexit(AtExit_MovementHandlerAgentTable);
                crt_Init_thread_footer(&MovementControllerAI_LoadSet_guard_2);
            }
        }
        long long* factorySlot = (long long*)&DAT_143351088;
        BSTScatterTable_InsertOrAssign_a3560((long long)MovementControllerAI_LoadSet_static_data_4, (long long*)rbx, (long long*)&factorySlot);
        DAT_143351088 = (void*)AutoRegisterMovementAgentCreator_MovementHandlerAgentAngleController_vftable;
        MovementAgent_RegisterSaveType(2, (void*)rbx);
        return crt_atexit(sub_1417b7510);
    } catch (...) {
        throw;
    }
}
