// name: Setting_sTrackProgressPath_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7288 is the setting "sTrackProgressPath:GamePlay")
// sub_14179c950: init global INISettingCollection setting object (vtbl store), dispatch slot 0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7288;

extern "C" void sub_14179c950(void) {
    try {
        DAT_1420b7288 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b7288);
        ((Setting*)&DAT_1420b7288)->Destroy();
    } catch (...) {
        throw;
    }
}
