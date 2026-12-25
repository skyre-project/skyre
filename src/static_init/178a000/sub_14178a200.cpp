// name: Setting_bFacegenDisableMorphs_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b07e0 is the setting "bFacegenDisableMorphs:General")
// sub_14178a200: store INISettingCollection vftable into global, virtual-dispatch on getter result, then teardown.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b07e0;

extern "C" void sub_14178a200(void) {
    try {
        DAT_1420b07e0 = vtbl_1417ee3f8;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_1420b07e0);
        ((Setting*)&DAT_1420b07e0)->Destroy();
    } catch (...) {
        throw;
    }
}
