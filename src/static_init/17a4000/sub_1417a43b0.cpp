// name: Setting_fPitchZoomOutMaxDist_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba688 is the setting "fPitchZoomOutMaxDist:Camera")
// Stores the INISettingCollection setting vtable into DAT_1420ba688, calls a virtual on the result of sub_14019d780, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba688;

extern "C" void sub_1417a43b0(void) {
  try {
    DAT_1420ba688 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ba688);
    ((Setting*)&DAT_1420ba688)->Destroy();
  } catch (...) {
    throw;
  }
}
