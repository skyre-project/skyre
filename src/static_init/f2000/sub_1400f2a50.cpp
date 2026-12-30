// name: RegisterMovementMessageWarpToLocation  // src: GUESS (confidence: medium) (lazily registers a type ID by name, adds it to a factory, then atexit-registers a cleanup)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1400f2a50: static init for MovementMessageWarpToLocation pathing factory registration
#include "types/Struct_1407a6be0.h"
#include "global_names.h"  // global names
extern "C" int DAT_143350a80;
extern "C" void* DAT_143350a78;
extern "C" char DAT_141ac4728[];
extern "C" char DAT_141ac45f8[];
extern "C" char DAT_141ac4638[];
extern "C" void sub_1417b6a80();
extern "C" void* BSTSingletonImplicit_QInstance_a6e20(void* a1);  // 1407a6e20
extern "C" void BSTScatterTable_Insert_a6be0(void* a, unsigned* b, void** c, char* d);  // 1407a6be0
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f2a50(void* singletonSrc /* src: GUESS (medium) */) {
    try {
        int savedID = MovementMessageWarpToLocation_GetClassType_icrc;
        if (!savedID) {
            BSCRC32_GenerateCRC_e2240((unsigned*)&MovementMessageWarpToLocation_GetClassType_icrc, "MovementMessageWarpToLocation", 0);
            savedID = MovementMessageWarpToLocation_GetClassType_icrc;
        }
        int typeID = savedID;
        DAT_143350a78 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementMessageWarpToLocation_MovementMessage_BSTSmartPointerPathingFact;
        void** factory = &DAT_143350a78;
        Struct_1407a6be0* factoryTable = (Struct_1407a6be0*)((char*)BSTSingletonImplicit_QInstance_a6e20(singletonSrc) + 8);  // src: GUESS (confidence: low) (read off the code: v2 -> Struct_1407a6be0)
        char inserted;
        BSTScatterTable_Insert_a6be0(factoryTable, (unsigned*)&typeID, (void**)&factory, &inserted);
        DAT_143350a78 = (void*)AutoRegisterPathing_MovementMessageWarpToLocation_BSTSmartPointerPathingFactoryManager_MovementMessage_64_vfta;
        return crt_atexit(sub_1417b6a80);
    } catch (...) {
        throw;
    }
}
