// name: AutoRegisterCreator_InventoryUpdateData_StaticInit  // src: GUESS (confidence: medium) (builds "InventoryUpdateData" key, registers creator in factory manager table, atexit-registers dtor)
#include "creator_managers.h"
#include "global_names.h"

extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);  // 140eb0f90
extern "C" void BSFixedString_Release(void* string);  // 140eb1100
extern "C" auto_register::Creator DAT_143258af0;
extern "C" char vtbl_1419846b0[];
extern "C" char vtbl_1419846d0[];
extern "C" void* MessageDataFactoryManager_GetSingleton();
extern "C" void dtor_1417abb80();

extern "C" void sub_1400c1130() {
    {
        void* name[1];
        void*& key = *(void**)BSFixedString_ctor_b0f90(name, "InventoryUpdateData");
        DAT_143258af0.vftable = vtbl_1419846b0;
        DAT_143258af0.RegisterIn<creator_managers::UIMessageData, MessageDataFactoryManager_GetSingleton>(key);
        DAT_143258af0.vftable = vtbl_1419846d0;
        BSFixedString_Release(name);
    }
    crt_atexit(dtor_1417abb80);
}
