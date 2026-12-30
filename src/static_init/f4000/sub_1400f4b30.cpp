// name: MovementHandlerAgentDirectionPassThrough::InitFactory  // src: GUESS (confidence: medium) (TLS-guarded one-time init of a static factory object, registers via BSTScatterTable insert, then ate)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400f4b30_DAT_14324f418: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400f4b30_DAT_14324f418 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
    char* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x300];
    long long unk318;                   // 318
};
static_assert(sizeof(Struct_1400f4b30_DAT_14324f418) == 0x320, "Struct_1400f4b30_DAT_14324f418 layout");
}
// sub_1400f4b30: TLS-guarded AutoRegister factory init for MovementHandlerAgentDirectionPassThrough, then atexit tail.
extern "C" void* BSFixedString_GetDirectionPassThrough(void);  // 14122c550
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_a3560(long long self, long long* key, long long* value);  // 1407a3560
extern "C" void MovementAgent_RegisterSaveType(char c, void* a);  // 141220170
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void dtor_14179da50(void);
extern "C" void dtor_1417b7590(void);
extern "C" char DAT_141ac8748[];
extern "C" char DAT_141ac8788[];
extern "C" char DAT_1420b80b4[];
extern "C" char DAT_14324f418[];
extern "C" int DAT_14324f738;
extern "C" void* DAT_1433510e8;
extern "C" unsigned DAT_14369a278;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f4b30(void) {
  try {
    void* directionPassThrough = BSFixedString_GetDirectionPassThrough();
    DAT_1433510e8 = AutoRegisterFactory_BSTDerivedCreator_MovementHandlerAgentDirectionPassThrough_MovementAgent_BSTCreateFactoryM;
    unsigned idx = g_tls_index;
    ModuleTlsBlock* tlsb = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);
    if (MovementControllerAI_LoadSet_guard_2 > tlsb->initThreadEpoch) {
      crt_Init_thread_header(&MovementControllerAI_LoadSet_guard_2);
      if (MovementControllerAI_LoadSet_guard_2 == -1) {
        crt_memset(MovementControllerAI_LoadSet_static_data_4, 0, 0x320);
        *(long long*)((Struct_1400f4b30_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk04 = 0;
        ((Struct_1400f4b30_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk0C = 0;
        ((Struct_1400f4b30_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->entries = MovementControllerAI_LoadSet_static_data_2;
        ((Struct_1400f4b30_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk318 = 0;
        crt_atexit(dtor_14179da50);
        crt_Init_thread_footer(&MovementControllerAI_LoadSet_guard_2);
      }
    }
    long long* factorySlot = (long long*)&DAT_1433510e8;
    BSTScatterTable_InsertOrAssign_a3560((long long)MovementControllerAI_LoadSet_static_data_4, (long long*)directionPassThrough, (long long*)&factorySlot);
    DAT_1433510e8 = AutoRegisterMovementAgentCreator_MovementHandlerAgentDirectionPassThrough_vftable;
    MovementAgent_RegisterSaveType(5, directionPassThrough);
    return crt_atexit(dtor_1417b7590);
  } catch (...) {
    throw;
  }
}
