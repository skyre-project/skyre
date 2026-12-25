// name: Setting_fGamepadHeadingSensitivity_Controls_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b8410 is the setting "fGamepadHeadingSensitivity:Controls")
// Static-init thunk: store vftable into DAT_1420b8410, call virtual +0x10 on sub_1401b5310() result, then sub_140fc2320(&DAT_1420b8410).
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b8410;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

extern "C" void sub_14179e9f0() {
    try {
        DAT_1420b8410 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b8410);
        Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b8410));
    } catch (...) {
        throw;
    }
}
