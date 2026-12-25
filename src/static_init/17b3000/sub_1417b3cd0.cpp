// name: Setting_fImpulseLimit_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1948 is the setting "fImpulseLimit:RagdollAnim")
// sub_1417b3cd0: set vptr of global INI setting, call INI collection vfunc+0x10 with it, then dtor it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420d1948[];

extern "C" void sub_1417b3cd0(void) {
  try {
    *(void**)DAT_1420d1948 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420d1948);
    ((Setting*)DAT_1420d1948)->Destroy();
  } catch (...) {
    throw;
  }
}
