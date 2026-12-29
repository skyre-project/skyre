// name: StaticInit_RegisterAutoFactoryCreator  // src: GUESS (confidence: low) (static-init thunk; thread-safe guard on table, InsertOrAssign registration, atexit dtor, no class ow)
// sub_1400f4390: static-init thunk for an AutoRegister factory creator: builds its key, lazily (thread-safe static) initialises the shared
// factory table DAT_14324f418, registers creator object DAT_143351038 (vtable DAT_141ac74b0) in it, then restores vtable DAT_141ac74f0; atexit(dtor_1417b74a0).
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName();  // 141227650
extern "C" void BSTScatterTable_InsertOrAssign_a3560(void* table, void* key, void** creatorRef, char* flag);  // 1407a3560
extern "C" void MovementAgent_RegisterSaveType(char mode, void* key);  // 141220170
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14179da50(void);
extern "C" void dtor_1417b74a0(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141ac74b0[];
extern "C" char DAT_141ac74f0[];
extern "C" char DAT_1420b80b4[];
extern "C" char DAT_14324f418[];
extern "C" void* DAT_143351038;
extern "C" int DAT_14324f738;
extern "C" void* DAT_14324f41c;
extern "C" int DAT_14324f424;
extern "C" void* DAT_14324f428;
extern "C" void* DAT_14324f730;

extern "C" int sub_1400f4390() {
    try {
        void* key = MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName();
        DAT_143351038 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementPathManagerAgentLoadedAreaMonitor_MovementAgent_BSTCreateFactory;
        if (MovementControllerAI_LoadSet_guard_2 > *(int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x2a08)) goto init;
    back:
        void* ref = &DAT_143351038;
        char flag;
        BSTScatterTable_InsertOrAssign_a3560(MovementControllerAI_LoadSet_static_data_4, key, &ref, &flag);
        DAT_143351038 = (void*)AutoRegisterMovementAgentCreator_MovementPathManagerAgentLoadedAreaMonitor_vftable;
        MovementAgent_RegisterSaveType(0x11, key);
        goto done;
    init:
        crt_Init_thread_header(&MovementControllerAI_LoadSet_guard_2);
        if (MovementControllerAI_LoadSet_guard_2 == -1) {
            crt_memset(MovementControllerAI_LoadSet_static_data_4, 0, 0x320u);
            MovementControllerAI_LoadSet_static_ptr_4 = 0;
            MovementControllerAI_LoadSet_static_int_2 = 0;
            MovementControllerAI_LoadSet_static_ptr_5 = (void*)MovementControllerAI_LoadSet_static_data_2;
            MovementControllerAI_LoadSet_static_ptr_6 = 0;
            crt_atexit(dtor_14179da50);
            crt_Init_thread_footer(&MovementControllerAI_LoadSet_guard_2);
        }
        goto back;
    done:;
    } catch (...) { throw; }
    return crt_atexit(dtor_1417b74a0);
}
