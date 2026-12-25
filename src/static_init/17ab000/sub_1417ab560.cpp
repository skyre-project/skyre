// name: Setting_fUIPlayerSceneLightY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbe58 is the setting "fUIPlayerSceneLightY:Interface")
// sub_1417ab560: store INISettingCollection setting vftable into global, call getter, vcall +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbe58;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ab560(void) {
    try {
        DAT_1420bbe58 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420bbe58);
        ((Setting*)&DAT_1420bbe58)->Destroy();
    } catch (...) {
        throw;
    }
}
