// name: StaticInit_LoadingMenuDataCreator  // src: GUESS (confidence: medium) (registers "LoadingMenuData" key and creator in factory manager table, then atexit dtor)
#include "creator_managers.h"
#include "global_names.h"

extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);  // 140eb0f90
extern "C" void BSFixedString_Release(void* string);  // 140eb1100
extern "C" auto_register::Creator DAT_143258b08;
extern "C" char vtbl_141984828[];
extern "C" char vtbl_141984848[];
extern "C" void* MessageDataFactoryManager_GetSingleton();
extern "C" void dtor_1417abbb0();

extern "C" void sub_1400c12e0() {
    {
        void* name[1];
        void*& key = *(void**)BSFixedString_ctor_b0f90(name, "LoadingMenuData");
        DAT_143258b08.vftable = vtbl_141984828;
        DAT_143258b08.RegisterIn<creator_managers::UIMessageData, MessageDataFactoryManager_GetSingleton>(key);
        DAT_143258b08.vftable = vtbl_141984848;
        BSFixedString_Release(name);
    }
    crt_atexit(dtor_1417abbb0);
}
