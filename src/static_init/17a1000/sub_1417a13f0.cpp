// name: Setting_bDebugCombatDetection_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b97d0 is the setting "bDebugCombatDetection:Combat")
// sub_1417a13f0: set DAT_1420b97d0 to vtable 1417ee3f8, call sub_14019d780()->vfunc+0x10(&g), then sub_140fc2320(&g).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b97d0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a13f0(void) {
    try {
        DAT_1420b97d0 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b97d0);
        ((Setting*)&DAT_1420b97d0)->Destroy();
    } catch (...) {
        throw;
    }
}
