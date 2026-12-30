// name: InitMovementMessagePathCompleteFactory  // src: GUESS (confidence: medium) (lazy-hashes a static ID string, registers a vtable-backed factory entry, restores the vptr, then ate)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1400f58e0: lazy-init MovementMessagePathComplete factory registration, restore vptr, tail-call sub_1415a7930.
#include "types/Struct_1407a6be0.h"
#include "global_names.h"  // global names
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void* BSTSingletonImplicit_QInstance_a6e20(void);  // 1407a6e20
extern "C" void BSTScatterTable_Insert_a6be0(Struct_1407a6be0* p, void* idx, void* fac, void* out);
extern "C" void sub_1417b79a0(void);

extern "C" int DAT_143242fc8;
extern "C" char DAT_14191c140[];
extern "C" char DAT_141aca198[];
extern "C" char DAT_141aca1d8[];
extern "C" void* DAT_1433511d0;

namespace {
struct Restore {
    ~Restore() { DAT_1433511d0 = (void*)AutoRegisterPathing_MovementMessagePathComplete_BSTSmartPointerPathingFactoryManager_MovementMessage_64_vftabl; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1400f58e0(__int64 unusedArg /* src: GUESS (low) */) {
    int savedID = MovementMessagePathComplete_GetClassType_icrc;
    if (!MovementMessagePathComplete_GetClassType_icrc) {
        BSCRC32_GenerateCRC_e2240((unsigned*)&MovementMessagePathComplete_GetClassType_icrc, (const char*)str_MovementMessagePathComplete, 0);
        savedID = MovementMessagePathComplete_GetClassType_icrc;
    }
    {
        Restore r;
        unsigned typeID = (unsigned)savedID;
        char inserted;
        DAT_1433511d0 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementMessagePathComplete_MovementMessage_BSTSmartPointerPathingFactor;
        void** factory = (void**)&DAT_1433511d0;
        Struct_1407a6be0* factoryTable = (Struct_1407a6be0*)((char*)BSTSingletonImplicit_QInstance_a6e20() + 8);  // src: GUESS (confidence: low) (read off the code: v2 -> Struct_1407a6be0)
        BSTScatterTable_Insert_a6be0(factoryTable, &typeID, &factory, &inserted);
    }
    return crt_atexit(sub_1417b79a0);
}
