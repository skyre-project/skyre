// name: Setting_fDragonLandingForPlayerSearchDist_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7068 is the setting "fDragonLandingForPlayerSearchDist:GENERAL")
// sub_14179a350: stores SettingT<INISettingCollection> vtable into DAT_1420b7068, calls virtual +0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7068;

extern "C" void sub_14179a350(void) {
    try {
        DAT_1420b7068 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b7068);
        ((Setting*)&DAT_1420b7068)->Destroy();
    } catch (...) {
        throw;
    }
}
