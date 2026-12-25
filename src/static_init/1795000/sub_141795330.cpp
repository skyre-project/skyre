// name: Setting_bResetGameAfterStreamingInstall_StreamInstall_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5960 is the setting "bResetGameAfterStreamingInstall:StreamInstall")
// sub_141795330: stores INISettingCollection setting vtable into DAT_1420b5960, calls vfunc+0x10 on sub_14019d780() result with its address, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5960;

extern "C" void sub_141795330() {
  try {
    DAT_1420b5960 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5960);
    ((Setting*)&DAT_1420b5960)->Destroy();
  } catch (...) {
    throw;
  }
}
