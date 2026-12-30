// name: MovementMessageNewPath_StaticInit  // src: GUESS (confidence: medium) (guards a string-keyed type ID, registers the factory entry, then tail-calls atexit)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1400f5850: AutoRegister static-init thunk for MovementMessageNewPath (factory guard, register, atexit tail).
#include "global_names.h"  // global names
extern "C" unsigned DAT_143242fc4;
extern "C" void* DAT_1433511c8;
extern "C" char DAT_14191c128[];
extern "C" char DAT_141aca118[];
extern "C" char DAT_141aca158[];
extern "C" char DAT_1417b7990[];

extern "C" void* BSTSingletonImplicit_QInstance_a6e20(void);  // 1407a6e20
extern "C" void BSTScatterTable_Insert_a6be0(void* rcx, unsigned* rdx, void** r8, char* r9);  // 1407a6be0
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417b7990(void);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f5850(void* unusedArg /* src: GUESS (low) */) {
    unsigned typeID;
    void* factory;
    char inserted;
    try {
        if (MovementMessageNewPath_GetClassType_icrc == 0) {
            BSCRC32_GenerateCRC_e2240(&MovementMessageNewPath_GetClassType_icrc, "MovementMessageNewPath", 0);
        }
        typeID = MovementMessageNewPath_GetClassType_icrc;
        *(void**)&DAT_1433511c8 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementMessageNewPath_MovementMessage_BSTSmartPointerPathingFactoryMana;
        factory = (void*)&DAT_1433511c8;
        BSTScatterTable_Insert_a6be0((char*)BSTSingletonImplicit_QInstance_a6e20() + 8, &typeID, (void**)&factory, &inserted);
        *(void**)&DAT_1433511c8 = (void*)AutoRegisterPathing_MovementMessageNewPath_BSTSmartPointerPathingFactoryManager_MovementMessage_64_vftable;
    } catch (...) {
        throw;
    }
    return crt_atexit((void (*)(void))sub_1417b7990);
}
