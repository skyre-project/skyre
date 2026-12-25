// name: Setting_bUseThreadedMorpher_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5be8 is the setting "bUseThreadedMorpher:General")
// sub_141795650: init static INI setting object (vptr store, collection vfunc+0x10 call, dtor at scope exit)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420b5be8[];
extern "C" char DAT_1417ee3f8[];

namespace {
struct SettingGuard {
  char* obj;
  ~SettingGuard() { ((Setting*)obj)->Destroy(); }
};
}

extern "C" void sub_141795650() {
  SettingGuard g = { DAT_1420b5be8 };
  *(char**)DAT_1420b5be8 = SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting(DAT_1420b5be8);
}
