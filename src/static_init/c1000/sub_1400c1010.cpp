// name: AutoRegisterCreator<FaderData>::AutoRegisterCreator  // src: GUESS (confidence: medium) (builds "FaderData" key, registers creator in factory table, atexit-registers dtor; static-init ctor)
#include "creator_managers.h"
#include "global_names.h"

extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);  // 140eb0f90
extern "C" void BSFixedString_Release(void* string);  // 140eb1100
extern "C" auto_register::Creator DAT_143258ae8;
extern "C" char vtbl_141984640[];
extern "C" char vtbl_141984660[];
extern "C" void* MessageDataFactoryManager_GetSingleton();
extern "C" void dtor_1417abb60();

extern "C" void sub_1400c1010() {
    {
        void* name[1];
        void*& key = *(void**)BSFixedString_ctor_b0f90(name, "FaderData");
        DAT_143258ae8.vftable = vtbl_141984640;
        DAT_143258ae8.RegisterIn<creator_managers::UIMessageData, MessageDataFactoryManager_GetSingleton>(key);
        DAT_143258ae8.vftable = vtbl_141984660;
        BSFixedString_Release(name);
    }
    crt_atexit(dtor_1417abb60);
}
