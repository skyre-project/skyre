// name: Setting_fFadeToBlackFadeSeconds_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077958 is the setting "fFadeToBlackFadeSeconds:Interface")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077958;

extern "C" void sub_14173f0f0() {
    try {
        DAT_142077958 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142077958);
        ((Setting*)&DAT_142077958)->Destroy();
    } catch (...) {
        throw;
    }
}
