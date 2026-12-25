// name: Setting_sFileTypeLip_Voice_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209cd80 is the setting "sFileTypeLip:Voice")
// sub_14174cd80: set SettingT<INISettingCollection> vftable into DAT_14209cd80, call getter, vcall +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209cd80;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174cd80(void) {
    try {
        DAT_14209cd80 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14209cd80);
        ((Setting*)&DAT_14209cd80)->Destroy();
    } catch (...) {
        throw;
    }
}
