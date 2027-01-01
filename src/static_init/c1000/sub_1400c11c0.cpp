// name: KinectStateChangeData_CreatorRegistration_Init  // src: GUESS (confidence: high) (retail string "KinectStateChangeData"; AutoRegisterCreator vtable globals; registers key in factory manager)
#include "creator_managers.h"
#include "global_names.h"

extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);  // 140eb0f90
extern "C" void BSFixedString_Release(void* string);  // 140eb1100
extern "C" auto_register::Creator DAT_143258b10;
extern "C" char vtbl_141984898[];
extern "C" char vtbl_1419848b8[];
extern "C" void* MessageDataFactoryManager_GetSingleton();
extern "C" void dtor_1417abb90();

extern "C" void sub_1400c11c0() {
    {
        void* name[1];
        void*& key = *(void**)BSFixedString_ctor_b0f90(name, "KinectStateChangeData");
        DAT_143258b10.vftable = vtbl_141984898;
        DAT_143258b10.RegisterIn<creator_managers::UIMessageData, MessageDataFactoryManager_GetSingleton>(key);
        DAT_143258b10.vftable = vtbl_1419848b8;
        BSFixedString_Release(name);
    }
    crt_atexit(dtor_1417abb90);
}
