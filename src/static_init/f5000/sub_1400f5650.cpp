// name: RegisterMovementStateFollowPath_StaticInit  // src: GUESS (confidence: medium) (Guarded static init of a scatter table, InsertOrAssign of a state name from GetStateName, then atexi)
// Static-init thunk: AutoRegister MovementStateFollowPath factory, guarded table init, atexit tail.
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400f5650_DAT_14324f418: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400f5650_DAT_14324f418 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
    void* entries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x300];
    unsigned long long unk318;          // 318
};
static_assert(sizeof(Struct_1400f5650_DAT_14324f418) == 0x320, "Struct_1400f5650_DAT_14324f418 layout");
}

extern "C" void* MovementStateFollowPath_GetStateName(void);  // 1412340c0
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_a3560(long long self, long long* key, long long* value);  // 1407a3560
extern "C" void MovementAgent_RegisterSaveType(char c, void* a);  // 141220170
extern "C" void sub_1417b78d0(void);
extern "C" void dtor_14179da50(void);
extern "C" int DAT_14369a278;
extern "C" int DAT_14324f738;
extern "C" char DAT_14324f418[];
extern "C" char DAT_141ac9c78[];
extern "C" char DAT_141ac9cb8[];
extern "C" char DAT_1420b80b4[];
extern "C" void* DAT_1433511b0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f5650(void) {
    try {
        void* rbx = MovementStateFollowPath_GetStateName();
        DAT_1433511b0 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementStateFollowPath_MovementAgent_BSTCreateFactoryManager_BSFixedStr;
        if (MovementControllerAI_LoadSet_guard_2 <= *(int*)((char*)((void**)__readgsqword(0x58))[(unsigned)g_tls_index] + 0x2a08)) {
            crt_Init_thread_header(&MovementControllerAI_LoadSet_guard_2);
            if (MovementControllerAI_LoadSet_guard_2 == -1) {
                crt_memset(MovementControllerAI_LoadSet_static_data_4, 0, 0x320);
                *(unsigned long long*)((Struct_1400f5650_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk04 = 0;
                ((Struct_1400f5650_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk0C = 0;
                ((Struct_1400f5650_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->entries = (void*)MovementControllerAI_LoadSet_static_data_2;
                ((Struct_1400f5650_DAT_14324f418*)MovementControllerAI_LoadSet_static_data_4)->unk318 = 0;
                crt_atexit(dtor_14179da50);
                crt_Init_thread_footer(&MovementControllerAI_LoadSet_guard_2);
            }
        }
        void** factorySlot = (void**)&DAT_1433511b0;
        char inserted;
        ((unsigned long long (*)(void*, void*, void***, char*))BSTScatterTable_InsertOrAssign_a3560)(MovementControllerAI_LoadSet_static_data_4, rbx, &factorySlot, &inserted);
        DAT_1433511b0 = (void*)AutoRegisterMovementAgentCreator_MovementStateFollowPath_vftable;
        MovementAgent_RegisterSaveType(0, rbx);
        return crt_atexit(sub_1417b78d0);
    } catch (...) {
        throw;
    }
}
