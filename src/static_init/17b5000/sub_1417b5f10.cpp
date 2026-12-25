// name: Setting_fMinNormalizedSpeedForSlowdown_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3e70 is the setting "fMinNormalizedSpeedForSlowdown:Pathfinding")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d3e70;

// Static-init thunk: set SettingT<INISettingCollection> vptr global, register it with the singleton, then tear down.
extern "C" void sub_1417b5f10(void) {
  DAT_1420d3e70 = vtbl_1417ee3f8;
  INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v->RemoveSetting(&DAT_1420d3e70);
  ((Setting*)&DAT_1420d3e70)->Destroy();
}
