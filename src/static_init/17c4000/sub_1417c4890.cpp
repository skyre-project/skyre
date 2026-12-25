// name: Setting_fNonSpecularSparklesIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8908 is the setting "fNonSpecularSparklesIntensity:Display")
// sub_1417c4890: store INISettingCollection vtable into global, call virtual slot 0x10 on sub_14019d780() result, then sub_140fc2320(&global) via RAII guard.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8908;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Guard {
    void* p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417c4890() {
    DAT_1420d8908 = SettingT_INISettingCollection_vftable;
    Guard g;
    g.p = &DAT_1420d8908;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting(&DAT_1420d8908);
}
