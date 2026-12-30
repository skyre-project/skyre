// name: AutoRegisterMovementAgentCreator_StaticInit  // src: GUESS (confidence: medium) (fetches path follower name, inserts creator into a scatter table, registers atexit cleanup)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400f45e0_DAT_14324f418: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400f45e0_DAT_14324f418 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x300];
    unsigned long long unk318;          // 318
};
static_assert(sizeof(Struct_1400f45e0_DAT_14324f418) == 0x320, "Struct_1400f45e0_DAT_14324f418 layout");
}
// sub_1400f45e0: AutoRegisterMovementAgentCreator static-init thunk (factory table init + atexit)
extern "C" long long MovementAgentPathFollowerVirtual_GetPathFollowerName();  // 141229ed0
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_a3560(long long self, long long* key, long long* value);  // 1407a3560
extern "C" void MovementAgent_RegisterSaveType(char c, void* a);  // 141220170
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void AtExit_MovementHandlerAgentTable(void);  // 14179da50
extern "C" void sub_1417b74f0(void);
extern "C" char DAT_141ac7c18[];
extern "C" char DAT_141ac7c58[];
extern "C" char DAT_1420b80b4[];
extern "C" char DAT_14324f418[];
extern "C" int DAT_14324f738;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_143351070;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f45e0() {
  try {
    long long pathFollowerName = MovementAgentPathFollowerVirtual_GetPathFollowerName();
    DAT_143351070 = AutoRegisterFactory_BSTDerivedCreator_MovementAgentPathFollowerVirtual_MovementAgent_BSTCreateFactoryManager_B;
    unsigned int idx = g_tls_index;
    ModuleTlsBlock* base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
    if (MovementControllerAI_LoadSet_guard_2 > base->initThreadEpoch) {
      crt_Init_thread_header(&MovementControllerAI_LoadSet_guard_2);
      if (MovementControllerAI_LoadSet_guard_2 == -1) {
        crt_memset(MovementControllerAI_LoadSet_static_data_4, 0, 0x320);
        *(unsigned long long*)((Struct_1400f45e0_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk04 = 0;
        ((Struct_1400f45e0_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk0C = 0;
        ((Struct_1400f45e0_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->entries = MovementControllerAI_LoadSet_static_data_2;
        ((Struct_1400f45e0_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk318 = 0;
        crt_atexit(AtExit_MovementHandlerAgentTable);
        crt_Init_thread_footer(&MovementControllerAI_LoadSet_guard_2);
      }
    }
    long long* factorySlot = (long long*)&DAT_143351070;
    BSTScatterTable_InsertOrAssign_a3560((long long)MovementControllerAI_LoadSet_static_data_4, (long long*)pathFollowerName, (long long*)&factorySlot);
    DAT_143351070 = AutoRegisterMovementAgentCreator_MovementAgentPathFollowerVirtual_vftable;
    MovementAgent_RegisterSaveType((char)0xE, (void*)pathFollowerName);
    return crt_atexit(sub_1417b74f0);
  } catch (...) {
    throw;
  }
}
