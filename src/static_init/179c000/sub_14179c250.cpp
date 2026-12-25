// name: Setting_fMapMarkerUpdateTime_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7210 is the setting "fMapMarkerUpdateTime:GamePlay")
// sub_14179c250: store vtable ptr into DAT_1420b7210, vcall +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7210;

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179c250(void) {
    try {
        DAT_1420b7210 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b7210);
        ((Setting*)&DAT_1420b7210)->Destroy();
    } catch (...) {
        throw;
    }
}
