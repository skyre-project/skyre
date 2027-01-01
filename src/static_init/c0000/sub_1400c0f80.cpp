// name: StaticInit_AutoRegisterCreator_ConsoleData  // src: GUESS (confidence: medium) (registers "ConsoleData" key into factory manager table via sub_14098eb30, then atexit dtor; compiler)
#include "creator_managers.h"
#include "global_names.h"

extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);  // 140eb0f90
extern "C" void BSFixedString_Release(void* string);  // 140eb1100
extern "C" auto_register::Creator DAT_143258ad8;
extern "C" char vtbl_141984560[];
extern "C" char vtbl_141984580[];
extern "C" void* MessageDataFactoryManager_GetSingleton();
extern "C" void dtor_1417abb50();

extern "C" void sub_1400c0f80() {
    {
        void* name[1];
        void*& key = *(void**)BSFixedString_ctor_b0f90(name, "ConsoleData");
        DAT_143258ad8.vftable = vtbl_141984560;
        DAT_143258ad8.RegisterIn<creator_managers::UIMessageData, MessageDataFactoryManager_GetSingleton>(key);
        DAT_143258ad8.vftable = vtbl_141984580;
        BSFixedString_Release(name);
    }
    crt_atexit(dtor_1417abb50);
}
