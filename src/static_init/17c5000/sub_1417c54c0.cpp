// name: Setting_fTAAHighFreq_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8c68 is the setting "fTAAHighFreq:Display")
// sub_1417c54c0: stores SettingT<INISettingCollection> vtable into global, calls getter, virtual +0x10 on result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8c68;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c54c0(void) {
  try {
    DAT_1420d8c68 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d8c68);
    ((Setting*)&DAT_1420d8c68)->Destroy();
  } catch (...) {
    throw;
  }
}
