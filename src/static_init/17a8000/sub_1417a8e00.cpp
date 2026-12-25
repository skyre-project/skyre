// name: Setting_fUIMistMenu_CameraFOV_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb668 is the setting "fUIMistMenu_CameraFOV_G:Interface")
// Stores a vtable pointer into a global, calls a virtual method on the result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" void* DAT_1420bb668;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a8e00() {
  try {
    DAT_1420bb668 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bb668);
    ((Setting*)&DAT_1420bb668)->Destroy();
  } catch (...) {
    throw;
  }
}
