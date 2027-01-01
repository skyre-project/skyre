// name: InitBSPathingSolutionStatics  // src: GUESS (confidence: medium) (registers "BSPathingSolution" class name, TLS-guarded lazy init of a 0x620-byte object, atexit teard)
#include "creator_managers.h"

extern "C" int DAT_1433509d0;
extern "C" auto_register::Creator DAT_1433509c8;
extern "C" char DAT_141abef90[];
extern "C" char DAT_141abefd0[];
extern "C" void sub_1417b6140();

extern "C" void sub_1400f19b0() {
    {
        int key = auto_register::TypeNumber(&BSPathingSolution_GetClassType_icrc, "BSPathingSolution");
        DAT_1433509c8.vftable = AutoRegisterFactory_BSTDerivedCreator_BSPathingSolution_BSPathingSolution_BSTSmartPointerPathingFactoryManager;
        DAT_1433509c8.Register<creator_managers::PathingSolutions>(key);
        DAT_1433509c8.vftable = AutoRegisterPathing_BSPathingSolution_BSTSmartPointerPathingFactoryManager_BSPathingSolution_64_vftable;
    }
    crt_atexit(sub_1417b6140);
}
