// name: AutoRegisterFactory_MovementHandlerArbiter_StaticInit  // src: GUESS (confidence: medium) (TLS-guarded 0x320-byte table init, atexit registrations for dtor and cleanup, GetSingleton call, fol)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1400f3f20: AutoRegisterFactory<MovementHandlerArbiter> static init thunk (TLS-guarded table init + atexit)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400f3f20_DAT_14324f0e8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400f3f20_DAT_14324f0e8 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x300];
    long long unk318;                   // 318
};
static_assert(sizeof(Struct_1400f3f20_DAT_14324f0e8) == 0x320, "Struct_1400f3f20_DAT_14324f0e8 layout");
}

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" __int64 MovementHandlerArbiter_GetSingleton(void);  // 141223840
extern "C" void BSTHashMap_Insert_d54e0(void* a, __int64 b, void* c, void* d);  // 1411d54e0
extern "C" __int64 MovementArbiter_RegisterSaveType(char a1, __int64 a2);  // 141220970
extern "C" void sub_14179da60(void);
extern "C" void sub_1417b72d0(void);
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" char DAT_141ac6910[];
extern "C" char DAT_141ac6950[];
extern "C" char DAT_1420b80b0[];
extern "C" void* DAT_143350fc8;
extern "C" char DAT_14324f0e8[];
extern "C" int DAT_14324f408;
extern "C" unsigned int DAT_14369a278;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f3f20(void) {
  char inserted;
  void* arbiterTable;
  try {
    __int64 movementHandlerArbiter = MovementHandlerArbiter_GetSingleton();
    DAT_143350fc8 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementHandlerArbiter_MovementArbiter_BSTCreateFactoryManager_BSFixedSt;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
    if (MovementControllerAI_LoadSet_guard > tls->initThreadEpoch) {
      crt_Init_thread_header(&MovementControllerAI_LoadSet_guard);
      if (MovementControllerAI_LoadSet_guard == -1) {
        memset(MovementControllerAI_LoadSet_static_data_3, 0, 0x320);
        *(long long*)((Struct_1400f3f20_DAT_14324f0e8*)MovementControllerAI_LoadSet_static_data_3)->unk04 = 0;
        ((Struct_1400f3f20_DAT_14324f0e8*)MovementControllerAI_LoadSet_static_data_3)->unk0C = 0;
        ((Struct_1400f3f20_DAT_14324f0e8*)MovementControllerAI_LoadSet_static_data_3)->entries = (void*)MovementControllerAI_LoadSet_static_data;
        ((Struct_1400f3f20_DAT_14324f0e8*)MovementControllerAI_LoadSet_static_data_3)->unk318 = 0;
        crt_atexit(sub_14179da60);
        crt_Init_thread_footer(&MovementControllerAI_LoadSet_guard);
      }
    }
    arbiterTable = (void*)&DAT_143350fc8;
    BSTHashMap_Insert_d54e0(MovementControllerAI_LoadSet_static_data_3, movementHandlerArbiter, (void*)&arbiterTable, (void*)&inserted);
    DAT_143350fc8 = (void*)AutoRegisterMovementArbiterCreator_MovementHandlerArbiter_vftable;
    MovementArbiter_RegisterSaveType(0, movementHandlerArbiter);
  } catch (...) {
    throw;
  }
  return crt_atexit(sub_1417b72d0);
}
