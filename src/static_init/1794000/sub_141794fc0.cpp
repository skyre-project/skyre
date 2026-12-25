// name: Setting_bEnableAudio_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5c18 is the setting "bEnableAudio:Audio")
// sub_141794fc0: store vtable into DAT_1420b5c18, virtual call via sub_14019d780 result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b5c18;
extern "C" char desc_1417ee3f8[];

extern "C" void sub_141794fc0(void) {
  try {
    DAT_1420b5c18 = (void*)desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5c18);
    ((Setting*)&DAT_1420b5c18)->Destroy();
  } catch (...) {
    throw;
  }
}
