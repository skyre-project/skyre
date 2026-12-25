// name: Setting_bAllowHavokGrabTheLiving_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b71f8 is the setting "bAllowHavokGrabTheLiving:GamePlay")
// sub_14179ad40: store vtable into DAT_1420b71f8, virtual-call +0x10 on sub_14019d780() result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b71f8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179ad40(void) {
    try {
        Setting_bAllowHavokGrabTheLiving_GamePlay = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&Setting_bAllowHavokGrabTheLiving_GamePlay);
        ((Setting*)&Setting_bAllowHavokGrabTheLiving_GamePlay)->Destroy();
    } catch (...) {
        throw;
    }
}
