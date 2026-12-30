// name: MovementAgentPathFollowerStandard::InitStaticRegistry  // src: GUESS (confidence: low) (guarded one-time table init, inserts GetPathFollowerStatic result via InsertOrAssign, then atexit te)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1400f11d0: static-init of MovementAgentPathFollowerStandard factory (guarded table init + atexit tail)
#include "types/MovementAgentPathFollowerStandard.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400f11d0_DAT_14324f418: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400f11d0_DAT_14324f418 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x300];
    unsigned long long unk318;          // 318
};
static_assert(sizeof(Struct_1400f11d0_DAT_14324f418) == 0x320, "Struct_1400f11d0_DAT_14324f418 layout");
}

#pragma comment(linker, "/alternatename:sub_1407a3560_4=sub_1407a3560")

extern "C" unsigned long long sub_1407a3560_4(void* p, void* a, void* b, void* c);
extern "C" void MovementAgent_RegisterSaveType(char c, void* a);  // 141220170
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" void sub_1417b5d70(void);
extern "C" void AtExit_MovementHandlerAgentTable(void);  // 14179da50

extern "C" void* DAT_143350958;
extern "C" int DAT_14324f738;
extern "C" char DAT_14324f418[];
extern "C" char DAT_141abd390[];
extern "C" char DAT_141abd3d0[];
extern "C" char DAT_1420b80b4[];
extern "C" unsigned int DAT_14369a278;

extern "C" int sub_1400f11d0(void) {
  try {
    void* agentType = MovementAgentPathFollowerStandard::GetAgentType_1411cd050();
    DAT_143350958 = AutoRegisterFactory_BSTDerivedCreator_MovementAgentPathFollowerStandard_MovementAgent_BSTCreateFactoryManager;
    unsigned int tlsIdx = g_tls_index;
    ModuleTlsBlock* blk = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[tlsIdx];
    if (MovementControllerAI_LoadSet_guard_2 > blk->initThreadEpoch) {
      crt_Init_thread_header(&MovementControllerAI_LoadSet_guard_2);
      if (MovementControllerAI_LoadSet_guard_2 == -1) {
        crt_memset(MovementControllerAI_LoadSet_static_data_4, 0, 0x320);
        *(unsigned long long*)((Struct_1400f11d0_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk04 = 0;
        ((Struct_1400f11d0_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk0C = 0;
        ((Struct_1400f11d0_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->entries = MovementControllerAI_LoadSet_static_data_2;
        ((Struct_1400f11d0_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk318 = 0;
        crt_atexit(AtExit_MovementHandlerAgentTable);
        crt_Init_thread_footer(&MovementControllerAI_LoadSet_guard_2);
      }
    }
    void** factory = &DAT_143350958;
    char inserted;
    sub_1407a3560_4(MovementControllerAI_LoadSet_static_data_4, agentType, &factory, &inserted);
    DAT_143350958 = AutoRegisterMovementAgentCreator_MovementAgentPathFollowerStandard_vftable;
    MovementAgent_RegisterSaveType(0xd, agentType);
  } catch (...) {
    throw;
  }
  return crt_atexit(sub_1417b5d70);
}

#pragma comment(linker, "/include:sub_1407a3560")
