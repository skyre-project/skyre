// name: Setting_bUsePrecomputedNoise_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8968 is the setting "bUsePrecomputedNoise:Display")
// sub_1417c47a0: sets DAT_1420d8968 to the SettingT<INISettingCollection> vtable, then registers it via vslot+0x10 and sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d8968;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417c47a0(void)
{
  try {
    DAT_1420d8968 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d8968);
    ((Setting*)&DAT_1420d8968)->Destroy();
  } catch (...) { throw; }
}
