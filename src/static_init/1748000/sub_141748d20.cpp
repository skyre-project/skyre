// name: Setting_fFlickeringLightDistance_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ba80 is the setting "fFlickeringLightDistance:General")
// Stores a vtable into DAT_14207ba80, calls vfunc+0x10 on sub_14019d780()'s result with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_14207ba80;
extern "C" char desc_1417ee3f8[];

extern "C" void sub_141748d20() {
  try {
    DAT_14207ba80 = (void*)desc_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_14207ba80);
    ((Setting*)&DAT_14207ba80)->Destroy();
  } catch (...) {
    throw;
  }
}
