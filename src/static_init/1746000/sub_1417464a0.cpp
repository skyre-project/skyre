// name: Setting_fQuadraticValue_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ad60 is the setting "fQuadraticValue:bLightAttenuation")
// sub_1417464a0: store vtable ptr into global, call virtual on sub_14019d780() result with &global, then sub_140fc2320(&global) on scope exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207ad60;

namespace {
struct IniGuard {
  IniGuard() {}
  ~IniGuard() { ((Setting*)&DAT_14207ad60)->Destroy(); }
};
}

extern "C" void sub_1417464a0() {
  IniGuard g;
  DAT_14207ad60 = (void*)SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting(&DAT_14207ad60);
}
