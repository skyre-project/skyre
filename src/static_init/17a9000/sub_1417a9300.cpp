// name: Setting_fUIMistModel_TranslateX_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb428 is the setting "fUIMistModel_TranslateX_G:Interface")
// sub_1417a9300: init DAT_1420bb428 to SettingT<INISettingCollection> vftable, virtual call at +0x10, then Setting dtor-style call on it
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb428;

extern "C" void sub_1417a9300(void) {
    try {
        DAT_1420bb428 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb428);
        ((Setting*)&DAT_1420bb428)->Destroy();
    } catch (...) {
        throw;
    }
}
