// name: Setting_bUseSPUGenerate_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6c08 is the setting "bUseSPUGenerate:Animation")
// Stores SettingT<INISettingCollection> vtable into DAT_1420b6c08, dispatches vtbl+0x10 on sub_14019d780() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b6c08;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_141798330() {
  try {
    DAT_1420b6c08 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b6c08);
    ((Setting*)&DAT_1420b6c08)->Destroy();
  } catch (...) {
    throw;
  }
}
