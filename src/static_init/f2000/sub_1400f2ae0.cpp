// name: MovementMessageWarpToMultiple::RegisterFactory  // src: GUESS (confidence: medium) (static init registers a type-info/factory keyed by a string, then atexitdtor for cleanup)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1400f2ae0: static-init registration of MovementMessageWarpToMultiple factory, then atexit(dtor).
#include <string.h>
#include "global_names.h"  // global names

extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char* BSTSingletonImplicit_QInstance_a6e20(void* a);  // 1407a6e20
extern "C" void BSTScatterTable_Insert_a6be0(void* a, unsigned* b, void** c, char* d);  // 1407a6be0
extern "C" void sub_1417b6a90(void);

extern "C" char DAT_141ac4770[];
extern "C" char DAT_141ac47b0[];
extern "C" char DAT_141ac48f0[];
extern "C" int DAT_143350a90;
extern "C" void* DAT_143350a88;

// Static-init thunk: register MovementMessageWarpToMultiple factory, then atexit.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f2ae0(void* singletonSrc /* src: GUESS (medium) */) {
    try {
        char inserted;
        unsigned typeID;
        void** factory;
        int messageID = MovementMessageWarpToMultiple_GetClassType_icrc;
        if (!MovementMessageWarpToMultiple_GetClassType_icrc) {
            BSCRC32_GenerateCRC_e2240((unsigned*)&MovementMessageWarpToMultiple_GetClassType_icrc, (const char*)str_MovementMessageWarpToMultiple, 0);
            messageID = MovementMessageWarpToMultiple_GetClassType_icrc;
        }
        typeID = (unsigned)messageID;
        DAT_143350a88 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementMessageWarpToMultiple_MovementMessage_BSTSmartPointerPathingFact;
        factory = &DAT_143350a88;
        BSTScatterTable_Insert_a6be0((void*)(BSTSingletonImplicit_QInstance_a6e20(singletonSrc) + 8), &typeID, (void**)&factory, &inserted);
        DAT_143350a88 = (void*)AutoRegisterPathing_MovementMessageWarpToMultiple_BSTSmartPointerPathingFactoryManager_MovementMessage_64_vfta;
    } catch (...) {
        throw;
    }
    return crt_atexit(sub_1417b6a90);
}
