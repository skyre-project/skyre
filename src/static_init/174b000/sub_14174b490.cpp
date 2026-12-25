// name: Setting_fRF_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209a340 is the setting "fRF:HAVOK")
// Stores SettingT<INISettingCollection> vftable into DAT_14209a340, then virtual-dispatches and finalizes it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_14209a340;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14174b490()
{
  try {
    DAT_14209a340 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_14209a340);
    ((Setting*)&DAT_14209a340)->Destroy();
  } catch (...) {
    throw;
  }
}
