// name: Setting_fMapZoomMouseSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc460 is the setting "fMapZoomMouseSpeed:MapMenu")
// sub_1417ac3d0: init DAT_1420bc460 with vtable, call virtual +0x10 on singleton, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc460;

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420bc460)->Destroy(); }
};
}

extern "C" void sub_1417ac3d0() {
  Guard g;
  DAT_1420bc460 = SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting(&DAT_1420bc460);
}
