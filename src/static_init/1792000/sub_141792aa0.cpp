// name: Setting_sCreationsDownloadDirectory_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4ce0 is the setting "sCreationsDownloadDirectory:Bethesda.net")
// sub_141792aa0: store SettingT<INISettingCollection> vftable into global, dispatch via singleton slot +0x10, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4ce0;

extern "C" void sub_141792aa0() {
    try {
        DAT_1420b4ce0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b4ce0);
        ((Setting*)&DAT_1420b4ce0)->Destroy();
    } catch (...) {
        throw;
    }
}
