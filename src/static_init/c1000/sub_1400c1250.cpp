// name: AutoRegisterCreator_KinectUserEventData_StaticInit  // src: GUESS (confidence: medium) (builds "KinectUserEventData" key, registers creator in factory manager table, atexit-registers dtor)
#include "creator_managers.h"
#include "global_names.h"

extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);  // 140eb0f90
extern "C" void BSFixedString_Release(void* string);  // 140eb1100
extern "C" auto_register::Creator DAT_143258b18;
extern "C" char vtbl_141984910[];
extern "C" char vtbl_141984930[];
extern "C" void* MessageDataFactoryManager_GetSingleton();
extern "C" void dtor_1417abba0();

extern "C" void sub_1400c1250() {
    {
        void* name[1];
        void*& key = *(void**)BSFixedString_ctor_b0f90(name, "KinectUserEventData");
        DAT_143258b18.vftable = vtbl_141984910;
        DAT_143258b18.RegisterIn<creator_managers::UIMessageData, MessageDataFactoryManager_GetSingleton>(key);
        DAT_143258b18.vftable = vtbl_141984930;
        BSFixedString_Release(name);
    }
    crt_atexit(dtor_1417abba0);
}
