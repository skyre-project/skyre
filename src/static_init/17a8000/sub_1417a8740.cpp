// name: Setting_uModMenuMusicAttnmB_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb2f8 is the setting "uModMenuMusicAttnmB:General")
// sub_1417a8740: set INI-setting vtable global, vfunc(+0x10) dispatch on sub_14019d780 result, then finalize via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb2f8;

extern "C" void sub_1417a8740(void) {
    try {
        DAT_1420bb2f8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb2f8);
        ((Setting*)&DAT_1420bb2f8)->Destroy();
    } catch (...) {
        throw;
    }
}
