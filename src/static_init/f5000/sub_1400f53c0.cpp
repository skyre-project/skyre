// name: RegisterFactoryCreatorStaticInit  // src: GUESS (confidence: low) (static-init guard on DAT_14324f408, registers creator DAT_143351170 into factory table, atexit dtor)
// sub_1400f53c0: static-init thunk for an AutoRegister factory creator: builds its key, lazily (thread-safe static) initialises the shared
// factory table DAT_14324f0e8, registers creator object DAT_143351170 (vtable DAT_141ac9560) in it, then restores vtable DAT_141ac95a0; atexit(dtor_1417b7830).
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* MovementTweenerArbiter_GetSingleton();  // 141230c40
extern "C" void BSTHashMap_Insert_d54e0(void* table, void* key, void** creatorRef, char* flag);  // 1411d54e0
extern "C" void MovementArbiter_RegisterSaveType(char mode, void* key);  // 141220970
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14179da60(void);
extern "C" void dtor_1417b7830(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141ac9560[];
extern "C" char DAT_141ac95a0[];
extern "C" char DAT_1420b80b0[];
extern "C" char DAT_14324f0e8[];
extern "C" void* DAT_143351170;
extern "C" int DAT_14324f408;
extern "C" void* DAT_14324f0ec;
extern "C" int DAT_14324f0f4;
extern "C" void* DAT_14324f0f8;
extern "C" void* DAT_14324f400;

extern "C" int sub_1400f53c0() {
    try {
        void* key = MovementTweenerArbiter_GetSingleton();
        DAT_143351170 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementTweenerArbiter_MovementArbiter_BSTCreateFactoryManager_BSFixedSt;
        if (MovementControllerAI_LoadSet_guard > *(int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x2a08)) goto init;
    back:
        void* ref = &DAT_143351170;
        char flag;
        BSTHashMap_Insert_d54e0(MovementControllerAI_LoadSet_static_data_3, key, &ref, &flag);
        DAT_143351170 = (void*)AutoRegisterMovementArbiterCreator_MovementTweenerArbiter_vftable;
        MovementArbiter_RegisterSaveType(0x4, key);
        goto done;
    init:
        crt_Init_thread_header(&MovementControllerAI_LoadSet_guard);
        if (MovementControllerAI_LoadSet_guard == -1) {
            crt_memset(MovementControllerAI_LoadSet_static_data_3, 0, 0x320u);
            MovementControllerAI_LoadSet_static_ptr = 0;
            MovementControllerAI_LoadSet_static_int = 0;
            MovementControllerAI_LoadSet_static_ptr_2 = (void*)MovementControllerAI_LoadSet_static_data;
            MovementControllerAI_LoadSet_static_ptr_3 = 0;
            crt_atexit(dtor_14179da60);
            crt_Init_thread_footer(&MovementControllerAI_LoadSet_guard);
        }
        goto back;
    done:;
    } catch (...) { throw; }
    return crt_atexit(dtor_1417b7830);
}
