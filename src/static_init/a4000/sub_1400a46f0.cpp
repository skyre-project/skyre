// name: AutoRegisterCreator_MountInteraction_StaticInit  // src: GUESS (confidence: medium) (guards and fills factory hash table, registers creator with key 0, sets vftable, atexit-registers dt)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1420b7158;
extern "C" char vtbl_141924268[];
extern "C" void sub_14179ac30();

extern "C" void sub_1400a46f0() {
    {
        int key = 0;
        g_AutoRegisterFactory_BSTDerivedCreator_MountInteraction_RefrInteraction_BSTCreateFactoryManager_RefrInteracti.Register<creator_managers::RefrInteractions>(key);
        g_AutoRegisterFactory_BSTDerivedCreator_MountInteraction_RefrInteraction_BSTCreateFactoryManager_RefrInteracti.vftable = vtbl_141924268;
    }
    crt_atexit(sub_14179ac30);
}
