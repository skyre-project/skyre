// name: Setting_bAddBipedWhenKeyframed_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077820 is the setting "bAddBipedWhenKeyframed:HAVOK")
// sub_14173eba0: store SettingT<INISettingCollection> vftable into global, call getter, vcall slot 2 on result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* DAT_142077820;
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14173eba0() {
    try {
        DAT_142077820 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142077820);
        ((Setting*)&DAT_142077820)->Destroy();
    } catch (...) {
        throw;
    }
}
