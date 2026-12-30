// name: MovementHandlerAgentStrafing::RegisterFactory  // src: GUESS (confidence: medium) (TLS-gated static table init, vtable stores into a global, InsertOrAssign on the StrafingController s)
// AutoRegister factory init for MovementHandlerAgentStrafing: TLS-gated table init, vtable stores, atexit tail.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400f4c40_DAT_14324f418: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400f4c40_DAT_14324f418 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x300];
    long long unk318;                   // 318
};
static_assert(sizeof(Struct_1400f4c40_DAT_14324f418) == 0x320, "Struct_1400f4c40_DAT_14324f418 layout");
}

extern "C" void* StrafingController_GetSingleton();  // 14122cac0
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_a3560(long long self, long long* key, long long* value);  // 1407a3560
extern "C" void MovementAgent_RegisterSaveType(char c, void* a);  // 141220170
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14179da50(void);
extern "C" void dtor_1417b75b0(void);
extern "C" char DAT_141ac8910[];
extern "C" char DAT_141ac8950[];
extern "C" char DAT_1420b80b4[];
extern "C" char DAT_14324f418[];
extern "C" int DAT_14324f738;
extern "C" int DAT_14369a278;
extern "C" void* DAT_143351100;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f4c40() {
  try {
    void* controllerRef = StrafingController_GetSingleton();
    DAT_143351100 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementHandlerAgentStrafing_MovementAgent_BSTCreateFactoryManager_BSFix;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    if (MovementControllerAI_LoadSet_guard_2 > tls->initThreadEpoch) {
      crt_Init_thread_header(&MovementControllerAI_LoadSet_guard_2);
      if (MovementControllerAI_LoadSet_guard_2 == -1) {
        memset((void*)MovementControllerAI_LoadSet_static_data_4, 0, 0x320);
        *(long long*)((Struct_1400f4c40_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk04 = 0;
        ((Struct_1400f4c40_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk0C = 0;
        ((Struct_1400f4c40_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->entries = (void*)MovementControllerAI_LoadSet_static_data_2;
        ((Struct_1400f4c40_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk318 = 0;
        crt_atexit(dtor_14179da50);
        crt_Init_thread_footer(&MovementControllerAI_LoadSet_guard_2);
      }
    }
    long long* factorySlot = (long long*)&DAT_143351100;
    BSTScatterTable_InsertOrAssign_a3560((long long)MovementControllerAI_LoadSet_static_data_4, (long long*)controllerRef, (long long*)&factorySlot);
    DAT_143351100 = (void*)AutoRegisterMovementAgentCreator_MovementHandlerAgentStrafing_vftable;
    MovementAgent_RegisterSaveType((char)8, controllerRef);
    return crt_atexit(dtor_1417b75b0);
  } catch (...) {
    throw;
  }
}
