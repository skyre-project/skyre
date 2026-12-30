// name: MovementPostUpdateArbiter_StaticInit  // src: GUESS (confidence: medium) (calls GetName, stores vtables, registers into TLS-guarded factory table, then atexit tail)
// Init of AutoRegisterFactory<MovementPostUpdateArbiter> table: vtable stores, TLS-guarded table build, atexit tail.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400f2ed0_DAT_14324f0e8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400f2ed0_DAT_14324f0e8 {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x8];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int freeIndex;                 // 0C  src: GUESS (low)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x300];
    unsigned long long entries;          // 318  src: GUESS (medium)
};
static_assert(sizeof(Struct_1400f2ed0_DAT_14324f0e8) == 0x320, "Struct_1400f2ed0_DAT_14324f0e8 layout");
}

namespace {
// Struct_1400f2ed0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1400f2ed0_base {
    unsigned char _pad_0[0x2A08];
    int initEpoch;                        // 2A08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1400f2ed0_base) == 0x2A0C, "Struct_1400f2ed0_base layout");
}

extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970(void);  // 14121b970
extern "C" void BSTHashMap_Insert_d54e0(void* a, void* b, void* c, void* d);  // 1411d54e0
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" __int64 MovementArbiter_RegisterSaveType(char a1, __int64 a2);  // 141220970
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14179da60(void);
extern "C" void sub_1417b6b50(void);
extern "C" char DAT_141ac5008[];
extern "C" char DAT_141ac5048[];
extern "C" char DAT_1420b80b0[];
extern "C" char DAT_14324f0e8[];
extern "C" int DAT_14324f408;
extern "C" void* DAT_143350ae8;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14179da60[];
extern "C" char DAT_1417b6b50[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f2ed0(void) {
    void** factorySlot;
    char inserted;
    void* key = MovementPostUpdateArbiter_GetArbiterType_1b970();
    DAT_143350ae8 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementPostUpdateArbiter_MovementArbiter_BSTCreateFactoryManager_BSFixe;
    try {
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
        Struct_1400f2ed0_base* base = (Struct_1400f2ed0_base*)tls[g_tls_index];
        int cur = base->initEpoch;
        if (MovementControllerAI_LoadSet_guard > cur) {
            crt_Init_thread_header(&MovementControllerAI_LoadSet_guard);
            if (MovementControllerAI_LoadSet_guard == -1) {
                crt_memset(MovementControllerAI_LoadSet_static_data_3, 0, 0x320);
                *(unsigned long long*)((Struct_1400f2ed0_DAT_14324f0e8*)MovementControllerAI_LoadSet_static_data_3)->capacity = 0;
                ((Struct_1400f2ed0_DAT_14324f0e8*)MovementControllerAI_LoadSet_static_data_3)->freeIndex = 0;
                ((Struct_1400f2ed0_DAT_14324f0e8*)MovementControllerAI_LoadSet_static_data_3)->sentinel = (void*)MovementControllerAI_LoadSet_static_data;
                ((Struct_1400f2ed0_DAT_14324f0e8*)MovementControllerAI_LoadSet_static_data_3)->entries = 0;
                crt_atexit(dtor_14179da60);
                crt_Init_thread_footer(&MovementControllerAI_LoadSet_guard);
            }
        }
        factorySlot = (void**)&DAT_143350ae8;
        BSTHashMap_Insert_d54e0(MovementControllerAI_LoadSet_static_data_3, key, &factorySlot, &inserted);
        DAT_143350ae8 = (void*)AutoRegisterMovementArbiterCreator_MovementPostUpdateArbiter_vftable;
        MovementArbiter_RegisterSaveType(3, (__int64)key);
    } catch (...) {
        throw;
    }
    return crt_atexit(sub_1417b6b50);
}
