// name: Setting_uStreamingThreshold_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5cd8 is the setting "uStreamingThreshold:Audio")
// Stores a vtable pointer into DAT_1420b5cd8, dispatches it via the singleton's slot +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b5cd8;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417973d0() {
  try {
    DAT_1420b5cd8 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5cd8);
    ((Setting*)&DAT_1420b5cd8)->Destroy();
  } catch (...) {
    throw;
  }
}
