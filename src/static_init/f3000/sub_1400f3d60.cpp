// name: MovementTweenerAgentFixedDelta::AutoRegisterFactory  // src: GUESS (confidence: medium) (guarded one-time init gets the fixed-delta name, inserts it into a BSTScatterTable, then registers a)
// sub_1400f3d60: MovementTweenerAgentFixedDelta factory AutoRegister static-init thunk (guarded table init + atexit).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400f3d60_DAT_14324f418: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400f3d60_DAT_14324f418 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
    long long entries;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x300];
    long long unk318;                   // 318
};
static_assert(sizeof(Struct_1400f3d60_DAT_14324f418) == 0x320, "Struct_1400f3d60_DAT_14324f418 layout");
}

extern "C" long long MovementTweenerAgentFixedDelta_QClassAgentType(void);  // 141222350
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_a3560(long long self, long long* key, long long* value);  // 1407a3560
extern "C" void MovementAgent_RegisterSaveType(char c, void* a);  // 141220170
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void AtExit_MovementHandlerAgentTable(void);  // 14179da50
extern "C" void sub_1417b7250(void);

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14324f738;
extern "C" char DAT_14324f418[];
extern "C" long long DAT_143350fa0;
extern "C" char DAT_141ac6620[];
extern "C" char DAT_141ac6660[];
extern "C" char DAT_1420b80b4[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f3d60() {
  try {
    long long agentType = MovementTweenerAgentFixedDelta_QClassAgentType();
    DAT_143350fa0 = (long long)AutoRegisterFactory_BSTDerivedCreator_MovementTweenerAgentFixedDelta_MovementAgent_BSTCreateFactoryManager_BSF;
    unsigned int idx = g_tls_index;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);
    if (MovementControllerAI_LoadSet_guard_2 > tls->initThreadEpoch)
      goto init_path;
  back:
    long long* factorySlot = &DAT_143350fa0;
    BSTScatterTable_InsertOrAssign_a3560((long long)MovementControllerAI_LoadSet_static_data_4, (long long*)agentType, (long long*)&factorySlot);
    DAT_143350fa0 = (long long)AutoRegisterMovementAgentCreator_MovementTweenerAgentFixedDelta_vftable;
    MovementAgent_RegisterSaveType((char)0x13, (void*)agentType);
    return crt_atexit(sub_1417b7250);
  init_path:
    crt_Init_thread_header(&MovementControllerAI_LoadSet_guard_2);
    if (MovementControllerAI_LoadSet_guard_2 == -1) {
      crt_memset(MovementControllerAI_LoadSet_static_data_4, 0, 0x320);
      *(long long*)((Struct_1400f3d60_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk04 = 0;
      ((Struct_1400f3d60_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk0C = 0;
      ((Struct_1400f3d60_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->entries = (long long)MovementControllerAI_LoadSet_static_data_2;
      ((Struct_1400f3d60_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk318 = 0;
      crt_atexit(AtExit_MovementHandlerAgentTable);
      crt_Init_thread_footer(&MovementControllerAI_LoadSet_guard_2);
    }
    goto back;
  } catch (...) {
    throw;
  }
}
