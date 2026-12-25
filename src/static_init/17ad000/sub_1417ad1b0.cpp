// name: Setting_fDynamicDOFBlurMultiplierMin_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc8d8 is the setting "fDynamicDOFBlurMultiplierMin:Display")
// sub_1417ad1b0: static initializer; stores SettingT<INISettingCollection> vtable into DAT_1420bc8d8, calls vfunc+0x10 on singleton, registers cleanup via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc8d8;
namespace {
struct CleanupGuard {
  void** p;
  CleanupGuard(void** q) : p(q) {}
  ~CleanupGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_1417ad1b0() {
  DAT_1420bc8d8 = (void*)SettingT_INISettingCollection_vftable;
  CleanupGuard g(&DAT_1420bc8d8);
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting((void*)&DAT_1420bc8d8);
}
