// name: AutoRegisterCreator<HUDData>::AutoRegisterCreator  // src: GUESS (confidence: medium) (static initializer builds "HUDData" key, registers creator in factory manager table, atexit dtor)
#include "creator_managers.h"
#include "global_names.h"

extern "C" auto_register::Creator DAT_143258ad0;
extern "C" char vtbl_1419844f8[];
extern "C" char vtbl_141984518[];
extern "C" void* MessageDataFactoryManager_GetSingleton();
extern "C" void dtor_1417abb70();

extern "C" void sub_1400c10a0() {
    {
        void* name[1];
        void*& key = *(void**)BSFixedString_ctor_b0f90(name, "HUDData");
        DAT_143258ad0.vftable = vtbl_1419844f8;
        DAT_143258ad0.RegisterIn<creator_managers::UIMessageData, MessageDataFactoryManager_GetSingleton>(key);
        DAT_143258ad0.vftable = vtbl_141984518;
        BSFixedString_Release(name);
    }
    crt_atexit(dtor_1417abb70);
}
