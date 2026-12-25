// name: Setting_fSparklesDensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d88c0 is the setting "fSparklesDensity:Display")
// sub_1417c4bb0: set global vtable ptr, virtual-dispatch on sub_14019d780() result, then sub_140fc2320 cleanup
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d88c0;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420d88c0)->Destroy(); }
};
}

extern "C" void sub_1417c4bb0() {
    Guard g;
    DAT_1420d88c0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d88c0);
}
