// name: RegisterMovementMessagePathFailedFactory  // src: GUESS (confidence: medium) (one-time static init of a type id, registers a factory via sub_1407a6be0, then atexitsub_1417b79b0 c)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1400f5970: lazy-init MovementMessagePathFailed factory registration, then atexit tail call.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_143242fcc;
extern "C" void* DAT_1433511d8;
extern "C" char DAT_14191c160[];
extern "C" char DAT_141aca218[];
extern "C" char DAT_141aca258[];
extern "C" void sub_1417b79b0(void);

extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void* BSTSingletonImplicit_QInstance_a6e20(void* a1);  // 1407a6e20
extern "C" void BSTScatterTable_Insert_a6be0(char* p, unsigned* id, void** pv, char* r9);  // 1407a6be0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f5970(void* singletonSrc /* src: GUESS (medium) */)
{
    try {
        unsigned savedID = MovementMessagePathFailed_GetClassType_icrc;
        if (!savedID) {
            BSCRC32_GenerateCRC_e2240(&MovementMessagePathFailed_GetClassType_icrc, str_MovementMessagePathFailed, 0);
            savedID = MovementMessagePathFailed_GetClassType_icrc;
        }
        unsigned typeID = savedID;
        DAT_1433511d8 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementMessagePathFailed_MovementMessage_BSTSmartPointerPathingFactoryM;
        void* factory = &DAT_1433511d8;
        char inserted;
        BSTScatterTable_Insert_a6be0((char*)BSTSingletonImplicit_QInstance_a6e20(singletonSrc) + 8, &typeID, &factory, &inserted);
        DAT_1433511d8 = (void*)AutoRegisterPathing_MovementMessagePathFailed_BSTSmartPointerPathingFactoryManager_MovementMessage_64_vftable;
        return crt_atexit(sub_1417b79b0);
    } catch (...) {
        throw;
    }
}
