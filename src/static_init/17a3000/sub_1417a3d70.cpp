// name: Setting_fLookingSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba478 is the setting "fLookingSpeed:Camera")
// sub_1417a3d70: init global setting object (vtable store), vcall singleton+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba478;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_1417a3d70(void) {
    try {
        DAT_1420ba478 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420ba478);
        ((Setting*)&DAT_1420ba478)->Destroy();
    } catch (...) {
        throw;
    }
}
