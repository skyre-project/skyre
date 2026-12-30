// name: RegisterMovementMessageActivateDoorType  // src: GUESS (confidence: low) (one-time static init, registers a vtable/type via sub_1407a6be0, then atexit teardown of sub_1417b6a)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1400f29c0: static-init thunk registering MovementMessageActivateDoor factory/pathing vtable, atexit teardown
#include <windows.h>
#include "global_names.h"  // global names

extern "C" int DAT_143350a74;
extern "C" void* DAT_143350a68;
extern "C" char str_141ac45b0[];
extern "C" char DAT_141ac4418[];
extern "C" char DAT_141ac4458[];
extern "C" void sub_1417b6a70(void);

extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void* BSTSingletonImplicit_QInstance_a6e20(void* a1);  // 1407a6e20
extern "C" void BSTScatterTable_Insert_a6be0(void* p, int* v, void** pp, char* ctx);  // 1407a6be0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f29c0(void* singletonSrc /* src: GUESS (medium) */) {
    try {
        int savedID = MovementMessageActivateDoor_GetClassType_icrc;
        if (!savedID) {
            BSCRC32_GenerateCRC_e2240((unsigned*)&MovementMessageActivateDoor_GetClassType_icrc, (const char*)str_MovementMessageActivateDoor, 0);
            savedID = MovementMessageActivateDoor_GetClassType_icrc;
        }
        int typeID = savedID;
        DAT_143350a68 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementMessageActivateDoor_MovementMessage_BSTSmartPointerPathingFactor;
        void** factory = &DAT_143350a68;
        char inserted;
        char* factoryTable = (char*)BSTSingletonImplicit_QInstance_a6e20(singletonSrc) + 8;
        BSTScatterTable_Insert_a6be0(factoryTable, &typeID, (void**)&factory, &inserted);
        DAT_143350a68 = (void*)AutoRegisterPathing_MovementMessageActivateDoor_BSTSmartPointerPathingFactoryManager_MovementMessage_64_vftabl;
        return crt_atexit(sub_1417b6a70);
    } catch (...) {
        throw;
    }
}
