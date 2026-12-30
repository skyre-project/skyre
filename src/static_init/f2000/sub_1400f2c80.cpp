// name: MovementMessagePlayIdle::RegisterStaticInit  // src: GUESS (confidence: low) (lazy-inits a type id, swaps vtable pointer, then tail-calls atexit registrar)
// locals: src: GUESS (confidence: medium) (named from their use)
// Registers the MovementMessagePlayIdle auto-register factory (lazy-init type id, vtable swap, tail-call registrar).
#include "types/Struct_1407a6be0.h"
#include "global_names.h"  // global names
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void* BSTSingletonImplicit_QInstance_a6e20(void* self);  // 1407a6e20
extern "C" void BSTScatterTable_Insert_a6be0(Struct_1407a6be0* self, int* a, void** b, char* c, unsigned long long d);
extern "C" void sub_1417b6b00(void);
extern "C" unsigned DAT_143350ab0;
extern "C" void* DAT_143350aa8;
extern "C" char DAT_141ac4c80[];
extern "C" char DAT_141ac4ab0[];
extern "C" char DAT_141ac4af0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f2c80(void* singletonSrc /* src: GUESS (medium) */) {
    try {
        unsigned savedID = MovementMessagePlayIdle_GetClassType_icrc;
        if (!savedID) {
            BSCRC32_GenerateCRC_e2240(&MovementMessagePlayIdle_GetClassType_icrc, str_MovementMessagePlayIdle, 0);
            savedID = MovementMessagePlayIdle_GetClassType_icrc;
        }
        int typeID = (int)savedID;
        DAT_143350aa8 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementMessagePlayIdle_MovementMessage_BSTSmartPointerPathingFactoryMan;
        void** factory = &DAT_143350aa8;
        Struct_1407a6be0* factoryTable = (Struct_1407a6be0*)((char*)BSTSingletonImplicit_QInstance_a6e20(singletonSrc) + 8);  // src: GUESS (confidence: low) (read off the code: v2 -> Struct_1407a6be0)
        char inserted;
        BSTScatterTable_Insert_a6be0(factoryTable, &typeID, (void**)&factory, &inserted, 0xFFFFFFFFFFFFFFFEull);
        DAT_143350aa8 = (void*)AutoRegisterPathing_MovementMessagePlayIdle_BSTSmartPointerPathingFactoryManager_MovementMessage_64_vftable;
        return crt_atexit(sub_1417b6b00);
    } catch (...) {
        throw;
    }
}
