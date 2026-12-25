// name: Setting_bShouldProcessRequests_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5cf0 is the setting "bShouldProcessRequests:Animation")
// sub_1417b0bf0: store SettingT<INISettingCollection> vtable into global, call getter and vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420c5cf0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b0bf0(void) {
    try {
        DAT_1420c5cf0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420c5cf0);
        ((Setting*)&DAT_1420c5cf0)->Destroy();
    } catch (...) {
        throw;
    }
}
