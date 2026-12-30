// name: MovementAgentActorState_StaticInit  // src: GUESS (confidence: medium) (registers GetStateName result into scatter table, TLS-guarded init, atexit dtor registration)
// Registry init: TLS-guarded one-time setup of the MovementAgent factory table, then atexit tail-call.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* MovementAgentActorState_GetStateName(void);  // 1411ca860
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_a3560(long long self, long long* key, long long* value);  // 1407a3560
extern "C" void MovementAgent_RegisterSaveType(char c, void* a);  // 141220170
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void sub_1417b5d10(void);
extern "C" void dtor_14179da50(void);

extern "C" char DAT_141abce10[];
extern "C" char DAT_141abce50[];
extern "C" char DAT_1420b80b4[];
extern "C" char DAT_14324f418[];
extern "C" int DAT_14324f738;
extern "C" long long DAT_14324f41c;
extern "C" int DAT_14324f424;
extern "C" void* DAT_14324f428;
extern "C" long long DAT_14324f730;
extern "C" void* DAT_143350910;
extern "C" unsigned int DAT_14369a278;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1400f0f40(void) {
    void* stateName = MovementAgentActorState_GetStateName();
    try {
        DAT_143350910 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementAgentActorState_MovementAgent_BSTCreateFactoryManager_BSFixedStr;
        unsigned int idx = g_tls_index;
        ModuleTlsBlock* tlsv = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
        if (MovementControllerAI_LoadSet_guard_2 > tlsv->initThreadEpoch) {
            crt_Init_thread_header(&MovementControllerAI_LoadSet_guard_2);
            if (MovementControllerAI_LoadSet_guard_2 == -1) {
                memset(MovementControllerAI_LoadSet_static_data_4, 0, 0x320);
                MovementControllerAI_LoadSet_static_ptr_4 = 0;
                MovementControllerAI_LoadSet_static_int_2 = 0;
                MovementControllerAI_LoadSet_static_ptr_5 = (void*)MovementControllerAI_LoadSet_static_data_2;
                MovementControllerAI_LoadSet_static_ptr_6 = 0;
                crt_atexit(dtor_14179da50);
                crt_Init_thread_footer(&MovementControllerAI_LoadSet_guard_2);
            }
        }
        long long* factorySlot = (long long*)&DAT_143350910;
        BSTScatterTable_InsertOrAssign_a3560((long long)MovementControllerAI_LoadSet_static_data_4, (long long*)stateName, (long long*)&factorySlot);
        DAT_143350910 = (void*)AutoRegisterMovementAgentCreator_MovementAgentActorState_vftable;
        MovementAgent_RegisterSaveType((char)0x0A, stateName);
    } catch (...) {
        throw;
    }
    return crt_atexit(sub_1417b5d10);
}
