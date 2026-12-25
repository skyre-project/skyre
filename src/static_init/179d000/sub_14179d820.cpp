// name: Setting_iLowProcessingMilliseconds_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7f80 is the setting "iLowProcessingMilliseconds:General")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b7f80;
extern "C" char DAT_1417ee3f8[];
namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420b7f80)->Destroy(); }
};
}
// Installs the INISettingCollection setting vtable in a global, registers it via the singleton's vfunc +0x10, then tears it down on scope exit.
extern "C" void sub_14179d820() {
  SettingGuard g;
  DAT_1420b7f80 = (void*)SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting(&DAT_1420b7f80);
}
