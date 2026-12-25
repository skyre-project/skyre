// name: Setting_iActorsDismemberedPerFrame_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7240 is the setting "iActorsDismemberedPerFrame:GamePlay")
// Stores SettingT<INISettingCollection> vtable into global, calls factory and vfunc+0x10, then finalizes global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" char DAT_1420b7240[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179c7b0(void) {
  try {
    *(void**)DAT_1420b7240 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420b7240);
    ((Setting*)DAT_1420b7240)->Destroy();
  } catch (...) {
    throw;
  }
}
