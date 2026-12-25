// name: Setting_bDampenPlayerControls_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b80f0 is the setting "bDampenPlayerControls:Controls")
// sub_14179dac0: set DAT_1420b80f0 to vtable 0x1417ee3f8, virtual-call via sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b80f0;

extern "C" void sub_14179dac0() {
  try {
    Setting_bDampenPlayerControls_Controls = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&Setting_bDampenPlayerControls_Controls);
    ((Setting*)&Setting_bDampenPlayerControls_Controls)->Destroy();
  } catch (...) {
    throw;
  }
}
