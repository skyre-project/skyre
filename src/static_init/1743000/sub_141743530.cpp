// name: Setting_bUseBodyMorphs_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079dd8 is the setting "bUseBodyMorphs:General")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_142079dd8;

// Stores SettingT<INISettingCollection> vtable into global, registers it via singleton vcall, then calls sub_140fc2320.
extern "C" void sub_141743530() {
    try {
        DAT_142079dd8 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079dd8);
        ((Setting*)&DAT_142079dd8)->Destroy();
    } catch (...) {
        throw;
    }
}
