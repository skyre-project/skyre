// name: Setting_uInterior_Cell_Buffer_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077748 is the setting "uInterior Cell Buffer:General")
// sub_14173f550: init global SettingT<INISettingCollection> vtable, register via vfunc+0x10, finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_142077748[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14173f550()
{
  try {
    *(void**)DAT_142077748 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_142077748);
    ((Setting*)DAT_142077748)->Destroy();
  } catch (...) {
    throw;
  }
}
