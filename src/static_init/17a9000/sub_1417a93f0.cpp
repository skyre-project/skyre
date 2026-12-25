// name: Setting_rUIMistMenu_AmbientXNegRGB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb680 is the setting "rUIMistMenu_AmbientXNegRGB:Interface")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb680;

// Registers the INISettingCollection setting vtable in a global, dispatches slot +0x10 on the sub_14019d780 result, then calls sub_140fc2320.
extern "C" void sub_1417a93f0() {
  try {
    DAT_1420bb680 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bb680);
    ((Setting*)&DAT_1420bb680)->Destroy();
  } catch (...) {
    throw;
  }
}
