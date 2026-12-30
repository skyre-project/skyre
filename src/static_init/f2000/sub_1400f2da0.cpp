// name: MovementMessageSetStaticPath::RegisterAutoFactory  // src: GUESS (confidence: medium) (static-init thunk; sets a global, calls a registration helper, then tail-calls atexit with a cleanup)
// locals: src: GUESS (confidence: medium) (named from their use)
// MovementMessageSetStaticPath AutoRegisterFactory static-init thunk (registers factory, atexit tail-call).
#include "types/Struct_1407a6be0.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_143350ad0;
extern "C" void* DAT_143350ac8;
extern "C" char DAT_141ac4e78[];
extern "C" char DAT_141ac4dc0[];
extern "C" char DAT_141ac4e00[];
extern "C" char DAT_1417b6b20[];

extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void* BSTSingletonImplicit_QInstance_a6e20(void);  // 1407a6e20
extern "C" void BSTScatterTable_Insert_a6be0(void* a, unsigned* b, void*** c, char* d);  // 1407a6be0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417b6b20(void);

namespace {
struct PathingRestore {
    ~PathingRestore() { DAT_143350ac8 = (void*)AutoRegisterPathing_MovementMessageSetStaticPath_BSTSmartPointerPathingFactoryManager_MovementMessage_64_vftab; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f2da0(void* unusedArg /* src: GUESS (low) */) {
    unsigned savedID = MovementMessageSetStaticPath_GetClassType_icrc;
    if (!MovementMessageSetStaticPath_GetClassType_icrc) {
        BSCRC32_GenerateCRC_e2240(&MovementMessageSetStaticPath_GetClassType_icrc, (const char*)str_MovementMessageSetStaticPath, 0);
        savedID = MovementMessageSetStaticPath_GetClassType_icrc;
    }
    unsigned typeID = savedID;
    char inserted;
    DAT_143350ac8 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementMessageSetStaticPath_MovementMessage_BSTSmartPointerPathingFacto;
    void** factory = &DAT_143350ac8;
    {
        PathingRestore guard;
        Struct_1407a6be0* factoryTable = (Struct_1407a6be0*)((char*)BSTSingletonImplicit_QInstance_a6e20() + 8);  // src: GUESS (confidence: low) (read off the code: v2 -> Struct_1407a6be0)
        BSTScatterTable_Insert_a6be0(factoryTable, &typeID, &factory, &inserted);
    }
    return crt_atexit(sub_1417b6b20);
}
