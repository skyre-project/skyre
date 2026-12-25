// name: Setting_fPCDialogueLookStart_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8878 is the setting "fPCDialogueLookStart:Controls")
// Stores SettingT<INISettingCollection> vtable into global, registers it via vfunc +0x10 on the singleton, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b8878;

extern "C" void sub_14179f710() {
  try {
    DAT_1420b8878 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b8878);
    ((Setting*)&DAT_1420b8878)->Destroy();
  } catch (...) {
    throw;
  }
}
