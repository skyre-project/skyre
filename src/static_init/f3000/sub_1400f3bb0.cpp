// name: AutoRegisterMovementAgentCreator_StaticInit  // src: GUESS (confidence: medium) (guarded one-time init, inserts into BSTScatterTable, registers atexit cleanup, matches the source co)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400f3bb0_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1400f3bb0_blk {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;                        // 2A08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1400f3bb0_blk) == 0x2A0C, "Struct_1400f3bb0_blk layout");
}

extern "C" void* MovementHandlerAgentTranslationController_GetControllerName(void);  // 141221240
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_a3560(long long self, long long* key, long long* value);  // 1407a3560
extern "C" void MovementAgent_RegisterSaveType(char c, void* a);  // 141220170
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void AtExit_MovementHandlerAgentTable(void);  // 14179da50
extern "C" void sub_1417b71d0(void);

extern "C" char DAT_141ac6388[];
extern "C" char DAT_141ac63c8[];
extern "C" char DAT_1420b80b4[];
extern "C" char DAT_14324f418[];
extern "C" void* DAT_143350f80;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14324f738;
extern "C" long long DAT_14324f41c;
extern "C" unsigned int DAT_14324f424;
extern "C" void* DAT_14324f428;
extern "C" long long DAT_14324f730;

// Static-init thunk: registers AutoRegisterMovementAgentCreator and its factory table.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f3bb0() {
  try {
    void* controllerName = MovementHandlerAgentTranslationController_GetControllerName();
    DAT_143350f80 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementHandlerAgentTranslationController_MovementAgent_BSTCreateFactory;
    char* tls = (char*)__readgsqword(0x58);
    Struct_1400f3bb0_blk* blk = (Struct_1400f3bb0_blk*)*(char**)(tls + (unsigned long long)g_tls_index * 8);
    if (MovementControllerAI_LoadSet_guard_2 > blk->initThreadEpoch) {
      crt_Init_thread_header(&MovementControllerAI_LoadSet_guard_2);
      if (MovementControllerAI_LoadSet_guard_2 == -1) {
        crt_memset(&MovementControllerAI_LoadSet_static_data_4[0], 0, 0x320);
        MovementControllerAI_LoadSet_static_ptr_4 = 0;
        MovementControllerAI_LoadSet_static_int_2 = 0;
        MovementControllerAI_LoadSet_static_ptr_5 = (void*)MovementControllerAI_LoadSet_static_data_2;
        MovementControllerAI_LoadSet_static_ptr_6 = 0;
        crt_atexit((void (*)(void))AtExit_MovementHandlerAgentTable);
        crt_Init_thread_footer(&MovementControllerAI_LoadSet_guard_2);
      }
    }
    long long factorySlot = (long long)&DAT_143350f80;
    char inserted = 0;
    ((unsigned long long (*)(long long, long long*, long long*, char*))BSTScatterTable_InsertOrAssign_a3560)(
        (long long)&MovementControllerAI_LoadSet_static_data_4[0], (long long*)controllerName, &factorySlot, &inserted);
    DAT_143350f80 = (void*)AutoRegisterMovementAgentCreator_MovementHandlerAgentTranslationController_vftable;
    MovementAgent_RegisterSaveType((char)9, controllerName);
    return crt_atexit((void (*)(void))sub_1417b71d0);
  } catch (...) {
    throw;
  }
}
