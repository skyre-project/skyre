// name: Setting_fQuadraticRadiusMult_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207adc0 is the setting "fQuadraticRadiusMult:bLightAttenuation")
// sub_141746450: stores the INISettingCollection vftable into a global, calls the singleton's vfunc+0x10 with &global, then runs the global's cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_14207adc0;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_14207adc0)->Destroy(); }
};
}

extern "C" void sub_141746450() {
    Guard g;
    DAT_14207adc0 = desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14207adc0);
}
