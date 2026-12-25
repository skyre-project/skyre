// name: Setting_fAccelerationGain_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ab0 is the setting "fAccelerationGain:RagdollAnim")
// sub_1417b4240: stores vtable into DAT_1420d1ab0, vcalls sub_14019d780() result +0x10 with &global, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1420d1ab0;
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_1417b4240() {
  try {
    DAT_1420d1ab0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1ab0);
    ((Setting*)&DAT_1420d1ab0)->Destroy();
  } catch (...) {
    throw;
  }
}
