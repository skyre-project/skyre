// name: Setting_fTalkingDistance_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b06e0 is the setting "fTalkingDistance:LOD")
// Sets DAT_1420b06e0 to the INISettingCollection setting vtable, calls singleton vfunc+0x10 on it, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b06e0;

extern "C" void sub_141789f40() {
  try {
    DAT_1420b06e0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b06e0);
    ((Setting*)&DAT_1420b06e0)->Destroy();
  } catch (...) {
    throw;
  }
}
