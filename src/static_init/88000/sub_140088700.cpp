// name: RegisterPathingCellFactory  // src: GUESS (confidence: medium) (static init registers "PathingCell" id and creator in factory manager hash table, then atexit)
#include "creator_managers.h"

extern "C" int DAT_1431ed2f8;
extern "C" auto_register::Creator DAT_1431ed2f0;
extern "C" char vtbl_1418dcfc8[];
extern "C" char vtbl_1418dcfe8[];
extern "C" void sub_14178dce0();

extern "C" void sub_140088700() {
    {
        int key = auto_register::TypeNumber(&PathingCell_GetClassType_icrc, "PathingCell");
        g_AutoRegisterCreator_BSTSmartPointerPathingFactoryManager_BSPathingCell_64.vftable = vtbl_1418dcfc8;
        g_AutoRegisterCreator_BSTSmartPointerPathingFactoryManager_BSPathingCell_64.Register<creator_managers::PathingCells>(key);
        g_AutoRegisterCreator_BSTSmartPointerPathingFactoryManager_BSPathingCell_64.vftable = vtbl_1418dcfe8;
    }
    crt_atexit(sub_14178dce0);
}
