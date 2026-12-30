// name: RegisterMovementMessageFreezeDirectionFactory  // src: GUESS (confidence: medium) (lazy name-id init, type registration via sub_1407a6be0, atexit teardown registration)
// locals: src: GUESS (confidence: medium) (named from their use)
// Registers MovementMessageFreezeDirection factory (lazy name-id init, vtable slot swap, atexit tail).
#include "global_names.h"  // global names
extern "C" int DAT_143350ac0;
extern "C" void* DAT_143350ab8;
extern "C" char DAT_141ac4cc0[];
extern "C" char DAT_141ac4d00[];
extern "C" char DAT_141ac4d78[];
extern "C" void sub_1417b6b10(void);
extern "C" void* BSTSingletonImplicit_QInstance_a6e20(void* a1);  // 1407a6e20
extern "C" void BSTScatterTable_Insert_a6be0(void* a, unsigned* b, void*** c, char* d, unsigned long long e);  // 1407a6be0
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f2d10(void* singletonSrc /* src: GUESS (medium) */) {
    int savedID = MovementMessageFreezeDirection_GetClassType_icrc;
    if (!MovementMessageFreezeDirection_GetClassType_icrc) {
        BSCRC32_GenerateCRC_e2240((unsigned*)&MovementMessageFreezeDirection_GetClassType_icrc, str_MovementMessageFreezeDirection, 0);
        savedID = MovementMessageFreezeDirection_GetClassType_icrc;
    }
    int typeID = savedID;
    DAT_143350ab8 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementMessageFreezeDirection_MovementMessage_BSTSmartPointerPathingFac;
    void** factory = &DAT_143350ab8;
    char inserted;
    BSTScatterTable_Insert_a6be0((char*)BSTSingletonImplicit_QInstance_a6e20(singletonSrc) + 8, (unsigned*)&typeID, (void***)&factory, &inserted, 0xFFFFFFFFFFFFFFFEull);
    DAT_143350ab8 = (void*)AutoRegisterPathing_MovementMessageFreezeDirection_BSTSmartPointerPathingFactoryManager_MovementMessage_64_vft;
    return crt_atexit(sub_1417b6b10);
}
