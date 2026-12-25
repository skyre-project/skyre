// name: Setting_fUnlockDoorDelay_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb098 is the setting "fUnlockDoorDelay:Interface")
// sub_1417a7c10: store INISettingCollection vtable in DAT_1420bb098, invoke vfunc+0x10 on singleton, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb098;

extern "C" void sub_1417a7c10() {
  try {
    DAT_1420bb098 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting(&DAT_1420bb098);
    ((Setting*)&DAT_1420bb098)->Destroy();
  } catch (...) {
    throw;
  }
}
