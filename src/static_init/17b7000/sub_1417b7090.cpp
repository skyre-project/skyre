// name: Setting_fMinAvoidanceRadius_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4530 is the setting "fMinAvoidanceRadius:Pathfinding")
// sub_1417b7090: set global vtable slot, dispatch via object vtable +0x10, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d4530;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b7090() {
    try {
        DAT_1420d4530 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d4530);
        ((Setting*)&DAT_1420d4530)->Destroy();
    } catch (...) {
        throw;
    }
}
