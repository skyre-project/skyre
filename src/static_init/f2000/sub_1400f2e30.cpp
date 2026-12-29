// name: AutoRegisterFactory_MovementMessageJump_StaticInit  // src: GUESS (confidence: medium) (registers factory vtable pointers into DAT_143350ad8, then tail-calls atexit with a destructor thunk)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1400f2e30: AutoRegisterFactory<MovementMessageJump> vtable init + atexit(sub_1417b6b30) tail call
#include <windows.h>
#include "global_names.h"

extern "C" int MovementMessageJump_GetClassType(void);  // 14121b360
extern "C" void* BSTSingletonImplicit_QInstance_a6e20(void);  // 1407a6e20
extern "C" void BSTScatterTable_Insert_a6be0(void* a, int* b, void*** c, char* d);  // 1407a6be0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417b6b30(void);
extern "C" char DAT_141ac4ec0[];
extern "C" char DAT_141ac4f00[];
extern "C" void* DAT_143350ad8;

extern "C" int sub_1400f2e30(void) {
    try {
        int jumpMessageID = MovementMessageJump_GetClassType();
        DAT_143350ad8 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementMessageJump_MovementMessage_BSTSmartPointerPathingFactoryManager;
        void** factory = &DAT_143350ad8;
        char inserted;
        BSTScatterTable_Insert_a6be0((char*)BSTSingletonImplicit_QInstance_a6e20() + 8, &jumpMessageID, &factory, &inserted);
        DAT_143350ad8 = (void*)AutoRegisterPathing_MovementMessageJump_BSTSmartPointerPathingFactoryManager_MovementMessage_64_vftable;
        return crt_atexit(sub_1417b6b30);
    } catch (...) {
        throw;
    }
}
