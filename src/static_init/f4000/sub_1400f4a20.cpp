// name: RegisterMovementHandlerAgentAnglePassThroughCreator  // src: GUESS (confidence: medium) (TLS-guarded one-time init inserts a creator into BSTScatterTable, then registers atexit cleanup)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1400f4a20: AutoRegister factory init (TLS-guarded table setup, registers MovementHandlerAgentAnglePassThrough creator, tail-calls atexit).
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400f4a20_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400f4a20_tls {
    unsigned char _pad_0[0x2A08];
    int initEpoch;                        // 2A08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1400f4a20_tls) == 0x2A0C, "Struct_1400f4a20_tls layout");
}

namespace {
// Struct_1400f4a20_DAT_14324f418: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400f4a20_DAT_14324f418 {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x8];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int freeIndex;                 // 0C  src: GUESS (low)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x300];
    unsigned long long entries;          // 318  src: GUESS (medium)
};
static_assert(sizeof(Struct_1400f4a20_DAT_14324f418) == 0x320, "Struct_1400f4a20_DAT_14324f418 layout");
}

extern "C" void* GetAnglePassThroughVariableName();  // 14122c1e0
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_a3560(long long self, long long* key, long long* value);  // 1407a3560
extern "C" void MovementAgent_RegisterSaveType(char c, void* a);  // 141220170
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void sub_1417b7570(void);
extern "C" void AtExit_MovementHandlerAgentTable(void);  // 14179da50
extern "C" char DAT_141ac85a0[];
extern "C" char DAT_141ac85e0[];
extern "C" char DAT_1420b80b4[];
extern "C" void* DAT_1433510d0;
extern "C" char DAT_14324f418[];
extern "C" int DAT_14324f738;
extern "C" unsigned int DAT_14369a278;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f4a20()
{
    try {
        void* throughVariableName = GetAnglePassThroughVariableName();
        DAT_1433510d0 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementHandlerAgentAnglePassThrough_MovementAgent_BSTCreateFactoryManag;
        unsigned int idx = g_tls_index;
        char* base = (char*)__readgsqword(0x58);
        Struct_1400f4a20_tls* tls = (Struct_1400f4a20_tls*)*(char**)(base + (unsigned long long)idx * 8);
        if (MovementControllerAI_LoadSet_guard_2 > tls->initEpoch) {
            crt_Init_thread_header(&MovementControllerAI_LoadSet_guard_2);
            if (MovementControllerAI_LoadSet_guard_2 == -1) {
                crt_memset(MovementControllerAI_LoadSet_static_data_4, 0, 0x320);
                *(unsigned long long*)((Struct_1400f4a20_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->capacity = 0;
                ((Struct_1400f4a20_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->freeIndex = 0;
                ((Struct_1400f4a20_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->sentinel = (void*)MovementControllerAI_LoadSet_static_data_2;
                ((Struct_1400f4a20_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->entries = 0;
                crt_atexit(AtExit_MovementHandlerAgentTable);
                crt_Init_thread_footer(&MovementControllerAI_LoadSet_guard_2);
            }
        }
        long long* factorySlot = (long long*)&DAT_1433510d0;
        char inserted;
        ((unsigned long long (*)(char*, void*, long long**, char*))BSTScatterTable_InsertOrAssign_a3560)(MovementControllerAI_LoadSet_static_data_4, throughVariableName, &factorySlot, &inserted);
        DAT_1433510d0 = (void*)AutoRegisterMovementAgentCreator_MovementHandlerAgentAnglePassThrough_vftable;
        MovementAgent_RegisterSaveType(4, throughVariableName);
        return crt_atexit(sub_1417b7570);
    } catch (...) {
        throw;
    }
}
