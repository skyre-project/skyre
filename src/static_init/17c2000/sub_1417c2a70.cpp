// name: Setting_iVolumetricLightingTextureFormatMedium_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7000 is the setting "iVolumetricLightingTextureFormatMedium:Display")
// sub_1417c2a70: init static Setting global from singleton vfunc+0x10, then destroy it at exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7000;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420d7000)->Destroy(); }
};
}

extern "C" void sub_1417c2a70() {
    Guard g;
    DAT_1420d7000 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d7000);
}
